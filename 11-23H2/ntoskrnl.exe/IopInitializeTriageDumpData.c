/*
 * XREFs of IopInitializeTriageDumpData
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAddTriageDumpDataBlock
 *     KeInitializeTriageDumpDataArray
 *     KeRegisterBugCheckReasonCallback
 */

void IopInitializeTriageDumpData()
{
  _KTRIAGE_DUMP_DATA_ARRAY *Pool2; // rax
  SIZE_T v1; // r9
  unsigned int v2; // ebx

  if ( !IopTriageDumpDataArray )
  {
    Pool2 = (_KTRIAGE_DUMP_DATA_ARRAY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4030uLL, 'rToI');
    IopTriageDumpDataArray = Pool2;
    if ( Pool2 )
    {
      if ( KeInitializeTriageDumpDataArray(Pool2, 0x4030u) < 0 )
      {
        goto LABEL_9;
      }
      if ( IopNumTriageDumpDataBlocks )
      {
        v2 = 0;
        do
        {
          KeAddTriageDumpDataBlock(
            IopTriageDumpDataArray,
            (ULONG)IopTriageDumpDataBlocks[2 * v2],
            (PVOID)(_mm_srli_si128(*(__m128i *)&IopTriageDumpDataBlocks[2 * v2], 8).m128i_u64[0]
                  - (_QWORD)IopTriageDumpDataBlocks[2 * v2]),
            v1);
          ++v2;
        }
        while ( v2 < IopNumTriageDumpDataBlocks );
      }
      IopBugCheckTriageDumpDataCallbackRecord.State = 0;
      if ( !KeRegisterBugCheckReasonCallback(
              &IopBugCheckTriageDumpDataCallbackRecord,
              (PKBUGCHECK_REASON_CALLBACK_ROUTINE)IoBugCheckTriageDumpDataCallback,
              KbCallbackTriageDumpData,
              (PUCHAR)"IoTriageDumpData") )
      {
LABEL_9:
        if ( IopTriageDumpDataArray )
        {
          ExFreePoolWithTag(IopTriageDumpDataArray, 'rToI');
          IopTriageDumpDataArray = 0LL;
        }
      }
    }
  }
}

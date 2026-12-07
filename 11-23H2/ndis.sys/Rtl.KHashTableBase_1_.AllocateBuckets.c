/*
 * XREFs of ?AllocateBuckets@?$KHashTableBase@$00@Rtl@@CAPEAX_KPEAX@Z
 * Callers:
 *     ??0NdisBindBuilderGlobal@@QEAA@XZ
 *     ?GetAtom@?$KStringAtomTableBase@$00@Rtl@@QEAAPEAU_KStringAtom@2@PEB_W@Z
 * Callees:
 *     <none>
 */

PVOID __fastcall Rtl::KHashTableBase<1>::AllocateBuckets(SIZE_T NumberOfBytes, __int64 a2)
{
  if ( NumberOfBytes <= 8 )
  {
    return (PVOID)(a2 + 16);
  }
  else
  {
    return ExAllocatePoolWithTag(PagedPool, NumberOfBytes, 'hsHK');
  }
}

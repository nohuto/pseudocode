/*
 * XREFs of WheapAllocErrorRecord
 * Callers:
 *     WheapReportBootError
 *     WheaReportHwError
 * Callees:
 *     ExAllocatePool2
 *     WheapGetPreallocatedErrorRecord
 *     WheapInitializeErrorRecordWrapper
 */

_QWORD *__fastcall WheapAllocErrorRecord(__int64 a1, int *a2)
{
  unsigned int v4; // ecx
  _QWORD *Pool2; // rax
  _QWORD *v6; // r11
  __int64 PreallocatedErrorRecord; // rax

  v4 = *(_DWORD *)(a1 + 32);
  *a2 = v4;
  if ( KeGetCurrentIrql() > 2u )
  {
    PreallocatedErrorRecord = WheapGetPreallocatedErrorRecord(a1);
    v6 = (_QWORD *)PreallocatedErrorRecord;
    if ( PreallocatedErrorRecord )
    {
      *(_DWORD *)(PreallocatedErrorRecord + 24) = 1;
      goto LABEL_6;
    }
LABEL_7:
    *a2 = 0;
    return v6;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, *(_DWORD *)(a1 + 36));
  v6 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_7;
  }
  WheapInitializeErrorRecordWrapper((__int64)Pool2, *a2, a1);
LABEL_6:
  v6[4] = a1;
  return v6;
}

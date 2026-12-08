/*
 * XREFs of VidSchiAllocateHistoryBufferStorage
 * Callers:
 *     VidSchSubmitCommand
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchiAllocateHistoryBufferStorage(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  PVOID Pool2; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  PVOID v8; // rax

  if ( a2 <= 4 )
  {
    *(_QWORD *)(a1 + 616) = a1 + 168;
    *(_QWORD *)(a1 + 264) = a1 + 200;
    return 0LL;
  }
  v4 = a2;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * a2, 'aaiV');
  *(_QWORD *)(a1 + 616) = Pool2;
  if ( Pool2 )
  {
    v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v4, 'aaiV');
    *(_QWORD *)(a1 + 264) = v8;
    if ( v8 )
    {
      return 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 616), 0);
    *(_QWORD *)(a1 + 616) = 0LL;
    WdLogSingleEntry1(6LL, 11540LL);
  }
  else
  {
    WdLogSingleEntry1(6LL, 11528LL);
  }
  DxgkLogInternalTriageEvent(v6, 262145LL, v7);
  return 3221225495LL;
}

/*
 * XREFs of PepNotifyQueryFeedbackCounters
 * Callers:
 *     InitPepPerfStates
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall PepNotifyQueryFeedbackCounters(__int64 a1, unsigned int a2, void *a3)
{
  __int64 v3; // rsi
  _DWORD *Pool2; // rax
  _DWORD *v7; // rdi
  int v8; // ebx

  v3 = a2;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * a2 + 4, (ULONG)1919119952);
  v7 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v3;
    v8 = PoFxProcessorNotification(*(_QWORD *)(a1 + 1120), 9LL, (__int64)Pool2);
    if ( v8 >= 0 )
    {
      memmove(a3, v7 + 1, 8 * v3);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)2,
        0x1Fu,
        (LPGUID)&WPP_a3d5211b01a83c7b779e65f1f4845e36_Traceguids,
        v8);
    }
  }
  else
  {
    v8 = -1073741670;
  }
  ExFreePoolWithTag(v7, (ULONG)1919119952);
  return (unsigned int)v8;
}

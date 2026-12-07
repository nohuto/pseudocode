/*
 * XREFs of WdipSemDisableContextProvider
 * Callers:
 *     WdipSemDisableContextProviders
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     WdipSemCaptureState
 *     WdipSemEnableDisableTrace
 */

__int64 __fastcall WdipSemDisableContextProvider(__int64 a1, char a2)
{
  struct _KTHREAD *CurrentThread; // rax
  int v5; // esi
  __int64 v6; // rbx
  unsigned __int16 v7; // cx

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C34B08, 0);
  if ( a1 )
  {
    WdipSemCaptureState(a1, a2);
    if ( *(_DWORD *)(a1 + 32) != 1 )
    {
      v6 = *(_QWORD *)(a1 + 40);
      v7 = _InterlockedExchange(&WdipContextLoggerId, WdipContextLoggerId);
      if ( (*(_DWORD *)(v6 + 72))-- == 1 )
      {
        if ( *(_DWORD *)(v6 + 40) )
        {
          v5 = WdipSemEnableDisableTrace(v7, a1, *(_BYTE *)(v6 + 16), *(_QWORD *)(v6 + 24), *(_DWORD *)(v6 + 32), 1u);
          if ( v5 >= 0 )
          {
            *(_BYTE *)(v6 + 48) = *(_BYTE *)(v6 + 16);
            *(_QWORD *)(v6 + 56) = *(_QWORD *)(v6 + 24);
            *(_DWORD *)(v6 + 64) = *(_DWORD *)(v6 + 32);
          }
        }
        else
        {
          v5 = WdipSemEnableDisableTrace(v7, a1, 0, 0LL, 0, 0);
          if ( v5 >= 0 )
          {
            *(_OWORD *)(v6 + 48) = 0LL;
            *(_OWORD *)(v6 + 64) = 0LL;
          }
        }
      }
    }
  }
  else
  {
    v5 = -1073741811;
  }
  ExReleasePushLockEx(&qword_140C34B08, 0LL);
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}

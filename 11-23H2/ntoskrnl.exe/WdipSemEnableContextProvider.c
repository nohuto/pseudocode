/*
 * XREFs of WdipSemEnableContextProvider
 * Callers:
 *     WdipSemEnableContextProviders
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     WdipSemEnableDisableTrace
 */

__int64 __fastcall WdipSemEnableContextProvider(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  int v3; // esi
  __int64 v4; // rbx
  unsigned __int8 v5; // bp
  unsigned __int8 v6; // al
  int v7; // edx
  __int64 v8; // r15
  int v9; // r14d

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C34B08, 0);
  if ( !a1 )
  {
    v3 = -1073741811;
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a1 + 32) != 1 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    v5 = *(_BYTE *)(a1 + 18);
    v6 = *(_BYTE *)(v4 + 48);
    v7 = *(_DWORD *)(v4 + 64);
    if ( v5 <= v6 )
    {
      v5 = *(_BYTE *)(v4 + 48);
    }
    v8 = *(_QWORD *)(a1 + 24) | *(_QWORD *)(v4 + 56);
    v9 = *(_DWORD *)(a1 + 36) | v7;
    if ( *(_BYTE *)(v4 + 69) && v8 == *(_QWORD *)(v4 + 56) && v5 == v6 && v9 == v7 )
    {
      goto LABEL_8;
    }
    v3 = WdipSemEnableDisableTrace(
           _InterlockedExchange(&WdipContextLoggerId, WdipContextLoggerId),
           a1,
           v5,
           *(_QWORD *)(a1 + 24) | *(_QWORD *)(v4 + 56),
           v9,
           1u);
    if ( v3 >= 0 )
    {
      *(_BYTE *)(v4 + 69) = 1;
      *(_QWORD *)(v4 + 56) = v8;
      *(_BYTE *)(v4 + 48) = v5;
      *(_DWORD *)(v4 + 64) = v9;
LABEL_8:
      ++*(_DWORD *)(v4 + 72);
    }
  }
LABEL_9:
  ExReleasePushLockEx(&qword_140C34B08, 0LL);
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}

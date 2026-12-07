/*
 * XREFs of ObpGetShadowDirectory
 * Callers:
 *     ObpLookupObjectName
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     PsGetCurrentServerSiloGlobals
 *     RtlIsSandboxedToken
 */

__int64 __fastcall ObpGetShadowDirectory(
        __int64 a1,
        __int64 a2,
        int *a3,
        struct _SECURITY_SUBJECT_CONTEXT *a4,
        KPROCESSOR_MODE PreviousMode)
{
  int v5; // eax
  __int64 v8; // rsi
  __int64 result; // rax
  char *CurrentServerSiloGlobals; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct _KTHREAD *v16; // rax
  BOOLEAN IsSandboxedToken; // al
  int v19; // ecx
  int v20; // ecx

  v5 = *(_DWORD *)(a1 + 336);
  v8 = 0LL;
  if ( (v5 & 4) != 0 )
  {
    if ( (v5 & 0x10) != 0 && (*a3 & 6) == 0 )
    {
      IsSandboxedToken = RtlIsSandboxedToken(a4 + 1, PreviousMode);
      v19 = *a3;
      if ( IsSandboxedToken )
      {
        v20 = v19 | 2;
      }
      else
      {
        v20 = v19 | 4;
      }
      *a3 = v20;
    }
    if ( (*(_DWORD *)(a1 + 336) & 0x10) == 0 || (*a3 & 2) != 0 )
    {
      return *(_QWORD *)(a1 + 312);
    }
    return v8;
  }
  result = *(_QWORD *)(a1 + 304);
  if ( result )
  {
    if ( result == a2 )
    {
      return *(_QWORD *)(a2 + 8);
    }
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    CurrentThread = KeGetCurrentThread();
    v12 = (unsigned __int64 *)(CurrentServerSiloGlobals + 120);
    --CurrentThread->SpecialApcDisable;
    ExAcquirePushLockSharedEx(v12, 0);
    v13 = *(_QWORD *)(a1 + 304);
    if ( v13 )
    {
      v8 = *(_QWORD *)(v13 + 8);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v12, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)v12);
    }
    KeAbPostRelease((ULONG_PTR)v12);
    v16 = KeGetCurrentThread();
    if ( v16->SpecialApcDisable++ == -1
      && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v16->ApcState.ApcListHead[0].Flink != &v16->152 )
    {
      KiCheckForKernelApcDelivery(v15, v14);
    }
    return v8;
  }
  return result;
}

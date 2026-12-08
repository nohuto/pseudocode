/*
 * XREFs of ObpSetCurrentProcessDeviceMap
 * Callers:
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceDeviceMap
 *     ObfDereferenceObject
 *     ObpReferenceDeviceMapFastRef
 *     PsGetCurrentServerSiloGlobals
 *     PsReferencePrimaryTokenWithTag
 *     SeGetTokenDeviceMap
 */

volatile signed __int64 *ObpSetCurrentProcessDeviceMap()
{
  volatile signed __int64 *v0; // rsi
  _KPROCESS *Process; // r15
  ULONG_PTR v2; // rax
  void *v3; // rbp
  signed __int64 *CurrentServerSiloGlobals; // rax
  _EX_RUNDOWN_REF *v5; // r14
  int v6; // edx
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v8; // r14
  __int64 v9; // rdi
  struct _KTHREAD *v10; // rax
  bool v11; // zf
  volatile signed __int64 *v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h]

  v0 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v2 = PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
  v3 = (void *)v2;
  if ( v2 )
  {
    v14 = *(_QWORD *)(v2 + 24);
    CurrentServerSiloGlobals = (signed __int64 *)PsGetCurrentServerSiloGlobals();
    v5 = (_EX_RUNDOWN_REF *)CurrentServerSiloGlobals;
    if ( v6 != 999 || HIDWORD(v14) )
    {
      v13 = 0LL;
      if ( SeGetTokenDeviceMap((__int64)v3, &v13) < 0 )
      {
LABEL_14:
        ObfDereferenceObject(v3);
        return v0;
      }
      v0 = v13;
    }
    else
    {
      v0 = ObpReferenceDeviceMapFastRef(CurrentServerSiloGlobals);
    }
    if ( v0 )
    {
      if ( _InterlockedExchangeAdd64(v0 + 30, 0x10uLL) <= 0 )
      {
        __fastfail(0xEu);
      }
      CurrentThread = KeGetCurrentThread();
      v8 = v5 + 15;
      --CurrentThread->SpecialApcDisable;
      ExAcquirePushLockExclusiveEx(&v8->Count, 0);
      v9 = _InterlockedExchange64((volatile __int64 *)&Process[1].Affinity.StaticBitmap[31], (unsigned __int64)v0 | 0xF);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v8);
      }
      KeAbPostRelease((ULONG_PTR)v8);
      v10 = KeGetCurrentThread();
      v11 = v10->SpecialApcDisable++ == -1;
      if ( v11 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v10->ApcState.ApcListHead[0].Flink != &v10->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      if ( v9 )
      {
        ObDereferenceDeviceMap((volatile signed __int64 *)(v9 & 0xFFFFFFFFFFFFFFF0uLL), (v9 & 0xF) + 1);
      }
    }
    goto LABEL_14;
  }
  return v0;
}

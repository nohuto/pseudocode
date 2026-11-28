/*
 * XREFs of OlmNotifyAddInterface @ 0x1C00A480C
 * Callers:
 *     TcpNlClientAddInterface @ 0x1C00A47C0 (TcpNlClientAddInterface.c)
 * Callees:
 *     OlmRssUpdateTimers @ 0x1C00A4A88 (OlmRssUpdateTimers.c)
 *     OlmQuerySetRscCapabilities @ 0x1C00A4ABC (OlmQuerySetRscCapabilities.c)
 *     OlmActivateAfInterface @ 0x1C00A4DE4 (OlmActivateAfInterface.c)
 *     OlmSearchInterface @ 0x1C00A5110 (OlmSearchInterface.c)
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C00A5138 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C00A5348 (OlmUpdateTcpInterfaceParameters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall OlmNotifyAddInterface(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  KIRQL v9; // bl
  __int64 v10; // rax
  __int64 v11; // rdi
  KIRQL v12; // bl
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 Pool2; // rax
  KSPIN_LOCK *v16; // rcx
  __int64 v17; // rax
  KIRQL v18; // bl
  KIRQL v19; // al
  __int64 *v20; // rcx
  int v21; // [rsp+70h] [rbp+18h] BYREF
  __int16 v22; // [rsp+74h] [rbp+1Ch]

  v6 = *(_QWORD *)(a3 + 16);
  v21 = -1;
  v22 = -1;
  if ( (int)OlmQueryNsiForTcpInterfaceParameters(v6, &v21) < 0 )
  {
    v21 = -1;
    v22 = -1;
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  v9 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v10 = OlmSearchInterface(*(unsigned int *)(a3 + 8));
  v11 = v10;
  if ( v10 )
  {
    OlmActivateAfInterface(v10, a1, a3, a2, a4);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 224));
    *(_QWORD *)(a3 + 24) = v11;
    KeReleaseSpinLock(&InterfaceListLock, v9);
    OlmQuerySetRscCapabilities(v11, a1, a3, 0LL);
    v12 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    KeLowerIrql(v12);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v9);
    Pool2 = ExAllocatePool2(64LL, 248LL, 1231907919LL);
    v11 = Pool2;
    if ( !Pool2 )
    {
      ExReleaseFastMutex(&InterfaceListMutex);
      return;
    }
    *(_DWORD *)(Pool2 + 224) = 1;
    v16 = (KSPIN_LOCK *)(Pool2 + 24);
    *(_DWORD *)(Pool2 + 100) = *(_DWORD *)(a3 + 8);
    v17 = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(v11 + 104) |= 1u;
    *(_QWORD *)(v11 + 16) = v17;
    KeInitializeSpinLock(v16);
    OlmActivateAfInterface(v11, a1, a3, a2, a4);
    *(_QWORD *)(a3 + 24) = v11;
    OlmQuerySetRscCapabilities(v11, a1, a3, 0LL);
    v18 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    KeLowerIrql(v18);
    *(_DWORD *)(v11 + 80) = 13107202;
    *(_WORD *)(v11 + 84) = 0;
    OlmUpdateTcpInterfaceParameters(v11, &v21);
    v19 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    v20 = (__int64 *)qword_1C0218DA8;
    if ( *(PVOID **)qword_1C0218DA8 != &InterfaceList )
      __fastfail(3u);
    *(_QWORD *)v11 = &InterfaceList;
    *(_QWORD *)(v11 + 8) = v20;
    *v20 = v11;
    qword_1C0218DA8 = v11;
    KeReleaseSpinLock(&InterfaceListLock, v19);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
  v13 = *(unsigned __int16 *)(a1 + 24);
  v14 = 32LL;
  if ( (_WORD)v13 != 2 )
    v14 = 56LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64))TcpRssControl)(v13, *(unsigned int *)(a3 + 8), v11 + v14);
}

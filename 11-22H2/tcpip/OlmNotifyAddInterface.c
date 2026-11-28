/*
 * XREFs of OlmNotifyAddInterface @ 0x1C009B99C
 * Callers:
 *     TcpNlClientAddInterface @ 0x1C009B950 (TcpNlClientAddInterface.c)
 * Callees:
 *     OlmSearchInterface @ 0x1C009BCD4 (OlmSearchInterface.c)
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C009BD34 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmActivateAfInterface @ 0x1C009BE78 (OlmActivateAfInterface.c)
 *     OlmQuerySetRscCapabilities @ 0x1C009BF90 (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C009C494 (OlmUpdateTcpInterfaceParameters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall OlmNotifyAddInterface(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  KIRQL v9; // bp
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 Pool2; // rax
  KSPIN_LOCK *v13; // rcx
  __int64 v14; // rax
  KIRQL v15; // al
  __int64 *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+70h] [rbp+18h] BYREF
  __int16 v20; // [rsp+74h] [rbp+1Ch]

  v6 = *(_QWORD *)(a3 + 16);
  v19 = -1;
  v20 = -1;
  if ( (int)OlmQueryNsiForTcpInterfaceParameters(v6, &v19) < 0 )
  {
    v19 = -1;
    v20 = -1;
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
    ExReleaseFastMutex(&InterfaceListMutex);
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
    v13 = (KSPIN_LOCK *)(Pool2 + 24);
    *(_DWORD *)(Pool2 + 100) = *(_DWORD *)(a3 + 8);
    v14 = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(v11 + 104) |= 1u;
    *(_QWORD *)(v11 + 16) = v14;
    KeInitializeSpinLock(v13);
    OlmActivateAfInterface(v11, a1, a3, a2, a4);
    *(_QWORD *)(a3 + 24) = v11;
    OlmQuerySetRscCapabilities(v11, a1, a3, 0LL);
    *(_DWORD *)(v11 + 80) = 13107202;
    *(_WORD *)(v11 + 84) = 0;
    OlmUpdateTcpInterfaceParameters(v11, &v19);
    v15 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    v16 = (__int64 *)qword_1C0221478;
    if ( *(__int64 **)qword_1C0221478 != &InterfaceList )
      __fastfail(3u);
    *(_QWORD *)v11 = &InterfaceList;
    *(_QWORD *)(v11 + 8) = v16;
    *v16 = v11;
    qword_1C0221478 = v11;
    KeReleaseSpinLock(&InterfaceListLock, v15);
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  v17 = *(unsigned __int16 *)(a1 + 24);
  v18 = 32LL;
  if ( (_WORD)v17 != 2 )
    v18 = 56LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64))TcpRssControl)(v17, *(unsigned int *)(a3 + 8), v11 + v18);
}

/*
 * XREFs of ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 * Callers:
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ
 *     ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z
 *     ?SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0CreationThreadDispatcher@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(
        volatile signed __int32 **a1)
{
  CreationThreadDispatcher *v2; // rax
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rbx
  volatile int *v5; // rdx
  int v6; // edi
  CreationThreadDispatcher *v8; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v9; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CreationThreadDispatcher *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( !v2 )
  {
    v6 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v8);
    return (unsigned int)v6;
  }
  v3 = (volatile signed __int32 *)CreationThreadDispatcher::CreationThreadDispatcher(v2);
  v8 = 0LL;
  v4 = v3;
  v9 = v3;
  v6 = CreationThreadDispatcher::RuntimeClassInitialize((CreationThreadDispatcher *)v3);
  if ( v6 < 0 )
  {
    Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v9);
    goto LABEL_8;
  }
  if ( v4 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v4 + 11), v5);
  }
  *a1 = v4;
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v9);
  return 0LL;
}

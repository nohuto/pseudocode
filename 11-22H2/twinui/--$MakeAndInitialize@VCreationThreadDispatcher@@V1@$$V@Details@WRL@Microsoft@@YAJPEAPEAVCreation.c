/*
 * XREFs of ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180047C1C
 * Callers:
 *     ?SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180038FC0 (-SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x180047054 (-RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x1800478C4 (-RuntimeClassInitialize@BackTracker@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180047964 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180048270 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18039CF2C (-RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUII.c)
 * Callees:
 *     ??0CreationThreadDispatcher@@QEAA@XZ @ 0x180047CB0 (--0CreationThreadDispatcher@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ @ 0x180047D40 (-RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180059BEC (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(
        CreationThreadDispatcher **a1)
{
  CreationThreadDispatcher *v2; // rax
  CreationThreadDispatcher *v3; // rax
  CreationThreadDispatcher *v4; // rbx
  volatile int *v5; // rdx
  int v6; // edi
  CreationThreadDispatcher *v8; // [rsp+30h] [rbp+8h] BYREF
  CreationThreadDispatcher *v9; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CreationThreadDispatcher *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( !v2 )
  {
    v6 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
    return (unsigned int)v6;
  }
  v3 = CreationThreadDispatcher::CreationThreadDispatcher(v2);
  v8 = 0LL;
  v4 = v3;
  v9 = v3;
  v6 = CreationThreadDispatcher::RuntimeClassInitialize(v3);
  if ( v6 < 0 )
  {
    Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v9);
    goto LABEL_8;
  }
  if ( v4 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CreationThreadDispatcher *)((char *)v4 + 44), v5);
  *a1 = v4;
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v9);
  return 0LL;
}

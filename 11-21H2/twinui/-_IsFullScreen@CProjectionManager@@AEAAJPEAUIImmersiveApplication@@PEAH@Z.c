/*
 * XREFs of ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180355DA4
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180355F44 (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803564B8 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenManager@@@Z @ 0x180355B14 (-_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenMan.c)
 */

__int64 __fastcall CProjectionManager::_IsFullScreen(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        int *a3)
{
  IUnknown *v5; // rcx
  int FullScreenManager; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IFullScreenManager *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  FullScreenManager = CProjectionManager::_GetFullScreenManager(v5, a2, &v11);
  v7 = FullScreenManager;
  if ( FullScreenManager < 0 )
  {
    v8 = 1659LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)FullScreenManager);
    goto LABEL_6;
  }
  FullScreenManager = (*(__int64 (__fastcall **)(struct IFullScreenManager *, struct IImmersiveApplication *, int *))(*(_QWORD *)v11 + 64LL))(
                        v11,
                        a2,
                        a3);
  v7 = FullScreenManager;
  if ( FullScreenManager < 0 )
  {
    v8 = 1660LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  return v7;
}

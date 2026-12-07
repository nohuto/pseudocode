/*
 * XREFs of ?EnterFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CFullScreenManager::EnterFullScreen(
        CFullScreenManager *a1,
        struct IUnknown *a2,
        unsigned int a3,
        int a4)
{
  __int64 *v8; // rbx
  struct IApplicationView **v9; // r9
  int ViewForApplication; // eax
  int v11; // ebx
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IApplicationView *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = 0LL;
  v8 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v15, v13);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v8);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         *((IUnknown **)a1 - 9),
                         a2,
                         (struct IImmersiveApplication *)v8,
                         v9);
  v11 = ViewForApplication;
  if ( ViewForApplication >= 0 )
  {
    v11 = CFullScreenManager::EnterFullScreenForView(a1, v15, a3, a4);
    if ( v11 >= 0 )
    {
      v11 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      266LL,
      (__int64)"pcshell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      (const char *)(unsigned int)ViewForApplication);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v11;
}

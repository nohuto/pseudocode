/*
 * XREFs of ?IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CFullScreenManager::IsFullScreen(IUnknown **this, struct IUnknown *a2, int *a3)
{
  __int64 *v6; // rbx
  struct IApplicationView **v7; // r9
  int ViewForApplication; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationView *v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  v13 = 0LL;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v13, &v14);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v6);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         *(this - 9),
                         a2,
                         (struct IImmersiveApplication *)v6,
                         v7);
  v9 = ViewForApplication;
  if ( ViewForApplication < 0 )
  {
    v11 = 286LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      (const char *)(unsigned int)ViewForApplication);
    goto LABEL_4;
  }
  ViewForApplication = CFullScreenManager::IsViewFullScreen((CFullScreenManager *)this, v13, a3);
  v9 = ViewForApplication;
  if ( ViewForApplication < 0 )
  {
    v11 = 287LL;
    goto LABEL_7;
  }
  v9 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v13);
  return v9;
}

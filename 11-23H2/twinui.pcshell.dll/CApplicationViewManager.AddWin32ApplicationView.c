/*
 * XREFs of ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWin32ApplicationView@@QEAA@PEAUIClassicWindowExternal@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddApplicationView@CApplicationViewManager@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?AppSizeConstraintsCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?QuerySizeConstraintsFromApp@CWin32ApplicationView@@UEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWin32ApplicationView@@UIAppSizeConstraintsCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ
 *     ?SetForceActiveWindowAppearance@CWin32ApplicationView@@UEAAJH@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::AddWin32ApplicationView(
        RTL_SRWLOCK *this,
        struct IClassicWindowExternal *a2,
        struct IApplicationView **a3)
{
  struct IApplicationView *v6; // rsi
  CWin32ApplicationView *v7; // rax
  __int64 *v8; // rbp
  int Instance; // eax
  unsigned int v10; // edi
  const struct _GUID *v11; // rcx
  int v12; // eax
  volatile int *v13; // rdx
  struct IApplicationView *v14; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0LL;
  v7 = (CWin32ApplicationView *)operator new(272LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v7 = CWin32ApplicationView::CWin32ApplicationView(v7, a2);
    v6 = v7;
    v8 = (__int64 *)v7;
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v7 )
  {
    v10 = -2147024882;
    v16 = 526LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)v10);
    goto LABEL_12;
  }
  Instance = CApplicationViewBase::RuntimeClassInitialize((CApplicationViewBase *)v8);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v17 = 36LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)Instance);
    v16 = 527LL;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v8 + 28);
  Instance = AppSizeConstraintsCache_CreateInstance(v11, (void **)v8 + 28);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v17 = 37LL;
    goto LABEL_21;
  }
  Instance = CWin32ApplicationView::InitializeCloakType((__int64)v8, 0);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v17 = 38LL;
    goto LABEL_21;
  }
  Instance = CWin32ApplicationView::SetForceActiveWindowAppearance((CWin32ApplicationView *)v8, 0);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v17 = 39LL;
    goto LABEL_21;
  }
  CWin32ApplicationView::QuerySizeConstraintsFromApp((__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v8);
  AcquireSRWLockExclusive(this + 66);
  v12 = CApplicationViewManager::_AddApplicationView((CApplicationViewManager *)&this[-17], v6, 0LL);
  v10 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      531LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v12);
    if ( this != (RTL_SRWLOCK *)-528LL )
    {
      ReleaseSRWLockExclusive(this + 66);
    }
  }
  else
  {
    if ( this != (RTL_SRWLOCK *)-528LL )
    {
      ReleaseSRWLockExclusive(this + 66);
    }
    v14 = v6;
    v6 = 0LL;
    *a3 = v14;
    v10 = 0;
  }
LABEL_12:
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release(
      (__int64)v6,
      v13);
  }
  return v10;
}

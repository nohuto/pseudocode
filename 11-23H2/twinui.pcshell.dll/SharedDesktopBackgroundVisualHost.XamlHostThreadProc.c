/*
 * XREFs of ?XamlHostThreadProc@SharedDesktopBackgroundVisualHost@@AEAAKXZ
 * Callers:
 *     _lambda_b826e61a9471a58a2220c80ea84bd06a_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$?RUSharedDesktopBackgroundVisualHost@@_K@?$event@U?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@_K@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUSharedDesktopBackgroundVisualHost@@AEB_K@Z
 *     ??$?RUSharedDesktopBackgroundVisualHost@@_N@?$event@U?$TypedEventHandler@UISharedDesktopBackgroundVisualWindowProvider@Themes@UI@Internal@Windows@winrt@@_N@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUSharedDesktopBackgroundVisualHost@@AEB_N@Z
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1StartXamlHostThreadProc@SharedVisualHostProvider@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateXamlHost@SharedDesktopBackgroundVisualHost@@AEAAJPEAUHWND__@@@Z
 *     ?CreateXamlHostWindow@SharedDesktopBackgroundVisualHost@@AEAAPEAUHWND__@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?StartActivity@StartXamlHostThreadProc@SharedVisualHostProvider@@QEAAXXZ
 *     ?Stop@StartXamlHostThreadProc@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?SyncInitialSize@SharedDesktopBackgroundVisualHost@@AEAAXXZ
 *     ?SyncState@SharedDesktopBackgroundVisualHost@@AEAAXW4BackgroundVisualStateRequest@implementation@Themes@UI@Internal@Windows@winrt@@W4DesktopVisualStartHint@Shell@5WindowsUdk@8@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?XamlContent@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow@UIXamlExplorerHostChildWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?XamlHostThreadShutdownRequested@SharedVisualHostProvider@@SAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SharedDesktopBackgroundVisualHost::XamlHostThreadProc(SharedDesktopBackgroundVisualHost *this)
{
  HWND XamlHostWindow; // r14
  void *v3; // r12
  int XamlHost; // eax
  int v5; // ebx
  int v6; // r12d
  __int64 v7; // rcx
  LPARAM v8; // rbx
  void *v9; // rdx
  DWORD v10; // ebx
  _BYTE v12[8]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-C8h] BYREF
  DWORD dwindex; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE pHandles; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"StartXamlHostThreadProc");
  v17[0] = (volatile signed __int32 *)&SharedVisualHostProvider::StartXamlHostThreadProc::`vftable';
  SharedVisualHostProvider::StartXamlHostThreadProc::StartActivity((SharedVisualHostProvider::StartXamlHostThreadProc *)v17);
  dwindex = 0;
  lParam = 0LL;
  EnumWindows(EnumWindowsProc_DesktopWindow, (LPARAM)&lParam);
  XamlHostWindow = SharedDesktopBackgroundVisualHost::CreateXamlHostWindow(this);
  AcquireSRWLockExclusive((PSRWLOCK)this + 22);
  if ( !*((_QWORD *)this + 30) )
  {
    *((_QWORD *)this + 30) = lParam;
  }
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    (HWND *)this + 31,
    XamlHostWindow);
  pHandles = (HANDLE)*((_QWORD *)this + 27);
  v3 = (void *)*((_QWORD *)this + 28);
  if ( this != (SharedDesktopBackgroundVisualHost *)-176LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 22);
  }
  XamlHost = SharedDesktopBackgroundVisualHost::CreateXamlHost(
               this,
               (struct winrt::impl::hstring_header *)XamlHostWindow);
  v5 = XamlHost;
  if ( XamlHost >= 0 )
  {
    SharedDesktopBackgroundVisualHost::SyncInitialSize((RTL_SRWLOCK *)this);
    SetEvent(v3);
    lParam = (LPARAM)XamlHostWindow;
    winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,unsigned __int64>>::operator()<SharedDesktopBackgroundVisualHost,unsigned __int64>(
      (RTL_SRWLOCK *)this + 19,
      (__int64)this,
      &lParam);
    AcquireSRWLockShared((PSRWLOCK)this + 24);
    v6 = *((_DWORD *)this + 51);
    if ( this != (SharedDesktopBackgroundVisualHost *)-192LL )
    {
      ReleaseSRWLockShared((PSRWLOCK)this + 24);
    }
    SharedDesktopBackgroundVisualHost::SyncState((__int64)this, v6);
    SharedVisualHostProvider::StartXamlHostThreadProc::Stop((SharedVisualHostProvider::StartXamlHostThreadProc *)v17, 1);
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
    SharedVisualHostProvider::XamlHostThreadShutdownRequested(v7);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      398LL,
      (__int64)"pcshell\\twinui\\themecoordinator\\lib\\shareddesktopbackgroundvisualhost.cpp",
      (const char *)(unsigned int)XamlHost);
    SharedVisualHostProvider::StartXamlHostThreadProc::Stop((SharedVisualHostProvider::StartXamlHostThreadProc *)v17, 0);
  }
  lParam = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 22);
  v16[1] = (char *)this + 176;
  *((_DWORD *)this + 53) = v5;
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Foundation::IUnknown *)&lParam,
    (SharedDesktopBackgroundVisualHost *)((char *)this + 256));
  v8 = lParam;
  if ( lParam )
  {
    v16[0] = 0LL;
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow>::XamlContent(
      &lParam,
      v16);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    (HWND *)this + 31,
    0LL);
  wil::details::ResetEvent(*((wil::details **)this + 27), v9);
  *((_BYTE *)this + 209) = 0;
  *((_DWORD *)this + 46) = 0;
  if ( this != (SharedDesktopBackgroundVisualHost *)-176LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 22);
  }
  v12[0] = 0;
  winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisualWindowProvider,bool>>::operator()<SharedDesktopBackgroundVisualHost,bool>(
    (RTL_SRWLOCK *)this + 16,
    (__int64)this,
    v12);
  if ( v8 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&lParam);
  }
  v10 = dwindex;
  SharedVisualHostProvider::StartXamlHostThreadProc::~StartXamlHostThreadProc(v17);
  return v10;
}

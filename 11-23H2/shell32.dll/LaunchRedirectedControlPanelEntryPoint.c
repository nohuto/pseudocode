/*
 * XREFs of ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z
 * Callers:
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 *     ?TryRedirectApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??0?$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIServiceProvider@@@WRL@Microsoft@@QEAA@XZ
 *     ??1PageRedirect@ControlPanelNavigationTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@PageRedirect@ControlPanelNavigationTelemetry@@QEAAXCPEBG@Z
 *     ?Stop@?$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     memset_0
 *     ShellExecuteExW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall LaunchRedirectedControlPanelEntryPoint(const unsigned __int16 *a1)
{
  _OWORD *v2; // rax
  HINSTANCE v3; // rdi
  unsigned int v4; // ebx
  signed int LastError; // eax
  HINSTANCE v7[2]; // [rsp+28h] [rbp-E0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+A8h] [rbp-60h] BYREF

  wil::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v9);
  v9[0] = (volatile signed __int32 *)&ControlPanelNavigationTelemetry::PageRedirect::`vftable';
  ControlPanelNavigationTelemetry::PageRedirect::StartActivity(
    (ControlPanelNavigationTelemetry::PageRedirect *)v9,
    3,
    a1);
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (HINSTANCE)v2;
  v4 = 0;
  if ( v2 )
  {
    *v2 = 0LL;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider>((__int64)v2);
    *(_QWORD *)v3 = &ForceSyncShellExecuteService::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  v7[0] = v3;
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.fMask = 134218752;
  pExecInfo.nShow = 1;
  pExecInfo.lpVerb = L"open";
  pExecInfo.lpFile = a1;
  pExecInfo.hInstApp = v3;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v4 = LastError;
    }
  }
  wil::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v9,
    v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v7);
  ControlPanelNavigationTelemetry::PageRedirect::~PageRedirect(v9);
  return v4;
}

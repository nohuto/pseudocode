/*
 * XREFs of ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 * Callers:
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAEBW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI$$QEAPEAGAEAH34AEBW4DateViewFormat@0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_FireFolderTypeKnownEvent(CDefView *this)
{
  int v2; // r14d
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, GUID *, __int64 *); // rbx
  int v6; // [rsp+40h] [rbp-39h] BYREF
  BOOL v7; // [rsp+44h] [rbp-35h] BYREF
  unsigned int LogicalImageSize; // [rsp+48h] [rbp-31h] BYREF
  unsigned int ViewMode; // [rsp+4Ch] [rbp-2Dh] BYREF
  PWSTR v10; // [rsp+50h] [rbp-29h] BYREF
  PWSTR v11; // [rsp+58h] [rbp-21h] BYREF
  PWSTR v12; // [rsp+60h] [rbp-19h] BYREF
  PWSTR ppszCanonicalName; // [rsp+68h] [rbp-11h] BYREF
  __int64 v14; // [rsp+70h] [rbp-9h] BYREF
  int v15; // [rsp+78h] [rbp-1h] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp+7h] BYREF
  int v17; // [rsp+94h] [rbp+1Bh]
  PROPERTYKEY v18; // [rsp+98h] [rbp+1Fh] BYREF

  v2 = CDefView::_FireEvent(this, 199, 0LL);
  if ( v2 >= 0 && !*((_DWORD *)this + 127) )
  {
    v2 = IUnknown_ActivateBrowserProgressSession(*((struct IUnknown **)this + 77), *((_DWORD *)this + 302));
    ppszCanonicalName = 0LL;
    v14 = 0LL;
    v3 = *((_QWORD *)this + 169);
    v4 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 80LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    if ( v4(v3, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v14) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v14 + 32LL))(v14, 0LL, &propkey) >= 0 )
    {
      v7 = v17 == 1;
      ppszCanonicalName = 0LL;
      PSGetNameFromPropertyKey(&propkey, &ppszCanonicalName);
    }
    v12 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, PROPERTYKEY *, int *))(**((_QWORD **)this + 169) + 24LL))(
           *((_QWORD *)this + 169),
           &v18,
           &v15) >= 0 )
    {
      v12 = 0LL;
      PSGetNameFromPropertyKey(&v18, &v12);
    }
    v6 = 0;
    v10 = v12;
    v11 = ppszCanonicalName;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 169));
    ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 169));
    FileExplorerTelemetry::FolderViewModeAndImageSize<_ITEMIDLIST_ABSOLUTE * &,enum FOLDERVIEWMODE,unsigned int,unsigned short *,int &,unsigned short *,int &,enum FileExplorerTelemetry::DateViewFormat const &>(
      (const ITEMIDLIST **)this + 98,
      &ViewMode,
      &LogicalImageSize,
      (__int64 *)&v11,
      &v7,
      (__int64 *)&v10,
      &v15,
      &v6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszCanonicalName);
  }
  *((_DWORD *)this + 127) = 1;
  return (unsigned int)v2;
}

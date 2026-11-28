/*
 * XREFs of ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800B7924
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18007E1C0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800A4C6C (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18005C170 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18005C280 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180061DDC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x1800B77B0 (-IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?ShouldUseFriendlyDates@@YA_NXZ @ 0x1800B7850 (-ShouldUseFriendlyDates@@YA_NXZ.c)
 *     ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAEBW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI$$QEAPEAGAEAH34AEBW4DateViewFormat@0@@Z @ 0x1800B84FC (--$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAE.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDefView::_FireFolderTypeKnownEvent(CDefView *this)
{
  int v2; // r15d
  int v3; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, GUID *, __int64 *); // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v10; // [rsp+48h] [rbp-39h] BYREF
  BOOL v11; // [rsp+4Ch] [rbp-35h] BYREF
  int LogicalImageSize; // [rsp+50h] [rbp-31h] BYREF
  int ViewMode; // [rsp+54h] [rbp-2Dh] BYREF
  PWSTR v14; // [rsp+58h] [rbp-29h] BYREF
  PWSTR v15; // [rsp+60h] [rbp-21h] BYREF
  PWSTR v16; // [rsp+68h] [rbp-19h] BYREF
  PWSTR ppszCanonicalName; // [rsp+70h] [rbp-11h] BYREF
  __int64 v18; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v19[8]; // [rsp+80h] [rbp-1h] BYREF
  PROPERTYKEY propkey; // [rsp+88h] [rbp+7h] BYREF
  int v21; // [rsp+9Ch] [rbp+1Bh]
  PROPERTYKEY v22; // [rsp+A0h] [rbp+1Fh] BYREF

  v2 = CDefView::_FireEvent(this, 199, 0LL);
  v3 = 0;
  if ( v2 >= 0 && !*((_DWORD *)this + 113) )
  {
    v2 = IUnknown_ActivateBrowserProgressSession(*((struct IUnknown **)this + 70), *((_DWORD *)this + 287));
    ppszCanonicalName = 0LL;
    v18 = 0LL;
    v4 = *((_QWORD *)this + 166);
    v5 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 80LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    if ( v5(v4, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v18) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v18 + 32LL))(v18, 0LL, &propkey) >= 0 )
    {
      v11 = v21 == 1;
      ppszCanonicalName = 0LL;
      PSGetNameFromPropertyKey(&propkey, &ppszCanonicalName);
    }
    v16 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, PROPERTYKEY *, _BYTE *))(**((_QWORD **)this + 166) + 24LL))(
           *((_QWORD *)this + 166),
           &v22,
           v19) >= 0 )
    {
      v16 = 0LL;
      PSGetNameFromPropertyKey(&v22, &v16);
    }
    LOBYTE(v3) = ShouldUseFriendlyDates(v7, v6, v8);
    v10 = v3;
    v14 = v16;
    v15 = ppszCanonicalName;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 166));
    ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 166));
    FileExplorerTelemetry::FolderViewModeAndImageSize<_ITEMIDLIST_ABSOLUTE * &,enum FOLDERVIEWMODE,unsigned int,unsigned short *,int &,unsigned short *,int &,enum FileExplorerTelemetry::DateViewFormat const &>(
      (_DWORD)this + 728,
      (unsigned int)&ViewMode,
      (unsigned int)&LogicalImageSize,
      (unsigned int)&v15,
      (__int64)&v11,
      (__int64)&v14,
      (__int64)v19,
      (__int64)&v10);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszCanonicalName);
  }
  *((_DWORD *)this + 113) = 1;
  return (unsigned int)v2;
}

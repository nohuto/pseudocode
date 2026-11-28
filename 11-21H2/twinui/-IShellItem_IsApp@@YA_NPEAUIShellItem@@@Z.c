/*
 * XREFs of ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x18032AA6C
 * Callers:
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180329E94 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18032FCC4 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x180347C54 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall IShellItem_IsApp(struct IShellItem *a1)
{
  char v2; // si
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v6 = 0LL;
  BindToHandler = a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v6) >= 0
    && (int)IUnknown_GetClassID(v6, v7) >= 0 )
  {
    v4 = v7[0] - *(_QWORD *)&CLSID_AppInstanceFolder.Data1;
    if ( v7[0] == *(_QWORD *)&CLSID_AppInstanceFolder.Data1 )
      v4 = v7[1] - *(_QWORD *)CLSID_AppInstanceFolder.Data4;
    if ( !v4 )
      v2 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v2;
}

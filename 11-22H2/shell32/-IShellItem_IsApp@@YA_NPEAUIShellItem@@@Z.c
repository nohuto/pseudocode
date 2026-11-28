/*
 * XREFs of ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x18032EABC
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x180331120 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IShellItem_IsApp(struct IShellItem *a1)
{
  bool v2; // si
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v5 = 0LL;
  BindToHandler = a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v5) >= 0
    && (int)IUnknown_GetClassID(v5, &rguid1) >= 0 )
  {
    v2 = IsEqualGUID(&rguid1, &CLSID_AppInstanceFolder) != 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  return v2;
}

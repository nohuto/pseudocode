/*
 * XREFs of ?Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1806284D0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetItemFromObject @ 0x1800ABC20 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18030B654 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x18053679C (-Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CLibraryPropHandler::Initialize(
        struct _GUID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  HRESULT v5; // edi
  __int64 v6; // r8
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v5 = SHGetItemFromObject(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v5 >= 0 )
  {
    v5 = CManageLibraryLocationBase::Initialize((CManageLibraryLocationBase *)&this[-25], (struct IShellItem *)ppv);
    if ( v5 >= 0 )
    {
      GetKnownFolderId((struct IShellItem *)ppv, this + 3, v6);
      *(_DWORD *)&this[36].Data4[4] = 0;
      *(_DWORD *)&this[37].Data2 = 0;
      this[37].Data1 = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}

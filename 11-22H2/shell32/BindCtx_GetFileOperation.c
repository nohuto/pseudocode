/*
 * XREFs of BindCtx_GetFileOperation @ 0x1805A3FE8
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A2C20 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z @ 0x180433190 (-IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z.c)
 */

__int64 __fastcall BindCtx_GetFileOperation(__int64 a1)
{
  struct IUnknown *v2; // [rsp+20h] [rbp-28h] BYREF
  enum FOLDER_ENUM_MODE v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = FEM_NAVIGATION;
  if ( a1
    && (*(int (__fastcall **)(__int64, const wchar_t *, struct IUnknown **))(*(_QWORD *)a1 + 80LL))(
         a1,
         L"File Operation",
         &v2) >= 0 )
  {
    IUnknown_GetFolderEnumMode(v2, &v3);
    ((void (__fastcall *)(struct IUnknown *))v2->lpVtbl->Release)(v2);
  }
  return (unsigned int)v3;
}

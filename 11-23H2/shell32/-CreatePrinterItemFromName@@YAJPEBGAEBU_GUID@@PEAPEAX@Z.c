/*
 * XREFs of ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18026EA48
 * Callers:
 *     CPrinterDropTarget_CreateInstance @ 0x18026F83C (CPrinterDropTarget_CreateInstance.c)
 * Callees:
 *     SHCreateItemInKnownFolder @ 0x1800926C0 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     Printers_CreateBindInfo @ 0x18026FB84 (Printers_CreateBindInfo.c)
 *     SHCreateItemFromRelativeName @ 0x1802B9410 (SHCreateItemFromRelativeName.c)
 */

__int64 __fastcall CreatePrinterItemFromName(PCWSTR pszName, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = Printers_CreateBindInfo((int)pszName, 0, 1, 0, &ppv);
  if ( v5 >= 0 )
  {
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"PrintersBindInfo",
             ppv);
      if ( v5 >= 0 )
      {
        v5 = SHCreateItemInKnownFolder(
               &FOLDERID_PrintersFolder,
               0,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&psiParent);
        if ( v5 >= 0 )
        {
          v5 = SHCreateItemFromRelativeName(psiParent, pszName, ppbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
          ((void (__fastcall *)(IShellItem *))psiParent->lpVtbl->Release)(psiParent);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}

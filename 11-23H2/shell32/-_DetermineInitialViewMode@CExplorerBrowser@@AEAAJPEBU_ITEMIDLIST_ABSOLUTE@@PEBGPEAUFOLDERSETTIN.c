/*
 * XREFs of ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z @ 0x180332E94
 * Callers:
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x180332F7C (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1801AC12A (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_DetermineInitialViewMode(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const unsigned __int16 *a3,
        struct FOLDERSETTINGS *a4)
{
  HRESULT DWORD; // edi
  IPropertyBag *propBag; // [rsp+30h] [rbp-28h] BYREF
  DWORD value; // [rsp+38h] [rbp-20h] BYREF

  DWORD = -2147467259;
  if ( a3
    && GetBrowserSettingsPropertyBag(a2, a3, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0 )
  {
    DWORD = PSPropertyBag_ReadDWORD(propBag, L"Mode", (DWORD *)a4);
    if ( DWORD >= 0 && PSPropertyBag_ReadDWORD(propBag, L"FFlags", &value) >= 0 )
      a4->fFlags ^= (a4->fFlags ^ value) & 0x10000001;
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  return (unsigned int)DWORD;
}

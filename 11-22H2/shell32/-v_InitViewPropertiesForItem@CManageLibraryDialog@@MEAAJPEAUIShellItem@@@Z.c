/*
 * XREFs of ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z @ 0x180538720
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180025740 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x1800DB5AC (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x1805388F0 (-v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 */

__int64 __fastcall CManageLibraryDialog::v_InitViewPropertiesForItem(CManageLibraryDialog *this, struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // ebx
  __int64 v4; // rcx
  LPVOID pv; // [rsp+30h] [rbp-9h] BYREF
  __int64 v7; // [rsp+38h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp+7h] BYREF
  PROPVARIANT v9; // [rsp+58h] [rbp+1Fh] BYREF
  PROPVARIANT v10; // [rsp+70h] [rbp+37h] BYREF

  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a2,
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v7,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = InitPropVariantFromString(
                                     L"prop:~System.ItemNameDisplay;~System.DefaultSaveLocationDisplay;~System.LibraryLoca"
                                      "tionSupportStatus;~System.ParsingPath",
                                     &v10);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 44) + 152LL))(
                                       *((_QWORD *)this + 44),
                                       pv,
                                       &PKEY_PropList_ContentViewModeForBrowse,
                                       &v10);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ParentAndChildIDListFromItem = InitPropVariantFromString(L"gamma", &v9);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 44) + 152LL))(
                                           *((_QWORD *)this + 44),
                                           pv,
                                           &PKEY_LayoutPattern_ContentViewModeForBrowse,
                                           &v9);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = CManageLibraryDialog::v_SetDefaultSaveLocationValue(
                                             (CManageLibraryDialog *)((char *)this + 24),
                                             (const struct _ITEMID_CHILD *)pv,
                                             0);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              v4 = *((_QWORD *)this + 44);
              pvar.lVal = 0;
              pvar.vt = 19;
              ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, LPVOID, void *, PROPVARIANT *))(*(_QWORD *)v4 + 152LL))(
                                               v4,
                                               pv,
                                               &PKEY_LibraryLocationSupportStatus,
                                               &pvar);
              PropVariantClear(&pvar);
            }
          }
          PropVariantClear(&v9);
        }
      }
      PropVariantClear(&v10);
    }
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}

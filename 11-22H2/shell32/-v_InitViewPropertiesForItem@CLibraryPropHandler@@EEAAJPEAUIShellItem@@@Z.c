/*
 * XREFs of ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z @ 0x18062D9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180025740 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x1800DB5AC (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x18062DBC0 (-v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 */

__int64 __fastcall CLibraryPropHandler::v_InitViewPropertiesForItem(CLibraryPropHandler *this, struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // ebx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *Src; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                                   a2,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &v8);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v8 + 136LL))(
           v8,
           &PKEY_ItemPathDisplayNarrow,
           &Src) >= 0
      || (ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v8 + 40LL))(
                                           v8,
                                           0LL,
                                           &Src),
          ParentAndChildIDListFromItem >= 0) )
    {
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       a2,
                                       (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                       &v9,
                                       &pv);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        if ( (int)InitPropVariantFromString(Src, &pvar) >= 0 )
        {
          ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 44) + 152LL))(
                                           *((_QWORD *)this + 44),
                                           pv,
                                           &PKEY_ItemNameDisplay,
                                           &pvar);
          if ( ParentAndChildIDListFromItem >= 0 )
            ParentAndChildIDListFromItem = CLibraryPropHandler::v_SetDefaultSaveLocationValue(
                                             (CLibraryPropHandler *)((char *)this + 24),
                                             (const struct _ITEMID_CHILD *)pv,
                                             0);
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      CoTaskMemFree(Src);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}

/*
 * XREFs of ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804924CC
 * Callers:
 *     ?GetAccessedFileTimeFromItem@@YA?AU_FILETIME@@PEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@@Z @ 0x180134A80 (-GetAccessedFileTimeFromItem@@YA-AU_FILETIME@@PEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@.c)
 *     ?GetValue@CCategorizableItemOnItemStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802D9D10 (-GetValue@CCategorizableItemOnItemStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?GetValue@CFallbackPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180491700 (-GetValue@CFallbackPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@@Z @ 0x180491B0C (-ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIView.c)
 *     ?GetBooleanProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEA_N@Z @ 0x18057BB24 (-GetBooleanProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@.c)
 *     ?GetStringProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18057C1D4 (-GetStringProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@P.c)
 *     ?GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAK@Z @ 0x18057C298 (-GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z @ 0x1801B1010 (--$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z.c)
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1804925E0 (-ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUI.c)
 */

__int64 __fastcall ItemStore_GetPropValueForItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder2 *a3,
        struct IViewStateInfo *a4,
        const struct _tagpropertykey *a5,
        struct tagPROPVARIANT *a6)
{
  unsigned int v6; // ebx
  int Property; // edi
  __int64 v13; // [rsp+50h] [rbp-58h] BYREF

  v6 = 0;
  v13 = 0LL;
  *(_OWORD *)&a6->vt = 0LL;
  a6->bstrblobVal.pData = 0LL;
  if ( !a3 )
  {
LABEL_5:
    LOBYTE(v6) = a3 == 0LL;
    Property = ItemStore_GetProperty(a1, a2, a5, v6, a4);
    SafeRelease<IChildId>(&v13);
    return (unsigned int)Property;
  }
  Property = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, struct IShellFolder2 *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
               a1,
               a2,
               a3,
               0LL,
               &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
               &v13);
  if ( Property >= 0 )
  {
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    goto LABEL_5;
  }
  return (unsigned int)Property;
}

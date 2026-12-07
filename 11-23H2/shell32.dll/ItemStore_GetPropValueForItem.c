/*
 * XREFs of ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetAccessedFileTimeFromItem@@YA?AU_FILETIME@@PEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@@Z
 *     ?GetBooleanProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEA_N@Z
 *     ?GetStringProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAPEAG@Z
 *     ?GetValue@CCategorizableItemOnItemStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetValue@CFallbackPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAK@Z
 *     ?ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@@Z
 * Callees:
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ItemStore_GetPropValueForItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        IShellFolder *a3,
        struct IViewStateInfo *a4,
        const struct _tagpropertykey *a5,
        struct tagPROPVARIANT *a6)
{
  int v6; // ebx
  int Property; // edi
  const ITEMIDLIST *v12; // rax
  __int64 *v14; // [rsp+28h] [rbp-80h]
  __int64 v15; // [rsp+40h] [rbp-68h]
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF

  v6 = 0;
  v16 = 0LL;
  *(_OWORD *)&a6->vt = 0LL;
  a6->bstrblobVal.pData = 0LL;
  if ( !a3 )
  {
    goto LABEL_5;
  }
  v14 = &v16;
  Property = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *))(*(_QWORD *)a1 + 64LL))(
               a1,
               a2,
               a3,
               0LL,
               &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b);
  if ( Property >= 0 )
  {
    if ( v16 )
    {
      v12 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
LABEL_6:
      LOBYTE(v6) = a3 == 0LL;
      Property = ItemStore_GetProperty(a1, a2, (__int64)a5, v6, (__int64)a4, (__int64)v14, a3, v12, v15, a6);
      SafeRelease<IChildId>(&v16);
      return (unsigned int)Property;
    }
LABEL_5:
    v12 = 0LL;
    goto LABEL_6;
  }
  return (unsigned int)Property;
}

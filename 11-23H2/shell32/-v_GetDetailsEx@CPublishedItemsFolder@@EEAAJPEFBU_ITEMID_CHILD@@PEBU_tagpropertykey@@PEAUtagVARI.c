/*
 * XREFs of ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180435580
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x180260218 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18031B32C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180434610 (-_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUta.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18043470C (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x180434858 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetDetailsEx(
        const struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMID_CHILD *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int TargetItemForIDList; // ebx
  VARTYPE v9; // ax
  __int64 v10; // rcx
  __int64 v11; // r9
  void *v13; // [rsp+30h] [rbp-58h] BYREF
  PROPVARIANT pPropVar; // [rsp+38h] [rbp-50h] BYREF

  if ( (unsigned int)operator==(&PKEY_PropList_PreviewDetails.fmtid, &a3->fmtid)
    || (unsigned int)operator==(&PKEY_PropList_InfoTip.fmtid, &a3->fmtid)
    || (unsigned int)operator==(&PKEY_PropList_TileInfo.fmtid, &a3->fmtid) )
  {
    return (unsigned int)InitVariantFromString(L"prop:System.ItemTypeText;System.HomeGroupSharingStatus", a4);
  }
  if ( (unsigned int)operator==(&PKEY_HomeGroupSharingStatus, &a3->fmtid)
    && CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)(this - 6)) )
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            this - 6,
                            a2,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &v13);
    if ( TargetItemForIDList >= 0 )
    {
      v9 = 19;
      a4->lVal = 1;
      TargetItemForIDList = 0;
      goto LABEL_12;
    }
  }
  else if ( (unsigned int)operator==(&PKEY_ParsingBindContext.fmtid, &a3->fmtid) )
  {
    TargetItemForIDList = SHCreateOriginalItemBindCtx(
                            v10,
                            (IShellFolder *)((unsigned __int64)(this + 4) & -(__int64)(this != (const struct _ITEMIDLIST_RELATIVE **)48)),
                            (const ITEMIDLIST *)a2,
                            v11,
                            1,
                            (struct IBindCtx **)&v13);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = (**(__int64 (__fastcall ***)(void *, GUID *, ULONG *))v13)(
                              v13,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              (ULONG *)&a4->cyVal);
      if ( TargetItemForIDList < 0 )
      {
LABEL_13:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        return (unsigned int)TargetItemForIDList;
      }
      v9 = 13;
LABEL_12:
      a4->vt = v9;
      goto LABEL_13;
    }
  }
  else
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetPropertyForItem(
                            (CPublishedItemsFolder *)(this - 6),
                            a2,
                            a3,
                            &pPropVar);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = PropVariantToVariant(&pPropVar, a4);
      PropVariantClear(&pPropVar);
    }
  }
  return (unsigned int)TargetItemForIDList;
}

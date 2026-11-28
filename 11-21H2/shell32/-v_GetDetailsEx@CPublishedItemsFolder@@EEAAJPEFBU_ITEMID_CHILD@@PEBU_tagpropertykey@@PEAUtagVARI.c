/*
 * XREFs of ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803B4910
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800F9650 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1801FEEE0 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803B394C (-_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUta.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B3A48 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x1803B3B94 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetDetailsEx(
        const struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMID_CHILD *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  DWORD pid; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  int TargetItemForIDList; // ebx
  __int64 v12; // rax
  VARTYPE v13; // ax
  __int64 v14; // rax
  void *v16; // [rsp+30h] [rbp-58h] BYREF
  PROPVARIANT pPropVar; // [rsp+38h] [rbp-50h] BYREF

  pid = a3->pid;
  if ( pid == 8 )
  {
    v9 = *(_QWORD *)&PKEY_PropList_PreviewDetails.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
    if ( *(_QWORD *)&PKEY_PropList_PreviewDetails.fmtid.Data1 != *(_QWORD *)&a3->fmtid.Data1 )
      goto LABEL_11;
    v10 = *(_QWORD *)PKEY_PropList_PreviewDetails.fmtid.Data4;
    goto LABEL_10;
  }
  if ( pid == 4 )
  {
    v9 = *(_QWORD *)&PKEY_PropList_InfoTip.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
    if ( *(_QWORD *)&PKEY_PropList_InfoTip.fmtid.Data1 != *(_QWORD *)&a3->fmtid.Data1 )
      goto LABEL_11;
    v10 = *(_QWORD *)PKEY_PropList_InfoTip.fmtid.Data4;
    goto LABEL_10;
  }
  if ( pid != 3 )
    goto LABEL_13;
  v9 = *(_QWORD *)&PKEY_PropList_TileInfo.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
  if ( *(_QWORD *)&PKEY_PropList_TileInfo.fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
  {
    v10 = *(_QWORD *)PKEY_PropList_TileInfo.fmtid.Data4;
LABEL_10:
    v9 = v10 - *(_QWORD *)a3->fmtid.Data4;
  }
LABEL_11:
  if ( !v9 )
    return (unsigned int)InitVariantFromString(L"prop:System.ItemTypeText;System.HomeGroupSharingStatus", a4);
LABEL_13:
  if ( pid == 100 )
  {
    v12 = PKEY_HomeGroupSharingStatus - *(_QWORD *)&a3->fmtid.Data1;
    if ( PKEY_HomeGroupSharingStatus == *(_QWORD *)&a3->fmtid.Data1 )
      v12 = 0xFC0498A9004DB8B7uLL - *(_QWORD *)a3->fmtid.Data4;
    if ( !v12 && CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)(this - 6)) )
    {
      TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                              this - 6,
                              a2,
                              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                              &v16);
      if ( TargetItemForIDList < 0 )
        return (unsigned int)TargetItemForIDList;
      v13 = 19;
      a4->lVal = 1;
      TargetItemForIDList = 0;
      goto LABEL_27;
    }
  }
  if ( a3->pid == 100 )
  {
    v14 = *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
    if ( *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
      v14 = *(_QWORD *)PKEY_ParsingBindContext.fmtid.Data4 - *(_QWORD *)a3->fmtid.Data4;
    if ( !v14 )
    {
      TargetItemForIDList = SHCreateOriginalItemBindCtx(
                              (__int64)(this + 4),
                              (IShellFolder *)((unsigned __int64)(this + 4) & -(__int64)(this != (const struct _ITEMIDLIST_RELATIVE **)48)),
                              (const ITEMIDLIST *)a2,
                              (__int64)a4,
                              1,
                              (struct IBindCtx **)&v16);
      if ( TargetItemForIDList < 0 )
        return (unsigned int)TargetItemForIDList;
      TargetItemForIDList = (**(__int64 (__fastcall ***)(void *, GUID *, ULONG *))v16)(
                              v16,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              (ULONG *)&a4->cyVal);
      if ( TargetItemForIDList < 0 )
      {
LABEL_28:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        return (unsigned int)TargetItemForIDList;
      }
      v13 = 13;
LABEL_27:
      a4->vt = v13;
      goto LABEL_28;
    }
  }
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
  return (unsigned int)TargetItemForIDList;
}

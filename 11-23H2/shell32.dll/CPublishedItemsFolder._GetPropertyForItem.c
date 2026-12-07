/*
 * XREFs of ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetPropertyStorage@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPublishedItemsFolder::_GetPropertyForItem(
        const struct _ITEMIDLIST_RELATIVE **this,
        ITEMIDLIST *a2,
        PROPERTYKEY *rpkey,
        struct tagPROPVARIANT *a4)
{
  int TargetItemForIDList; // ebx
  unsigned __int16 *PropertyStorage; // rax
  PROPVARIANT *v10; // r9
  DWORD cb[2]; // [rsp+20h] [rbp-48h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  TargetItemForIDList = -2147024809;
  PropertyStorage = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorage(&a2->mkid.cb, (__int64)cb);
  if ( PropertyStorage
    && (TargetItemForIDList = PSGetPropertyFromPropertyStorage(
                                (PCUSERIALIZEDPROPSTORAGE)PropertyStorage,
                                cb[0],
                                rpkey,
                                v10),
        TargetItemForIDList >= 0)
    && !a4->vt
    || TargetItemForIDList < 0
    || !a4->vt )
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            this,
                            a2,
                            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                            (void **)cb);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, struct tagPROPVARIANT *))(**(_QWORD **)cb + 104LL))(
                              *(_QWORD *)cb,
                              rpkey,
                              a4);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cb + 16LL))(*(_QWORD *)cb);
    }
  }
  return (unsigned int)TargetItemForIDList;
}

/*
 * XREFs of ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x180163990
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180224844 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180224FE4 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18022AB90 (-IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?IsDropOnSource@CDefView@@UEAAJXZ @ 0x18022ABB0 (-IsDropOnSource@CDefView@@UEAAJXZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1802373E4 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180241438 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB974 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1801637C0 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 */

__int64 __fastcall CDefView::IsMoveInSameFolder(CDefView *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  struct _tagpropertykey v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = 1;
  if ( (*((_DWORD *)this + 200) & 0x104) == 0x104
    && !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 154), 1LL) )
  {
    if ( (int)CDefView::GetGroupBy(this, &v5, 0LL) < 0 || v5.pid != 100 )
      goto LABEL_8;
    v3 = *(_QWORD *)&v5.fmtid.Data1 - PKEY_ItemSearchLocation;
    if ( *(_QWORD *)&v5.fmtid.Data1 == PKEY_ItemSearchLocation )
      v3 = *(_QWORD *)v5.fmtid.Data4 + 0x5C87A9BF576A9C67LL;
    if ( v3 )
LABEL_8:
      v2 = 0;
  }
  if ( (*((_BYTE *)this + 800) & 1) != 0 )
    v2 &= -(*((_QWORD *)this + 87) != 0LL);
  return v2;
}

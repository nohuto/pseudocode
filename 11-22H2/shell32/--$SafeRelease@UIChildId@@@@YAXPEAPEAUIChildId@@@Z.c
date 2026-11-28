/*
 * XREFs of ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z @ 0x1801B1010
 * Callers:
 *     ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z @ 0x1801B56F0 (-DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z.c)
 *     ?s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z @ 0x1801B5AD0 (-s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036BFEC (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z @ 0x1803DFE80 (-DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z.c)
 *     ?ItemStore_GetAttributes@@YAKPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@K@Z @ 0x180491E9C (-ItemStore_GetAttributes@@YAKPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@K@Z.c)
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804924CC (-ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewS.c)
 *     ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z @ 0x180493780 (-s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IChildId>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}

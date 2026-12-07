/*
 * XREFs of ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z
 * Callers:
 *     ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z
 *     ?DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?ItemStore_GetAttributes@@YAKPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@K@Z
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z
 *     ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IChildId>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}

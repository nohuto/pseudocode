/*
 * XREFs of ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180673B00
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DEAC0 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1801DED00 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x180667500 (-_OnCommand@CISFBand@@MEAA_J_K_J@Z.c)
 *     ?_OnDragBegin@CISFBand@@MEAAXHK@Z @ 0x180667640 (-_OnDragBegin@CISFBand@@MEAAXHK@Z.c)
 *     ?GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180670AC0 (-GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180673CE0 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z @ 0x1806740B0 (-_OnDragBegin@CSFToolbar@@MEAAXHK@Z.c)
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180674D20 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z @ 0x180674F54 (-_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z.c)
 *     ?v_OnOpen@CSFToolbar@@MEAAJHH@Z @ 0x180675AF0 (-v_OnOpen@CSFToolbar@@MEAAJHH@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z @ 0x180680FC0 (-_DeleteItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z @ 0x180682540 (-_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x1800CC6D0 (ILCloneFirst.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1801DF81E (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180671C20 (-Release@IBDATA@@QEAAKXZ.c)
 */

const ITEMIDLIST *__fastcall CSFToolbar::_IDToPidl(CSFToolbar *this, unsigned int a2, int *a3)
{
  const ITEMIDLIST *v3; // rbx
  struct IBDATA *v4; // rax
  IBDATA *v5; // rdi
  const ITEMIDLIST **v6; // rcx

  v3 = 0LL;
  v4 = CSFToolbar::_IDToPibData(this, a2, a3);
  v5 = v4;
  if ( v4 )
  {
    v6 = (const ITEMIDLIST **)*((_QWORD *)v4 + 3);
    if ( v6 )
      v3 = *v6;
    v3 = ILCloneFirst(v3);
    IBDATA::Release(v5);
  }
  return v3;
}

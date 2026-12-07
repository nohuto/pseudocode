/*
 * XREFs of ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z
 *     ?_OnDragBegin@CISFBand@@MEAAXHK@Z
 *     ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z
 *     ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z
 *     ?GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z
 *     ?v_OnOpen@CSFToolbar@@MEAAJHH@Z
 * Callees:
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z
 *     ?Release@IBDATA@@QEAAKXZ
 *     ILCloneFirst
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
    {
      v3 = *v6;
    }
    v3 = ILCloneFirst(v3);
    IBDATA::Release(v5);
  }
  return v3;
}

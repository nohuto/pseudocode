/*
 * XREFs of ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x18047D500
 * Callers:
 *     ?Release@CControlPanelCategoryFolder@@W7EAAKXZ @ 0x180175CD0 (-Release@CControlPanelCategoryFolder@@W7EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WBA@EAAKXZ @ 0x180175CF0 (-Release@CControlPanelCategoryFolder@@WBA@EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WBI@EAAKXZ @ 0x180175D10 (-Release@CControlPanelCategoryFolder@@WBI@EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x180175D30 (-Release@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x18047C8BC (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
 *     CControlPanelCategory_CreateInstance @ 0x18047D700 (CControlPanelCategory_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelCategoryFolder@@AEAA@XZ @ 0x18047C864 (--1CControlPanelCategoryFolder@@AEAA@XZ.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::Release(CControlPanelCategoryFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CControlPanelCategoryFolder::~CControlPanelCategoryFolder(this);
    operator delete(this);
  }
  return v2;
}

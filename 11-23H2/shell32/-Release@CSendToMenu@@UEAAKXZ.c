/*
 * XREFs of ?Release@CSendToMenu@@UEAAKXZ @ 0x180007890
 * Callers:
 *     CSendToMenu_CreateInstance @ 0x1800077A0 (CSendToMenu_CreateInstance.c)
 *     ?Release@CSendToMenu@@WBA@EAAKXZ @ 0x18017F200 (-Release@CSendToMenu@@WBA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WBI@EAAKXZ @ 0x18017F220 (-Release@CSendToMenu@@WBI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCA@EAAKXZ @ 0x18017F240 (-Release@CSendToMenu@@WCA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCI@EAAKXZ @ 0x18017F260 (-Release@CSendToMenu@@WCI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WDA@EAAKXZ @ 0x18017F280 (-Release@CSendToMenu@@WDA@EAAKXZ.c)
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x1801D7F14 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ @ 0x1801D7FB2 (-ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ.c)
 * Callees:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x1800079A0 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSendToMenu::Release(CSendToMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CSendToMenu::`vector deleting destructor'(this, 1u);
  return v1;
}

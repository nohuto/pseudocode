/*
 * XREFs of ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1805F36A0
 * Callers:
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x1805FAA60 (-Release@CDesktopIconPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??1CNewItemCommand@@UEAA@XZ @ 0x18005E52C (--1CNewItemCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CDesktopIconPropSheetPage *__fastcall CDesktopIconPropSheetPage::`vector deleting destructor'(
        CDesktopIconPropSheetPage *this,
        char a2)
{
  CNewItemCommand::~CNewItemCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

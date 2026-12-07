/*
 * XREFs of ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ
 * Callees:
 *     ??1CNewItemCommand@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDesktopIconPropSheetPage *__fastcall CDesktopIconPropSheetPage::`vector deleting destructor'(
        CDesktopIconPropSheetPage *this,
        char a2)
{
  CNewItemCommand::~CNewItemCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

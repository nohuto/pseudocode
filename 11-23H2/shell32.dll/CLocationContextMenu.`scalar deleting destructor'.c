/*
 * XREFs of ??_GCLocationContextMenu@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECLocationContextMenu@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CLocationContextMenu@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLocationContextMenu *__fastcall CLocationContextMenu::`scalar deleting destructor'(
        CLocationContextMenu *this,
        char a2)
{
  CLocationContextMenu::~CLocationContextMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

/*
 * XREFs of ??_GCOpenWithMenu@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECOpenWithMenu@@OBA@EAAPEAXI@Z
 *     COpenWithMenu_CreateInstance
 * Callees:
 *     ??1COpenWithMenu@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

COpenWithMenu *__fastcall COpenWithMenu::`scalar deleting destructor'(COpenWithMenu *this, char a2)
{
  COpenWithMenu::~COpenWithMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

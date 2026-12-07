/*
 * XREFs of ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@COpenFileLocationMenu@@UEAAKXZ
 * Callees:
 *     ??1COpenFileLocationMenu@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

COpenFileLocationMenu *__fastcall COpenFileLocationMenu::`scalar deleting destructor'(
        COpenFileLocationMenu *this,
        char a2)
{
  COpenFileLocationMenu::~COpenFileLocationMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

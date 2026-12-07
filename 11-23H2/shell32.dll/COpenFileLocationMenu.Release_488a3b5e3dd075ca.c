/*
 * XREFs of ?Release@COpenFileLocationMenu@@UEAAKXZ
 * Callers:
 *     ?Release@COpenFileLocationMenu@@WBA@EAAKXZ
 *     ?Release@COpenFileLocationMenu@@WBI@EAAKXZ
 *     COpenFileLocationMenu_CreateInstance
 * Callees:
 *     ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z
 */

__int64 __fastcall COpenFileLocationMenu::Release(COpenFileLocationMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    COpenFileLocationMenu::`scalar deleting destructor'(this, 1);
  }
  return v1;
}

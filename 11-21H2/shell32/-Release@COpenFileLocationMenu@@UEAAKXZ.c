/*
 * XREFs of ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x180390E70
 * Callers:
 *     ?Release@COpenFileLocationMenu@@WBA@EAAKXZ @ 0x18013EF20 (-Release@COpenFileLocationMenu@@WBA@EAAKXZ.c)
 *     ?Release@COpenFileLocationMenu@@WBI@EAAKXZ @ 0x18013EF40 (-Release@COpenFileLocationMenu@@WBI@EAAKXZ.c)
 *     COpenFileLocationMenu_CreateInstance @ 0x180391970 (COpenFileLocationMenu_CreateInstance.c)
 * Callees:
 *     ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z @ 0x1803905E0 (--_GCOpenFileLocationMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::Release(COpenFileLocationMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    COpenFileLocationMenu::`scalar deleting destructor'(this, 1);
  return v1;
}

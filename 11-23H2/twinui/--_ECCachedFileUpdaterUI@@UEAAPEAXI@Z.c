/*
 * XREFs of ??_ECCachedFileUpdaterUI@@UEAAPEAXI@Z @ 0x1802F9280
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCachedFileUpdaterUI@@UEAA@XZ @ 0x1802F8B74 (--1CCachedFileUpdaterUI@@UEAA@XZ.c)
 */

CCachedFileUpdaterUI *__fastcall CCachedFileUpdaterUI::`vector deleting destructor'(
        CCachedFileUpdaterUI *this,
        char a2)
{
  CCachedFileUpdaterUI::~CCachedFileUpdaterUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

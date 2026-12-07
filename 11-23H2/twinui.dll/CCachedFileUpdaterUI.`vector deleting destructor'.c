/*
 * XREFs of ??_ECCachedFileUpdaterUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCachedFileUpdaterUI@@UEAA@XZ
 */

CCachedFileUpdaterUI *__fastcall CCachedFileUpdaterUI::`vector deleting destructor'(
        CCachedFileUpdaterUI *this,
        char a2)
{
  CCachedFileUpdaterUI::~CCachedFileUpdaterUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}

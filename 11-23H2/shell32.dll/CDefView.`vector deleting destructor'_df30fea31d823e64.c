/*
 * XREFs of ??_ECDefView@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECDefView@@GII@EAAPEAXI@Z
 *     ??_ECDefView@@GMA@EAAPEAXI@Z
 *     ?Release@CDefView@@UEAAKXZ
 *     ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1CDefView@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDefView *__fastcall CDefView::`vector deleting destructor'(CDefView *this, char a2)
{
  CDefView::~CDefView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

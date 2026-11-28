/*
 * XREFs of ??_ECDefView@@EEAAPEAXI@Z @ 0x1800E2548
 * Callers:
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800A2300 (-Release@CDefView@@UEAAKXZ.c)
 *     ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACAE0 (-s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_ECDefView@@GII@EAAPEAXI@Z @ 0x180170100 (--_ECDefView@@GII@EAAPEAXI@Z.c)
 *     ??_ECDefView@@GMA@EAAPEAXI@Z @ 0x180170120 (--_ECDefView@@GMA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A89CC (--1CDefView@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CDefView *__fastcall CDefView::`vector deleting destructor'(CDefView *this, char a2)
{
  CDefView::~CDefView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x7E0uLL);
  return this;
}

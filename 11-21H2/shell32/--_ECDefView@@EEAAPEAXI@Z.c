/*
 * XREFs of ??_ECDefView@@EEAAPEAXI@Z @ 0x1800ED7B4
 * Callers:
 *     ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180065990 (-s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800B9E30 (-Release@CDefView@@UEAAKXZ.c)
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800C1730 (-Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ??_ECDefView@@GII@EAAPEAXI@Z @ 0x180135F00 (--_ECDefView@@GII@EAAPEAXI@Z.c)
 *     ??_ECDefView@@GMA@EAAPEAXI@Z @ 0x180135F20 (--_ECDefView@@GMA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CDefView *__fastcall CDefView::`vector deleting destructor'(CDefView *this, char a2)
{
  CDefView::~CDefView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x608uLL);
  return this;
}

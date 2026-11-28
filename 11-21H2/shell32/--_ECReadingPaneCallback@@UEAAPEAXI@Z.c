/*
 * XREFs of ??_ECReadingPaneCallback@@UEAAPEAXI@Z @ 0x180046B58
 * Callers:
 *     ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x180046A30 (-Release@CReadingPaneCallback@@UEAAKXZ.c)
 *     ??_ECReadingPaneCallback@@W7EAAPEAXI@Z @ 0x1801467D0 (--_ECReadingPaneCallback@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAdvancedDlgEventListener@@UEAA@XZ @ 0x180046B94 (--1CAdvancedDlgEventListener@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CReadingPaneCallback *__fastcall CReadingPaneCallback::`vector deleting destructor'(
        CReadingPaneCallback *this,
        char a2)
{
  CAdvancedDlgEventListener::~CAdvancedDlgEventListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x28uLL);
  return this;
}

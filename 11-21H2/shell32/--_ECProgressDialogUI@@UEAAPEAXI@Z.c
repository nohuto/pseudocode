/*
 * XREFs of ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x18001ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18001AC6C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CProgressDialogUI *__fastcall CProgressDialogUI::`vector deleting destructor'(CProgressDialogUI *this, char a2)
{
  CProgressDialogUI::~CProgressDialogUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x280uLL);
  return this;
}

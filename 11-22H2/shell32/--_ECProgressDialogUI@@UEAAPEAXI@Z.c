/*
 * XREFs of ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x1800361A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1800361D4 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CProgressDialogUI *__fastcall CProgressDialogUI::`vector deleting destructor'(CProgressDialogUI *this, char a2)
{
  CProgressDialogUI::~CProgressDialogUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x288uLL);
  return this;
}

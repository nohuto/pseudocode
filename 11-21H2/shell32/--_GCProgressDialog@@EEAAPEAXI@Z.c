/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x1804484DC
 * Callers:
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x1801436E0 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18001B110 (--1CProgressDialog@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

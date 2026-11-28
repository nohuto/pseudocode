/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x1804CFFB0
 * Callers:
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x180179060 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ @ 0x1800333DC (--1CProgressDialog@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

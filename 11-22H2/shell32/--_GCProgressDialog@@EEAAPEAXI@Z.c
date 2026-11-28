/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x1804D0640
 * Callers:
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x180178B10 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18003700C (--1CProgressDialog@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

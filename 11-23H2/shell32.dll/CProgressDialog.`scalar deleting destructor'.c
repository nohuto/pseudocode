/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

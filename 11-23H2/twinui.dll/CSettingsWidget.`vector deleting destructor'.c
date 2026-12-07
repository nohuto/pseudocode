/*
 * XREFs of ??_ECSettingsWidget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CSettingsWidget *__fastcall CSettingsWidget::`vector deleting destructor'(CSettingsWidget *this, char a2)
{
  *(_QWORD *)this = &CSettingsWidget::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}

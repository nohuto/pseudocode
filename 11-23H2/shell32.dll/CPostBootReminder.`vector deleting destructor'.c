/*
 * XREFs of ??_ECPostBootReminder@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CPostBootReminder *__fastcall CPostBootReminder::`vector deleting destructor'(CPostBootReminder *this, char a2)
{
  *((_DWORD *)this + 7) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

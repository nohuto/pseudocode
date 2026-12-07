/*
 * XREFs of ??_ECPenProcessInfo@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CPenProcessInfo *__fastcall CPenProcessInfo::`vector deleting destructor'(CPenProcessInfo *this, char a2)
{
  *(_QWORD *)this = &CPenProcessInfo::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}

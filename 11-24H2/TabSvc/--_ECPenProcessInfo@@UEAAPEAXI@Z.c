/*
 * XREFs of ??_ECPenProcessInfo@@UEAAPEAXI@Z @ 0x18001D140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CPenProcessInfo *__fastcall CPenProcessInfo::`vector deleting destructor'(CPenProcessInfo *this, char a2)
{
  *(_QWORD *)this = &CPenProcessInfo::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

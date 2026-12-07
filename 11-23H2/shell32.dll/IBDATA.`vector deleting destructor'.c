/*
 * XREFs of ??_EIBDATA@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

IBDATA *__fastcall IBDATA::`vector deleting destructor'(IBDATA *this, char a2)
{
  *(_QWORD *)this = &IBDATA::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

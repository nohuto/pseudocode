/*
 * XREFs of ??_EISearchAppPositioner@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

ISearchAppPositioner *__fastcall ISearchAppPositioner::`vector deleting destructor'(
        ISearchAppPositioner *this,
        char a2)
{
  *(_QWORD *)this = &ISearchAppPositioner::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

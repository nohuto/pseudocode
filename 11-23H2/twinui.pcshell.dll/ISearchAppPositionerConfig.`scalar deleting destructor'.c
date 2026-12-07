/*
 * XREFs of ??_GISearchAppPositionerConfig@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

ISearchAppPositionerConfig *__fastcall ISearchAppPositionerConfig::`scalar deleting destructor'(
        ISearchAppPositionerConfig *this,
        char a2)
{
  *(_QWORD *)this = &ISearchAppPositionerConfig::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

/*
 * XREFs of ??_GIUndockedSearchAppExperienceManagerConfig@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

IUndockedSearchAppExperienceManagerConfig *__fastcall IUndockedSearchAppExperienceManagerConfig::`scalar deleting destructor'(
        IUndockedSearchAppExperienceManagerConfig *this,
        char a2)
{
  *(_QWORD *)this = &IUndockedSearchAppExperienceManagerConfig::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

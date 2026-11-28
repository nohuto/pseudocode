/*
 * XREFs of ??_EWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180107180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider *__fastcall SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider::`vector deleting destructor'(
        SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider *this,
        char a2)
{
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ??_GLaunchCortanaService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CreativeFramework::Actions::LaunchCortanaService *__fastcall CreativeFramework::Actions::LaunchCortanaService::`scalar deleting destructor'(
        CreativeFramework::Actions::LaunchCortanaService *this,
        char a2)
{
  *(_QWORD *)this = &CreativeFramework::Actions::IActionService::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}

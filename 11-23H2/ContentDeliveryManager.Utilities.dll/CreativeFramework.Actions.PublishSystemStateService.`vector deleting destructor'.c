/*
 * XREFs of ??_EPublishSystemStateService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchAppByIdService@Actions@CreativeFramework@@UEAA@XZ
 */

const void **__fastcall CreativeFramework::Actions::PublishSystemStateService::`vector deleting destructor'(
        const void **this,
        char a2)
{
  CreativeFramework::Actions::LaunchAppByIdService::~LaunchAppByIdService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}

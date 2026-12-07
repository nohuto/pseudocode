/*
 * XREFs of ??_GPublishWindowsTipService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PublishWindowsTipService@Actions@CreativeFramework@@UEAA@XZ
 */

const void **__fastcall CreativeFramework::Actions::PublishWindowsTipService::`scalar deleting destructor'(
        const void **this,
        char a2)
{
  CreativeFramework::Actions::PublishWindowsTipService::~PublishWindowsTipService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}

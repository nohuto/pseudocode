/*
 * XREFs of ??_EAddTileToCollectionService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AddTileToCollectionService@Actions@CreativeFramework@@UEAA@XZ
 */

CreativeFramework::Actions::AddTileToCollectionService *__fastcall CreativeFramework::Actions::AddTileToCollectionService::`vector deleting destructor'(
        CreativeFramework::Actions::AddTileToCollectionService *this,
        char a2)
{
  CreativeFramework::Actions::AddTileToCollectionService::~AddTileToCollectionService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}

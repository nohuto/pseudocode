/*
 * XREFs of _CreativeFramework::Actions::NotificationManagerService::NotificationManagerService_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@XZ
 */

void __fastcall CreativeFramework::Actions::NotificationManagerService::NotificationManagerService_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    CreativeFramework::TargetedContentLayoutHelpers::Tile::~Tile((const void **)(a2 + 400));
  }
}

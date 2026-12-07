/*
 * XREFs of _CreativeFramework::SubscribedContentUtils::GetFriendlySubscriptionNameFromPlacementId_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@XZ
 */

void __fastcall CreativeFramework::SubscribedContentUtils::GetFriendlySubscriptionNameFromPlacementId_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    CreativeFramework::TargetedContentLayoutHelpers::Tile::~Tile((const void **)(a2 + 144));
  }
}

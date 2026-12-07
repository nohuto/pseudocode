/*
 * XREFs of _Windows::Services::TargetedContent::Internal::CreateCurrentTriggerState_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@XZ
 */

void __fastcall Windows::Services::TargetedContent::Internal::CreateCurrentTriggerState_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    CreativeFramework::TargetedContentLayoutHelpers::Tile::~Tile((const void **)(a2 + 96));
  }
}

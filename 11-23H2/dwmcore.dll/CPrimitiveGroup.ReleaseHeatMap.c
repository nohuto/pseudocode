/*
 * XREFs of ?ReleaseHeatMap@CPrimitiveGroup@@AEAAXXZ
 * Callers:
 *     ??1CPrimitiveGroup@@MEAA@XZ
 *     ?BuildHeatMap@CPrimitiveGroup@@AEAAJXZ
 *     ?EnsureDrawListGenerator@CPrimitiveGroup@@AEAAJXZ
 * Callees:
 *     ??$ReleaseInterface@UID2D1PrivateCompositorBuffer@@@@YAXAEAPEAUID2D1PrivateCompositorBuffer@@@Z
 *     ?ReleasePrimitiveCaches@CPrimitiveGroup@@AEAAX_N@Z
 */

void __fastcall CPrimitiveGroup::ReleaseHeatMap(CPrimitiveGroup *this)
{
  CPrimitiveGroup::ReleasePrimitiveCaches(this, 1);
  ReleaseInterface<ID2D1PrivateCompositorBuffer>((__int64 *)this + 80);
  ReleaseInterface<ID2D1PrivateCompositorBuffer>((__int64 *)this + 81);
}

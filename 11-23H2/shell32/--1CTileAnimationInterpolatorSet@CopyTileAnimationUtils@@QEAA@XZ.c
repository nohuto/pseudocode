/*
 * XREFs of ??1CTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QEAA@XZ @ 0x180570F30
 * Callers:
 *     ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z @ 0x1803F2FC4 (--$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YA.c)
 * Callees:
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803F2F84 (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTil.c)
 */

void __fastcall CopyTileAnimationUtils::CTileAnimationInterpolatorSet::~CTileAnimationInterpolatorSet(
        CopyTileAnimationUtils::CTileAnimationInterpolatorSet *this)
{
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>((__int64 (__fastcall ****)(_QWORD, __int64))this + 1);
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>((__int64 (__fastcall ****)(_QWORD, __int64))this + 2);
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>((__int64 (__fastcall ****)(_QWORD, __int64))this + 3);
}

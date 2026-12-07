/*
 * XREFs of ?IsRectangular@CProjectedShadowCaster@@QEBA_NXZ
 * Callers:
 *     ?CanUseFastShadow@CProjectedShadow@@AEBA_NXZ
 *     ?IsShadowAxisAlignedRectToReceiver@CProjectedShadow@@AEBA_NXZ
 * Callees:
 *     ?GetEffectiveMaskBrush@CProjectedShadowCaster@@QEBAPEAVCBrush@@XZ
 *     ?TryGetAxisAlignedRectangle@CGeometry@@QEAA_NPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CProjectedShadowCaster::IsRectangular(CProjectedShadowCaster *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rdx
  CGeometry *v6; // rcx
  char result; // al
  struct CBrush *EffectiveMaskBrush; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this + 8);
  v6 = *(CGeometry **)(v4 + 248);
  if ( !v6
    || (v9 = 0LL,
        (result = CGeometry::TryGetAxisAlignedRectangle(v6, (const struct D2D_SIZE_F *)(v4 + 140), &v9, a4)) != 0) )
  {
    EffectiveMaskBrush = CProjectedShadowCaster::GetEffectiveMaskBrush(this);
    return (*(__int64 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)EffectiveMaskBrush + 56LL))(
             EffectiveMaskBrush,
             22LL);
  }
  return result;
}

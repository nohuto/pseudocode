/*
 * XREFs of ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 * Callers:
 *     ??0CRectanglesShape@@QEAA@AEBUMilRectF@@@Z
 *     ?CreateHitTestRegions@CPrimitiveGroup@@AEBAJXZ
 *     ?EnsureD2DGeometry@CRegionShape@@AEBAJXZ
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Reset@CRectanglesShape@@IEAAXXZ
 *     ?ResolveSharedMemoryBuffer@CPrimitiveGroup@@AEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ReleaseInterface<ID2D1Geometry>(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *a1 = 0LL;
  }
  return result;
}

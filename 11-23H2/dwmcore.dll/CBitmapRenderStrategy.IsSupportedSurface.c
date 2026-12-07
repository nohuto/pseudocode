/*
 * XREFs of ?IsSupportedSurface@CBitmapRenderStrategy@@SA_NPEBVCResource@@@Z
 * Callers:
 *     ?FindCommonRenderStrategy@CSurfaceBrush@@KAPEAVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CBitmapRenderStrategy::IsSupportedSurface(const struct CResource *a1)
{
  char v2; // bl

  v2 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 42LL)
    || (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 13LL) )
  {
    return 1;
  }
  return v2;
}

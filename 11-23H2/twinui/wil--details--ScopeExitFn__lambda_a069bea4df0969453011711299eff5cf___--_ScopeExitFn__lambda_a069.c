/*
 * XREFs of wil::details::ScopeExitFn__lambda_a069bea4df0969453011711299eff5cf___::_ScopeExitFn__lambda_a069bea4df0969453011711299eff5cf___ @ 0x18041F030
 * Callers:
 *     ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z @ 0x18041F068 (-CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a069bea4df0969453011711299eff5cf___::_ScopeExitFn__lambda_a069bea4df0969453011711299eff5cf___(
        __int64 a1)
{
  _QWORD *v1; // rax
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 32LL))(*v1);
  }
  return result;
}

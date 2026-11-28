/*
 * XREFs of ?_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803FCBE8
 * Callers:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803FF6F0 (-_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803F2F84 (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTil.c)
 *     ??0CCubicBezierLinearInterpolator@Interpolators@@QEAA@NNNNNNNN@Z @ 0x1806BB148 (--0CCubicBezierLinearInterpolator@Interpolators@@QEAA@NNNNNNNN@Z.c)
 */

__int64 __fastcall COperationStatusService::_CreateBezierInterpolator(
        COperationStatusService *this,
        double a2,
        double a3,
        struct Interpolators::CTileAnimationInterpolator **a4)
{
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rax
  struct Interpolators::CTileAnimationInterpolator *v7; // rdi
  int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, __int64); // [rsp+80h] [rbp+8h] BYREF

  v10 = (__int64 (__fastcall ***)(_QWORD, __int64))this;
  *a4 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( !v5 )
  {
    v10 = 0LL;
    goto LABEL_6;
  }
  v6 = (__int64 (__fastcall ***)(_QWORD, __int64))Interpolators::CCubicBezierLinearInterpolator::CCubicBezierLinearInterpolator(
                                                    (Interpolators::CCubicBezierLinearInterpolator *)v5,
                                                    0.0,
                                                    0.0,
                                                    1.0,
                                                    1.0,
                                                    0.1,
                                                    _xmm,
                                                    *(&_xmm + 1),
                                                    1.0);
  v10 = v6;
  v7 = (struct Interpolators::CTileAnimationInterpolator *)v6;
  if ( !v6 )
  {
LABEL_6:
    v8 = -2147024882;
    goto LABEL_7;
  }
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)))(*v6)[2])(v6);
  if ( v8 < 0 )
  {
LABEL_7:
    CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(&v10);
    return (unsigned int)v8;
  }
  *a4 = v7;
  return (unsigned int)v8;
}

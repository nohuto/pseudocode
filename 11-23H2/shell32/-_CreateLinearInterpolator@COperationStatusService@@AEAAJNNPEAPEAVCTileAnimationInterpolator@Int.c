/*
 * XREFs of ?_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803FCFC8
 * Callers:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803FF6F0 (-_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803F2F84 (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTil.c)
 */

__int64 __fastcall COperationStatusService::_CreateLinearInterpolator(
        COperationStatusService *this,
        double a2,
        double a3,
        struct Interpolators::CTileAnimationInterpolator **a4)
{
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rax
  struct Interpolators::CTileAnimationInterpolator *v6; // rbx
  int v7; // edi
  __int64 (__fastcall ***v9)(_QWORD, __int64); // [rsp+50h] [rbp+8h] BYREF

  v9 = (__int64 (__fastcall ***)(_QWORD, __int64))this;
  *a4 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  v6 = (struct Interpolators::CTileAnimationInterpolator *)v5;
  if ( !v5 )
  {
    v9 = 0LL;
    v7 = -2147024882;
    goto LABEL_5;
  }
  v9 = v5;
  *(_OWORD *)v5 = 0LL;
  *((_OWORD *)v5 + 1) = 0LL;
  v5[4] = 0LL;
  v5[4] = 0LL;
  *v5 = (__int64 (__fastcall **)(_QWORD, __int64))&Interpolators::CLinearInterpolator::`vftable';
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)))*(&Interpolators::CLinearInterpolator::`vftable'
                                                                           + 2))(v5);
  if ( v7 < 0 )
  {
LABEL_5:
    CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(&v9);
    return (unsigned int)v7;
  }
  *a4 = v6;
  return (unsigned int)v7;
}

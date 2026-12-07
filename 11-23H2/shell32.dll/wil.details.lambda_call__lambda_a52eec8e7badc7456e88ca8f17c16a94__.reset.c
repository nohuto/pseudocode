/*
 * XREFs of ?reset@?$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAAXXZ
 * Callers:
 *     ??1?$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAA@XZ
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::details::lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>::reset(_BYTE *a1)
{
  int v1; // eax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1505LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v1,
        v2);
    }
  }
}

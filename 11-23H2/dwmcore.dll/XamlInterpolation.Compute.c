/*
 * XREFs of ?Compute@XamlInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Interpolate@KeyframeInterpolation@@QEAAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall XamlInterpolation::Compute(
        __int64 a1,
        float a2,
        int a3,
        struct _D3DCOLORVALUE *a4,
        struct _D3DCOLORVALUE *a5,
        struct _D3DCOLORVALUE *a6)
{
  __int64 v8; // rax
  double v10; // xmm6_8

  v8 = *(_QWORD *)a1;
  if ( *(_DWORD *)(a1 + 24) )
  {
    if ( *(_DWORD *)(a1 + 24) == 1 )
    {
      v10 = 1.0 - (*(double (**)(void))(v8 + 40))();
    }
    else if ( a2 >= 0.5 )
    {
      v10 = (1.0 - (*(double (**)(void))(v8 + 40))()) * 0.5 + 0.5;
    }
    else
    {
      v10 = (*(double (**)(void))(v8 + 40))() * 0.5;
    }
  }
  else
  {
    v10 = (*(double (**)(void))(v8 + 40))();
  }
  KeyframeInterpolation::Interpolate(a1, v10, a3, a4, a5, a6);
}

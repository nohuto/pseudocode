/*
 * XREFs of ?SetProperty@CAnimationController@@EEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPlaybackRateChanged@CAnimationController@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetProgress@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@QEAAJM@Z
 */

__int64 __fastcall CAnimationController::SetProperty(__int64 a1, int a2, int a3, float *a4)
{
  int v4; // edx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 != 18 )
  {
    return 2147942487LL;
  }
  v4 = a2 - 1;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      *(_BYTE *)(a1 + 120) |= 8u;
      if ( *a4 != *(float *)(a1 + 84) )
      {
        *(float *)(a1 + 84) = *a4;
        CAnimationController::OnPlaybackRateChanged((CAnimationController *)a1);
      }
      return 0LL;
    }
    return 2147942487LL;
  }
  *(_BYTE *)(a1 + 120) |= 4u;
  v5 = CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>::SetProgress((float *)a1, *a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    66LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\animationcontroller.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}

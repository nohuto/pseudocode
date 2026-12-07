/*
 * XREFs of ?Initialize@CAccentAcrylicBlurBehind@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CVisual@@MEAAJXZ
 *     ?InitializeDComp@CAccentAcrylicBlurBehind@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAccentAcrylicBlurBehind::Initialize(CAccentAcrylicBlurBehind *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CVisual::Initialize(this);
  v3 = 0;
  v4 = v2;
  if ( v2 >= 0 )
  {
    v6 = CAccentAcrylicBlurBehind::InitializeDComp(this);
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    return v3;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1221LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)v2);
    return v4;
  }
}

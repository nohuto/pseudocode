/*
 * XREFs of ?ValidateVisual@CButton@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCrossfade@CButton@@AEAAXXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 */

__int64 __fastcall CButton::ValidateVisual(CButton *this)
{
  int v1; // eax
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 22);
  if ( (v1 & 0x10000) != 0 )
  {
    if ( (v1 & 0x8000) == 0 )
    {
      CButton::UpdateCrossfade(this);
    }
    *((_DWORD *)this + 22) &= ~0x10000u;
    v1 = *((_DWORD *)this + 22);
  }
  if ( (v1 & 0x8000) != 0 )
  {
    v3 = CButton::RedrawVisual(this);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        194LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    *((_DWORD *)this + 22) &= ~0x8000u;
  }
  v5 = CVisual::ValidateVisual(this);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    198LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}

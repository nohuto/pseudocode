/*
 * XREFs of ?ValidateVisual@CSolidRectangleVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateInstructions@CSolidRectangleVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CSolidRectangleVisual::ValidateVisual(CSolidRectangleVisual *this)
{
  int updated; // eax
  unsigned int v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_DWORD *)this + 22) & 0x4000) != 0 )
  {
    updated = CSolidRectangleVisual::_UpdateInstructions(this);
    v3 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        28LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\solidrectanglevisual.cpp",
        (const char *)(unsigned int)updated);
      return v3;
    }
    *((_DWORD *)this + 22) &= ~0x4000u;
  }
  v5 = CRenderDataVisual::ValidateVisual(this);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    32LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\solidrectanglevisual.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}

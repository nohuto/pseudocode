/*
 * XREFs of ?SetDpi@CAcrylicSheet@@QEAAJH@Z
 * Callers:
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??4?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAUISpriteVisual@Composition@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAcrylicSheet::SetDpi(CAcrylicSheet *this, int a2)
{
  __int64 v2; // rbx
  struct Windows::UI::Composition::ISpriteVisual *v3; // rdx
  int v4; // eax
  unsigned int v5; // ebx
  std::_Ref_count_base *v7[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 == *((_DWORD *)this + 117) )
  {
    return 0LL;
  }
  v2 = *((_QWORD *)this + 38);
  *((_DWORD *)this + 117) = a2;
  if ( !v2 || a2 == *(_DWORD *)(v2 + 324) )
  {
    return 0LL;
  }
  *(_DWORD *)(v2 + 324) = a2;
  *(_OWORD *)v7 = 0LL;
  std::shared_ptr<CWindowBorder::CCachedBorderBrush>::operator=((_QWORD *)(v2 + 288), (__int64 *)v7);
  if ( v7[1] )
  {
    std::_Ref_count_base::_Decref(v7[1]);
  }
  v3 = *(struct Windows::UI::Composition::ISpriteVisual **)(v2 + 280);
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = CWindowBorder::CreateAndAttachBorderBrush((CWindowBorder *)v2, v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    586LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    851LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
    (const char *)v5);
  return v5;
}

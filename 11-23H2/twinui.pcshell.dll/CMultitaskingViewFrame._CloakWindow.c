/*
 * XREFs of ?_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z
 *     ?Hide@CMultitaskingViewFrame@@UEAAJXZ
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CMultitaskingViewFrame::_CloakWindow(CMultitaskingViewFrame *this, unsigned __int8 a2)
{
  HWND v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvAttribute; // [rsp+38h] [rbp+10h] BYREF

  v2 = (HWND)*((_QWORD *)this + 6);
  pvAttribute = a2;
  v3 = DwmSetWindowAttribute(v2, 0xDu, &pvAttribute, 4u);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      839LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}

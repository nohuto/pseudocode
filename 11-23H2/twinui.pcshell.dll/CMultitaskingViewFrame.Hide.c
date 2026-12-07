/*
 * XREFs of ?Hide@CMultitaskingViewFrame@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CMultitaskingViewFrame::Hide(CMultitaskingViewFrame *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CMultitaskingViewFrame::_CloakWindow(this, 1u);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      529LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v1);
  }
  return v2;
}

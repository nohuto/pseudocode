/*
 * XREFs of ?ControlGainedWithResult@CompactOverlayPositioner@@UEAAJPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CompactOverlayPositioner::ControlGainedWithResult(
        CompactOverlayPositioner *this,
        struct IObjectArray *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CompactOverlayPositioner::ControlGainedHelper((CompactOverlayPositioner *)((char *)this - 104), a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1001LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}

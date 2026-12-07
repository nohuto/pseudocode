/*
 * XREFs of ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ
 */

__int64 __fastcall FullscreenEventListener::OnRudeWindowStateChange(__int64 a1)
{
  int updated; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = FullscreenEventListener::UpdateFullscreenStatus((FullscreenEventListener *)(a1 - 8));
  v2 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    177LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)updated);
  return v2;
}

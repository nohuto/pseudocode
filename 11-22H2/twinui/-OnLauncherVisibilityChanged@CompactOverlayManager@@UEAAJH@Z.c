/*
 * XREFs of ?OnLauncherVisibilityChanged@CompactOverlayManager@@UEAAJH@Z @ 0x1800356C0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x1800356F4 (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CompactOverlayManager::OnLauncherVisibilityChanged(CompactOverlayManager *this, int a2)
{
  int updated; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 608) = a2 != 0;
  updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)((char *)this - 104));
  v3 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x170,
    (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)updated,
    v5);
  return v3;
}

/*
 * XREFs of ?OnLauncherVisibilityChanged@CompactOverlayManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ
 */

__int64 __fastcall CompactOverlayManager::OnLauncherVisibilityChanged(
        CompactOverlayManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int updated; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 608) = (_DWORD)a2 != 0;
  updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)((char *)this - 104), a2, a3, a4);
  v5 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    368LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)updated);
  return v5;
}

/*
 * XREFs of ?GetRectForFlyoutButton@PeoplePaneViewManager@@UEAAJPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRectFromPropertySet@PeoplePaneViewManager@@AEAAJPEBGPEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall PeoplePaneViewManager::GetRectForFlyoutButton(PeoplePaneViewManager *this, struct tagRECT *a2)
{
  int RectFromPropertySet; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  RectFromPropertySet = PeoplePaneViewManager::GetRectFromPropertySet(
                          (PeoplePaneViewManager *)((char *)this - 88),
                          L"FlyoutButtonRect",
                          a2);
  v3 = RectFromPropertySet;
  if ( RectFromPropertySet >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    339LL,
    (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
    (const char *)(unsigned int)RectFromPropertySet);
  return v3;
}

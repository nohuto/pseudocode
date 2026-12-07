/*
 * XREFs of ?SetDrawingRegionComplex@CUndockedSearchAppExperienceManagerConfig@@UEAAXPEAUHWND__@@AEBUtagRECT@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?SetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@AEBAXPEAUHWND__@@AEBUtagRECT@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 */

void __fastcall CUndockedSearchAppExperienceManagerConfig::SetDrawingRegionComplex(
        __int64 a1,
        HWND a2,
        struct tagRECT *a3,
        struct tagRECT **a4)
{
  unsigned int v8; // ebx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = IsRectEmpty(a3) ? 2 : 0;
  CUndockedSearchAppExperienceManagerConfig::SetWindowRegionAsync(a1, (__int64)a2, a3, a4);
  if ( !SetPropW(a2, L"UIA_WindowVisibilityOverridden", (HANDLE)v8) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x1ED,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v9);
  }
}

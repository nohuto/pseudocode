/*
 * XREFs of ?CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIObjectArray@@PEAUIVirtualDesktop@@1@Z @ 0x18035C600
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180052500 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::CurrentVirtualDesktopChanged(
        CGlobalRudeWindowManager *this,
        struct IObjectArray *a2,
        struct IVirtualDesktop *a3,
        struct IVirtualDesktop *a4)
{
  char *v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (char *)this - 112;
  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState((__int64)v4, 8, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x173,
                           (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v5);
  }
  return result;
}

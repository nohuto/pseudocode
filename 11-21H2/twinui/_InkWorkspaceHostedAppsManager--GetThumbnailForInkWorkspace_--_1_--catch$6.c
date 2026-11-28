/*
 * XREFs of _InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace_::_1_::catch$6 @ 0x1802FA00C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014FF54 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 440),
                           (void *)0x6A,
                           (int)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
                           a4);
  return 0LL;
}

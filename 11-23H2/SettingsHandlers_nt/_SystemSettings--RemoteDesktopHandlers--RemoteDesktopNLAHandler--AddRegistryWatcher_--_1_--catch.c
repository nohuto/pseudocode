/*
 * XREFs of _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::catch$25 @ 0x180277C6A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180027B98 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::catch_25(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 248),
                           (void *)0x231,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopset"
                                "tingshandler.cpp",
                           a4);
  return 0LL;
}

/*
 * XREFs of _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::catch$51 @ 0x180249B36
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800233D8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::catch_51(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 232),
                           (void *)0x231,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopset"
                                "tingshandler.cpp",
                           a4);
  return 0LL;
}

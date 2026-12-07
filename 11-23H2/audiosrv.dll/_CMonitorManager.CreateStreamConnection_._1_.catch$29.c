/*
 * XREFs of _CMonitorManager::CreateStreamConnection_::_1_::catch$29
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CMonitorManager::CreateStreamConnection_::_1_::catch_29(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 72),
                            (void *)0x90,
                            (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
                            a4);
  return 0LL;
}

/*
 * XREFs of _CLockedList_CAudioSessionNotificationProcess_1_0_::ForEachEntry_::_1_::catch$12
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CLockedList_CAudioSessionNotificationProcess_1_0_::ForEachEntry_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0xDF,
                           (__int64)"avcore\\audiocore\\Include\\LockedList.h",
                           a4);
  return 0LL;
}

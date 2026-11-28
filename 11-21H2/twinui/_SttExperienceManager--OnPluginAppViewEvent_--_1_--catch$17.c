/*
 * XREFs of _SttExperienceManager::OnPluginAppViewEvent_::_1_::catch$17 @ 0x1803CD3AA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014FF54 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SttExperienceManager::OnPluginAppViewEvent_::_1_::catch_17(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x214,
                           (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                           a4);
  return 0LL;
}

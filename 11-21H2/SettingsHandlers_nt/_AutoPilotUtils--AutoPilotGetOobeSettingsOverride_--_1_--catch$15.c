/*
 * XREFs of _AutoPilotUtils::AutoPilotGetOobeSettingsOverride_::_1_::catch$15 @ 0x18023EA97
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180022698 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall AutoPilotUtils::AutoPilotGetOobeSettingsOverride_::_1_::catch_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x2A,
    (int)"onecoreuap\\internal\\admin\\inc\\AutopilotUtilsPublic.h",
    a4);
  return 0LL;
}

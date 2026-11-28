/*
 * XREFs of _InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag_::_1_::catch$14 @ 0x18024C821
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800233D8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag_::_1_::catch_14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 168),
                           (void *)0x161,
                           (int)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
                           a4);
  return 0LL;
}

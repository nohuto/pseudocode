/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::Input::InkAndPen::InkPlatformSettings__::_1_::catch$22 @ 0x1803E68EC
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014CE58 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::cloud_store::unmarshal_Windows::Data::Input::InkAndPen::InkPlatformSettings__::_1_::catch_22(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 232),
    (void *)0x6AE,
    (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
    a4);
  *(_BYTE *)(*(_QWORD *)(a2 + 240) + 97LL) = 1;
  return 0LL;
}

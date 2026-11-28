/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch$32 @ 0x1802488D2
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180022698 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch_32(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 392),
    (void *)0x5FE,
    (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
    a4);
  *(_BYTE *)(*(_QWORD *)(a2 + 400) + 137LL) = 1;
  return 0LL;
}

/*
 * XREFs of _Microsoft::Diagnostics::Utils::Container::MapLegacyContainerOwnerToTelemetryId_::_1_::catch$14 @ 0x18031FF7D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Container::MapLegacyContainerOwnerToTelemetryId_::_1_::catch_14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 200),
                           (void *)0x68,
                           (__int64)"onecore\\Base\\telemetry\\utc\\include\\ContainerUtils.h",
                           a4);
  return 0LL;
}

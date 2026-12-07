/*
 * XREFs of ?value@?$optional@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@std@@QEGAAAEAVPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@XZ
 * Callers:
 *     ?PinItemFromTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 */

__int64 __fastcall std::optional<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 320) )
  {
    std::_Throw_bad_optional_access();
  }
  return a1;
}

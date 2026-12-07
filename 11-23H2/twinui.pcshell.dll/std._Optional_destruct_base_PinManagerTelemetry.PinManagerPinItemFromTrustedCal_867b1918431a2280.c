/*
 * XREFs of ??1?$_Optional_destruct_base@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1?$optional@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@std@@QEAA@XZ
 * Callees:
 *     ??1PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAA@XZ
 */

void __fastcall std::_Optional_destruct_base<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller,0>::~_Optional_destruct_base<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller,0>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 320) )
  {
    PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::~PinManagerPinItemFromTrustedCaller((volatile signed __int32 **)a1);
  }
}

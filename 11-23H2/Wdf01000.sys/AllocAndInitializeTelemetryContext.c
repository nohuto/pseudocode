/*
 * XREFs of AllocAndInitializeTelemetryContext
 * Callers:
 *     FxAllocateDriverGlobals
 * Callees:
 *     <none>
 */

void __fastcall AllocAndInitializeTelemetryContext(_FX_TELEMETRY_CONTEXT **TelemetryContext)
{
  UUID *Pool2; // rax
  _FX_TELEMETRY_CONTEXT *v3; // rbx

  Pool2 = (UUID *)ExAllocatePool2(0x40uLL, 0x14uLL, 'rDxF');
  v3 = (_FX_TELEMETRY_CONTEXT *)Pool2;
  if ( Pool2 )
  {
    if ( ExUuidCreate(Pool2) >= 0 )
    {
      v3->DoOnceFlagsBitmap = 0;
    }
    else
    {
      ExFreePoolWithTag(v3, 0);
      v3 = 0LL;
    }
  }
  *TelemetryContext = v3;
}

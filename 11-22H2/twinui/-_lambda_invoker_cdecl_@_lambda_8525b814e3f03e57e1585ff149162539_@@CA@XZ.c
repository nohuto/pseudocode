/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_8525b814e3f03e57e1585ff149162539_@@CA@XZ @ 0x1801AAD60
 * Callers:
 *     <none>
 * Callees:
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1800B12A0 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

void __fastcall _lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      TouchPadGestureTelemetryImpl::`vector deleting destructor'((TouchPadGestureTelemetryImpl *)Context, 0);
  }
}

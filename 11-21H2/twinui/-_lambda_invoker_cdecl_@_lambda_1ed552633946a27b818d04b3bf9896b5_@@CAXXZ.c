/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ @ 0x180437C70
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize_0 @ 0x1800A9326 (InitOnceBeginInitialize_0.c)
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x180119DE0 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

void __fastcall _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      TouchPadGestureTelemetryImpl::`vector deleting destructor'((TouchPadGestureTelemetryImpl *)Context, 0);
  }
}

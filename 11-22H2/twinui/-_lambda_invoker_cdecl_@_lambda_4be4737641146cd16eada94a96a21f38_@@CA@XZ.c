/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4be4737641146cd16eada94a96a21f38_@@CA@XZ @ 0x18041EF20
 * Callers:
 *     <none>
 * Callees:
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1800B12A0 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

unsigned int _lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  result = InitOnceBeginInitialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)TouchPadGestureTelemetryImpl::`vector deleting destructor'(
                             (TouchPadGestureTelemetryImpl *)Context,
                             0);
  }
  return result;
}

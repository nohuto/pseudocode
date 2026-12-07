/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z
 *     InitOnceBeginInitialize_0
 */

void __fastcall _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
    {
      CoCreateInstanceAsSystemTelemetry::`scalar deleting destructor'((CoCreateInstanceAsSystemTelemetry *)Context, 0);
    }
  }
}

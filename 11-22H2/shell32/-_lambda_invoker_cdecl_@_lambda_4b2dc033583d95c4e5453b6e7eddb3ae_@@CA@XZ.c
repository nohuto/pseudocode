/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4b2dc033583d95c4e5453b6e7eddb3ae_@@CA@XZ @ 0x180615BF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1800FDC50 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int _lambda_4b2dc033583d95c4e5453b6e7eddb3ae_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(
             &`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)FileExplorerTelemetry::`vector deleting destructor'((FileExplorerTelemetry *)Context, 0);
  }
  return result;
}

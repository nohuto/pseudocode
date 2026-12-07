/*
 * XREFs of _lambda_368b033a81a9ff5b62db10e322fc5b96_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     RIMConfigureDeviceFeedback
 */

char __fastcall lambda_368b033a81a9ff5b62db10e322fc5b96_::_lambda_invoker_cdecl_(UNICODE_STRING *a1, void *a2)
{
  __int64 Buffer_low; // rcx
  __int64 v4; // rax
  int v5; // edx

  Buffer_low = LODWORD(a1[12].Buffer);
  if ( (Buffer_low & 0x80u) != 0LL && *((_DWORD *)a1[29].Buffer + 6) == 7 && (Buffer_low & 0x400) != 0 )
  {
    v4 = SGDGetUserSessionState(Buffer_low);
    if ( (*(_DWORD *)(v4 + 16820) & 0x10000) != 0 )
    {
      v5 = *(char *)(v4 + 16821);
    }
    else
    {
      v5 = 0;
    }
    RIMConfigureDeviceFeedback(a1, v5);
  }
  return 1;
}

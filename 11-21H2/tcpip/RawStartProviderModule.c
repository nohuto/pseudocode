/*
 * XREFs of RawStartProviderModule @ 0x1C00C3520
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport @ 0x1C00C3558 (InetStartTlProviderTransport.c)
 */

__int64 __fastcall RawStartProviderModule(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = InetStartTlProviderTransport(RawInetTransport, a2, &RawTlProviderCharacteristics, &RawTlProviderDispatch);
  if ( (int)result >= 0 )
    RawStartedModules |= 0x10uLL;
  return result;
}

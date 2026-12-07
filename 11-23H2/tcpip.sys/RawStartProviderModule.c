/*
 * XREFs of RawStartProviderModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport
 */

NTSTATUS __fastcall RawStartProviderModule(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  result = InetStartTlProviderTransport(
             (__int64)RawInetTransport,
             a2,
             (__int64)&RawTlProviderCharacteristics,
             (__int64)&RawTlProviderDispatch);
  if ( result >= 0 )
  {
    RawStartedModules |= 0x10uLL;
  }
  return result;
}

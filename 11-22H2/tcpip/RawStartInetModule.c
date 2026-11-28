/*
 * XREFs of RawStartInetModule @ 0x1C00C7B40
 * Callers:
 *     <none>
 * Callees:
 *     InetInitializeTransport @ 0x1C00C7BE0 (InetInitializeTransport.c)
 */

__int64 RawStartInetModule()
{
  __int64 *v0; // rax
  __int64 result; // rax

  KeInitializeSpinLock(&RawEndpointMrswLock);
  dword_1C021EF08 = 0;
  v0 = (__int64 *)&RawEndpointTable;
  do
  {
    v0[1] = (__int64)v0;
    *v0 = (__int64)v0;
    v0 += 2;
  }
  while ( (__int64)v0 < (__int64)&RawStartedModules );
  result = InetInitializeTransport(
             (int)&NPI_MS_RAW_MODULEID,
             255,
             (int)RawInitializeAf,
             (int)RawCleanupAf,
             0LL,
             (__int64)RawInitializeClient,
             (__int64)RawNlClientAddInterface,
             &RawInetTransport);
  if ( (int)result >= 0 )
    RawStartedModules |= 1uLL;
  return result;
}

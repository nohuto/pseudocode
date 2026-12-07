/*
 * XREFs of MmRegisterEtwProvider
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     MiLogBadMapper
 *     TlgRegisterAggregateProviderEx
 */

__int64 MmRegisterEtwProvider()
{
  __int64 result; // rax

  result = TlgRegisterAggregateProviderEx(byte_140C06878, (__int64)MiTracingEnabledCallback, 0LL);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)&qword_140C699A8 = byte_140C06878;
    if ( dword_140C68070 )
    {
      MiLogBadMapper(0LL, -1, 0LL);
    }
    return 0LL;
  }
  return result;
}

/*
 * XREFs of IPSecIsAhSa
 * Callers:
 *     IPSecCanOffloadV1
 *     IPSecCanOffloadV2
 *     IPSecGetCryptoProcessedLength
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsAhSa(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 184);
  if ( !v1 )
  {
    return 0LL;
  }
  while ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * (unsigned int)--v1) != 1 )
  {
    if ( !v1 )
    {
      return 0LL;
    }
  }
  return 1LL;
}

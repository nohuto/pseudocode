/*
 * XREFs of GetCachedSigningLevel @ 0x1800AB810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl GetCachedSigningLevel(
        HANDLE File,
        PULONG Flags,
        PULONG SigningLevel,
        PUCHAR Thumbprint,
        PULONG ThumbprintSize,
        PULONG ThumbprintAlgorithm)
{
  int CachedSigningLevel; // eax
  BYTE SigningLevela[24]; // [rsp+30h] [rbp-18h] BYREF

  CachedSigningLevel = NtGetCachedSigningLevel(
                         File,
                         Flags,
                         SigningLevela,
                         Thumbprint,
                         ThumbprintSize,
                         ThumbprintAlgorithm);
  if ( CachedSigningLevel < 0 )
  {
    sub_18002BF60(CachedSigningLevel);
    return 0;
  }
  else
  {
    *SigningLevel = SigningLevela[0];
    return 1;
  }
}

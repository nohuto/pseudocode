/*
 * XREFs of KeCreateEnclaveMetadataPage
 * Callers:
 *     MiDecommitHardwareEnclavePages
 *     MiInitializeEnclaveMetadataPage
 * Callees:
 *     KiEncls
 */

__int64 __fastcall KeCreateEnclaveMetadataPage(__int64 a1)
{
  if ( !_bittest64(&KeFeatureBits, 0x28u) )
  {
    return 3221225659LL;
  }
  KiEncls(0xAu, 3LL, a1, 0LL);
  return 0LL;
}

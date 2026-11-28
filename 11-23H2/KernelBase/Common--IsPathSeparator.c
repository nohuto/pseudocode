/*
 * XREFs of Common::IsPathSeparator @ 0x18000F6A0
 * Callers:
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x18000F47C (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Common::IsPathSeparator(__int16 a1)
{
  return a1 == 92 || a1 == 47;
}

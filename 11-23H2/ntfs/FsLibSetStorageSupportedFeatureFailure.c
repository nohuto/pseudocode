/*
 * XREFs of FsLibSetStorageSupportedFeatureFailure @ 0x1C020886C
 * Callers:
 *     FsLibProcessStorageSupportedFeaturesStack @ 0x1C0208684 (FsLibProcessStorageSupportedFeaturesStack.c)
 * Callees:
 *     FsLibExtractDriverName @ 0x1C020842C (FsLibExtractDriverName.c)
 *     NtfsCopyUnicodeStringFromCountedString @ 0x1C024DEB0 (NtfsCopyUnicodeStringFromCountedString.c)
 */

void __fastcall FsLibSetStorageSupportedFeatureFailure(__int64 a1, _UNICODE_STRING *a2, _WORD *a3, __int64 a4)
{
  __int64 v6; // rax

  if ( a2 && !a2->Length )
    FsLibExtractDriverName(a1, a2);
  if ( a3 && !*a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a4 + 2 * v6) );
    NtfsCopyUnicodeStringFromCountedString(a3, a4, (unsigned int)(2 * v6), 0LL);
  }
}

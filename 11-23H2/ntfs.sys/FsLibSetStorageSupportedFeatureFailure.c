/*
 * XREFs of FsLibSetStorageSupportedFeatureFailure
 * Callers:
 *     FsLibProcessStorageSupportedFeaturesStack
 * Callees:
 *     FsLibExtractDriverName
 *     NtfsCopyUnicodeStringFromCountedString
 */

void __fastcall FsLibSetStorageSupportedFeatureFailure(__int64 a1, UNICODE_STRING *a2, _WORD *a3, _WORD *a4)
{
  __int64 v6; // rax

  if ( a2 && !a2->Length )
  {
    FsLibExtractDriverName(a1, a2);
  }
  if ( a3 && !*a3 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a4[v6] );
    NtfsCopyUnicodeStringFromCountedString((UNICODE_STRING *)a3, a4, 2 * v6, 0);
  }
}

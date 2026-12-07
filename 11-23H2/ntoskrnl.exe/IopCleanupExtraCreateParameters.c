/*
 * XREFs of IopCleanupExtraCreateParameters
 * Callers:
 *     IoQueryInformationByName
 *     NtDeleteFile
 * Callees:
 *     FsRtlpCleanupEcps
 */

void __fastcall IopCleanupExtraCreateParameters(__int64 a1)
{
  _ECP_LIST *v2; // rcx

  v2 = *(_ECP_LIST **)(a1 + 168);
  if ( v2 )
  {
    if ( FsRtlpCleanupEcps(v2) )
    {
      *(_QWORD *)(a1 + 168) = 0LL;
    }
  }
}

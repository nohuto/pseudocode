/*
 * XREFs of WfpAlepLookupTokenInformationByUserTokenId @ 0x1C0171858
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1C017157C (WfpAleAcquireTokenInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C017165C (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C0171734 (WfpAleReleaseTokenInformationById.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 */

__int64 __fastcall WfpAlepLookupTokenInformationByUserTokenId(_DWORD *a1, ULONG_PTR *a2, ULONG_PTR **a3)
{
  ULONG_PTR v3; // rdx
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  ULONG_PTR *p_Signature; // rcx
  __int64 v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  v4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( !v3 )
    v3 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v3, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = &i[-5].Signature;
    if ( HIDWORD(i[-4].Linkage.Blink) == *a1 && *((_DWORD *)p_Signature + 6) == a1[1] )
    {
      *a3 = p_Signature;
      return v4;
    }
  }
  v10 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepLookupTokenInformationByUserTokenId", -1073741275);
  v4 = v10;
  if ( v10 )
    WfpReportError(v10, (int)"WfpAlepLookupTokenInformationByUserTokenId");
  return v4;
}

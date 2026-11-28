/*
 * XREFs of WfpAlepLookupUserTokenInformation @ 0x1C00C8134
 * Callers:
 *     WfpAleAcquireUserTokenInformation @ 0x1C00C7F18 (WfpAleAcquireUserTokenInformation.c)
 *     WfpAleInsertUserTokenInformation @ 0x1C00C7FE0 (WfpAleInsertUserTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01631DC (WfpAleReleaseTokenInformationById.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C00622DC (WfpHashtableFind.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepLookupUserTokenInformation(_DWORD *a1, ULONG_PTR *a2, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a3)
{
  ULONG_PTR v3; // rdx
  __int64 v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  memset(&Context, 0, sizeof(Context));
  v6 = 0LL;
  for ( i = WfpHashtableFind(&gAleMasterHashTable, v3, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( LODWORD(i[1].Linkage.Flink) == *a1 && HIDWORD(i[1].Linkage.Flink) == a1[1] )
    {
      *a3 = i;
      return v6;
    }
  }
  v9 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepLookupUserTokenInformation", -1073741275);
  v6 = v9;
  if ( v9 )
    WfpReportError(v9, (int)"WfpAlepLookupUserTokenInformation");
  return v6;
}

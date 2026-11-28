/*
 * XREFs of WfpLookupFilePathEntry @ 0x1C016D79C
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C0056780 (WfpCreateProcessNotifyRoutine.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C00571F4 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016E060 (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     WfpHashFilePath @ 0x1C016D530 (WfpHashFilePath.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpLookupFilePathEntry(const void **a1, ULONG_PTR *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  ULONG_PTR v5; // rdx
  ULONG_PTR v6; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  memset(&Context, 0, sizeof(Context));
  v4 = 0LL;
  v5 = WfpHashFilePath((__int64)a1);
  v6 = v5;
  if ( !v5 )
    v5 = -1LL;
  for ( i = RtlLookupEntryHashTable(filePathTable, v5, &Context); i; i = RtlGetNextEntryHashTable(
                                                                           filePathTable,
                                                                           &Context) )
  {
    v4 = i;
    if ( *(_DWORD *)a1 == LODWORD(i[1].Signature) && !memcmp(a1[1], i[2].Linkage.Flink, *(unsigned int *)a1) )
      break;
    v4 = 0LL;
  }
  if ( a2 )
    *a2 = v6;
  return v4;
}

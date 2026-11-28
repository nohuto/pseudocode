/*
 * XREFs of WfpHashtableCreateEx @ 0x1C00BB200
 * Callers:
 *     AleInitMasterHashTable @ 0x1C00BA86C (AleInitMasterHashTable.c)
 *     WfpHashtableCreate @ 0x1C00BAEAC (WfpHashtableCreate.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00BAF84 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00BB090 (WfpAleInitializeRemoteEndpointPartition.c)
 *     IPsecInitMasterHashTable @ 0x1C024B4C0 (IPsecInitMasterHashTable.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpHashtableCreateEx(ULONG Shift, _RTL_DYNAMIC_HASH_TABLE *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v5; // rax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+38h] [rbp+10h] BYREF

  HashTable = a2;
  v2 = 0LL;
  if ( !RtlCreateHashTable(&HashTable, Shift, 0) )
  {
    v5 = WfpReportSysErrorAsNtStatus(v3, (int)"RtlCreateHashTable", -1073741801);
    v2 = v5;
    if ( v5 )
      WfpReportError(v5, (int)"WfpHashtableCreateEx");
  }
  return v2;
}

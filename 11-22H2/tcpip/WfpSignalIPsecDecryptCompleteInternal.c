/*
 * XREFs of WfpSignalIPsecDecryptCompleteInternal @ 0x1C015ED64
 * Callers:
 *     WfpSignalIPsecDecryptCompleteIkeV2 @ 0x1C00DD6A0 (WfpSignalIPsecDecryptCompleteIkeV2.c)
 *     WfpSignalIPsecDecryptComplete @ 0x1C015ED28 (WfpSignalIPsecDecryptComplete.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpCompleteOrderEntry @ 0x1C015E02C (WfpCompleteOrderEntry.c)
 */

__int64 __fastcall WfpSignalIPsecDecryptCompleteInternal(NET_BUFFER_LIST *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  NTSTATUS Context0; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  UINT64 v15[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v15[0] = 0LL;
  Context0 = FwpsNetBufferListRetrieveContext0(a1, 7uLL, 0, 0, v15);
  if ( Context0 )
  {
    v12 = WfpReportSysErrorAsNtStatus(v11, (int)"FwpsNetBufferListRetrieveContext0", Context0);
    v5 = v12;
    if ( v12 )
      WfpReportError(v12, (int)"WfpSignalIPsecDecryptCompleteInternal");
  }
  else
  {
    v13 = v15[0];
    if ( a4 )
    {
      *(_QWORD *)(v15[0] + 56) = a5;
      *(_QWORD *)(v13 + 48) = a4;
    }
    WfpCompleteOrderEntry(v13, (__int64)a1, 0, a2, a3);
  }
  return v5;
}

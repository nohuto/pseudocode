/*
 * XREFs of McTemplateU0q_EtwWriteTransfer
 * Callers:
 *     NtfsBugcheckExceptionFilter
 *     NtfsCommonCleanup
 *     NtfsCompleteMdl
 *     NtfsExceptionFilter
 *     NtfsFreeRecentlyDeallocated
 *     NtfsReallocateReservedCompressionBuffers
 *     NtfsReallocateReservedUsaBuffer
 *     NtfsScrubData
 *     NtfsUpdateDynamicRegistrySettings
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateU0q_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF
  int *v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+80h] [rbp+18h] BYREF

  v8 = a3;
  v5 = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 2u, &v4);
}

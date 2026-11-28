/*
 * XREFs of McTemplateU0q_EtwWriteTransfer @ 0x1C0048758
 * Callers:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C004F184 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C004F504 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsBugcheckExceptionFilter @ 0x1C0056AD4 (NtfsBugcheckExceptionFilter.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01AF280 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCompleteMdl @ 0x1C0201928 (NtfsCompleteMdl.c)
 *     NtfsScrubData @ 0x1C0234578 (NtfsScrubData.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0q_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}

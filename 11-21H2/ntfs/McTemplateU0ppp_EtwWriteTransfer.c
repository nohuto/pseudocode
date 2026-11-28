/*
 * XREFs of McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C000D028 (NtfsSendUnusedClustersHint.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0027180 (NtfsFlushCompletionRoutine.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C01FD5E0 (NtfsRemoveClustersFromTPMap.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C0202A8C (NtfsZeroDaxRangeInternal.c)
 *     NtfsRepairCopiesInternal @ 0x1C0233454 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02357B4 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppp_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v4; // [rsp+40h] [rbp-40h]
  __int64 v5; // [rsp+48h] [rbp-38h]
  va_list v6; // [rsp+50h] [rbp-30h]
  __int64 v7; // [rsp+58h] [rbp-28h]
  va_list v8; // [rsp+60h] [rbp-20h]
  __int64 v9; // [rsp+68h] [rbp-18h]
  __int64 v10; // [rsp+A0h] [rbp+20h] BYREF
  va_list va; // [rsp+A0h] [rbp+20h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  va_list va1; // [rsp+A8h] [rbp+28h]
  va_list va2; // [rsp+B0h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v5 = 8LL;
  va_copy(v4, va);
  v7 = 8LL;
  va_copy(v6, va1);
  v9 = 8LL;
  va_copy(v8, va2);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v3);
}

/*
 * XREFs of RtlpHpTlLogGCScheduled
 * Callers:
 *     RtlpHpScheduleCompaction
 *     RtlpHpSegPageRangeCoalesce
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

ULONG __fastcall RtlpHpTlLogGCScheduled(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG result; // eax
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_180181430 > 5 )
  {
    return tlgWriteTransfer_EtwEventWriteTransfer(
             (__int64)&dword_180181430,
             (unsigned __int8 *)dword_18014E309,
             a3,
             a4,
             2u,
             &v5);
  }
  return result;
}

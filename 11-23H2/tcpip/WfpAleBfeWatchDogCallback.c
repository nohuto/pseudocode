/*
 * XREFs of WfpAleBfeWatchDogCallback @ 0x1C0173190
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

void WfpAleBfeWatchDogCallback()
{
  _BYTE v0[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C021D760 > 2 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C021D760, 0x400000000000LL) )
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C021D760,
        (unsigned __int8 *)dword_1C01EA4A1,
        0LL,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v0);
  }
}

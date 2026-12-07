/*
 * XREFs of WfpAleBfeWatchDogCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void WfpAleBfeWatchDogCallback()
{
  _EVENT_DATA_DESCRIPTOR v0; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C021D760 > 2 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C021D760, 0x400000000000LL) )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C021D760,
        (unsigned __int8 *)dword_1C01EA4A1,
        0LL,
        0LL,
        2u,
        &v0);
    }
  }
}

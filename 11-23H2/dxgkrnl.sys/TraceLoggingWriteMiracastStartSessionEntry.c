/*
 * XREFs of TraceLoggingWriteMiracastStartSessionEntry
 * Callers:
 *     DxgkMiracastStartMiracastSession
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void TraceLoggingWriteMiracastStartSessionEntry()
{
  const GUID *v0; // r10
  _EVENT_DATA_DESCRIPTOR v1; // [rsp+30h] [rbp-48h] BYREF
  const GUID *v2; // [rsp+50h] [rbp-28h]
  int v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1C013F918 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C013F918, 0x400000000000LL) )
    {
      v4 = 0;
      v2 = v0;
      v3 = 16;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C013F918, (unsigned __int8 *)dword_1C00A9D55, v0, 0LL, 3u, &v1);
    }
  }
}

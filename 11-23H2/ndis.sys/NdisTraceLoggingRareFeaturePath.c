/*
 * XREFs of ?NdisTraceLoggingRareFeaturePath@@YAXW4NdisTLRareFeature@@@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void NdisTraceLoggingRareFeaturePath()
{
  int v0; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v1; // [rsp+38h] [rbp-40h] BYREF
  int *v2; // [rsp+58h] [rbp-20h]
  int v3; // [rsp+60h] [rbp-18h]
  int v4; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1C00F4210 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00F4210, 0x400000000000LL) )
    {
      v0 = 0;
      v4 = 0;
      v2 = &v0;
      v3 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00F4210,
        (unsigned __int8 *)dword_1C00DE59F,
        0LL,
        0LL,
        3u,
        &v1);
    }
  }
}

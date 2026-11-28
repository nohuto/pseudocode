/*
 * XREFs of TraceLoggingEnqueueDriverExtFailed @ 0x1C0018050
 * Callers:
 *     EnqueueDriverExt @ 0x1C00385BC (EnqueueDriverExt.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 */

void TraceLoggingEnqueueDriverExtFailed()
{
  __int64 v0; // r8
  unsigned __int16 *v1; // r9
  int v2; // [rsp+30h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+40h] [rbp-9h] BYREF
  int *v4; // [rsp+60h] [rbp+17h]
  __int64 v5; // [rsp+68h] [rbp+1Fh]
  _DWORD *v6; // [rsp+70h] [rbp+27h]
  __int64 v7; // [rsp+78h] [rbp+2Fh]
  __int64 v8; // [rsp+80h] [rbp+37h]
  _DWORD v9[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1C002A058 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
    {
      v9[1] = 0;
      v4 = &v2;
      v2 = -1073741438;
      v6 = v9;
      v8 = *((_QWORD *)v1 + 1);
      v9[0] = *v1;
      v5 = 4LL;
      v7 = 2LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C002A058,
        (unsigned __int8 *)dword_1C0025FA5,
        v0,
        (__int64)v1,
        5u,
        &v3);
    }
  }
}

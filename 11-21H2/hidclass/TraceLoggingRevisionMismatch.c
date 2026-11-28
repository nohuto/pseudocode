/*
 * XREFs of TraceLoggingRevisionMismatch @ 0x1C0017958
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00385A0 (HidRegisterMinidriver.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 */

void TraceLoggingRevisionMismatch()
{
  __int64 v0; // r8
  unsigned __int16 *v1; // r9
  int v2; // r10d
  int v3; // [rsp+30h] [rbp-29h] BYREF
  int v4; // [rsp+34h] [rbp-25h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-19h] BYREF
  int *v6; // [rsp+60h] [rbp+7h]
  __int64 v7; // [rsp+68h] [rbp+Fh]
  int *v8; // [rsp+70h] [rbp+17h]
  __int64 v9; // [rsp+78h] [rbp+1Fh]
  _DWORD *v10; // [rsp+80h] [rbp+27h]
  __int64 v11; // [rsp+88h] [rbp+2Fh]
  __int64 v12; // [rsp+90h] [rbp+37h]
  _DWORD v13[2]; // [rsp+98h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1C002A058 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
    {
      v13[1] = 0;
      v6 = &v3;
      v3 = 1;
      v8 = &v4;
      v7 = 4LL;
      v10 = v13;
      v12 = *((_QWORD *)v1 + 1);
      v13[0] = *v1;
      v4 = v2;
      v9 = 4LL;
      v11 = 2LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C002A058,
        (unsigned __int8 *)dword_1C0025E71,
        v0,
        (__int64)v1,
        6u,
        &v5);
    }
  }
}

/*
 * XREFs of ?TraceLoggingSPISetMenuDropAlignmentEvent@@YAXHH@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall TraceLoggingSPISetMenuDropAlignmentEvent()
{
  char v0; // r9
  char v1; // r10
  char v2; // [rsp+30h] [rbp-19h] BYREF
  char v3; // [rsp+31h] [rbp-18h] BYREF
  __int64 v4; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v6; // [rsp+60h] [rbp+17h]
  __int64 v7; // [rsp+68h] [rbp+1Fh]
  char *v8; // [rsp+70h] [rbp+27h]
  __int64 v9; // [rsp+78h] [rbp+2Fh]
  char *v10; // [rsp+80h] [rbp+37h]
  __int64 v11; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_1C035A1B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C035A1B8, 0x200000000000LL) )
    {
      v2 = v0;
      v10 = &v2;
      v3 = v1;
      v8 = &v3;
      v4 = 0x1000000LL;
      v6 = &v4;
      v11 = 1LL;
      v9 = 1LL;
      v7 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C035A1B8,
        (unsigned __int8 *)dword_1C0322196,
        0LL,
        0LL,
        5u,
        &v5);
    }
  }
}

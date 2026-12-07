/*
 * XREFs of ?HotkeyInvoked@Keyboard@InputTraceLogging@@SAXIE_N@Z
 * Callers:
 *     ?xxxReportHotKey@@YAXPEBUtagHOTKEY@@_NPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InputTraceLogging::Keyboard::HotkeyInvoked()
{
  int v0; // r9d
  char v1; // r10
  int v2; // r11d
  char v3; // [rsp+30h] [rbp-19h] BYREF
  int v4; // [rsp+34h] [rbp-15h] BYREF
  int v5; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-9h] BYREF
  int *v7; // [rsp+60h] [rbp+17h]
  __int64 v8; // [rsp+68h] [rbp+1Fh]
  char *v9; // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  int *v11; // [rsp+80h] [rbp+37h]
  __int64 v12; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_1C035F0A0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 0x4000LL) )
    {
      v3 = v1;
      v4 = v0 ^ 1;
      v11 = &v4;
      v5 = v2;
      v9 = &v3;
      v12 = 4LL;
      v7 = &v5;
      v10 = 1LL;
      v8 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C035F0A0,
        (unsigned __int8 *)dword_1C0320E12,
        0LL,
        0LL,
        5u,
        &v6);
    }
  }
}

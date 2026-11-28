/*
 * XREFs of sub_18012E868 @ 0x18012E868
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     sub_18012EAE4 @ 0x18012EAE4 (sub_18012EAE4.c)
 * Callees:
 *     GetFileInformationByHandleEx @ 0x18004F210 (GetFileInformationByHandleEx.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

bool __fastcall sub_18012E868(void *a1)
{
  char v1; // bl
  _BYTE FileInformation[4]; // [rsp+20h] [rbp-98h] BYREF
  int v4; // [rsp+24h] [rbp-94h]
  unsigned __int16 v5; // [rsp+28h] [rbp-90h]
  char v6; // [rsp+54h] [rbp-64h]
  char v7; // [rsp+58h] [rbp-60h]
  unsigned int v8; // [rsp+90h] [rbp-28h]

  v1 = 0;
  if ( GetFileInformationByHandleEx(a1, FileRemoteProtocolInfo, FileInformation, 0x74u)
    && v4 == 0x20000
    && v5 >= 3u
    && (v7 & 0x10) != 0
    && (v6 & 4) != 0 )
  {
    return v8 >= 0x800000;
  }
  return v1;
}

/*
 * XREFs of BasepIsCopyOverSMB311OrNewer @ 0x1801270D8
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 * Callees:
 *     GetFileInformationByHandleEx @ 0x18004F100 (GetFileInformationByHandleEx.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

char __fastcall BasepIsCopyOverSMB311OrNewer(void *a1)
{
  char v1; // bl
  _BYTE FileInformation[4]; // [rsp+20h] [rbp-98h] BYREF
  int v4; // [rsp+24h] [rbp-94h]
  unsigned __int16 v5; // [rsp+28h] [rbp-90h]
  unsigned __int16 v6; // [rsp+2Ah] [rbp-8Eh]
  __int16 v7; // [rsp+2Ch] [rbp-8Ch]

  v1 = 0;
  if ( GetFileInformationByHandleEx(a1, FileRemoteProtocolInfo, FileInformation, 0x74u)
    && v4 == 0x20000
    && (v5 > 3u || v5 == 3 && (v6 > 1u || v6 == 1 && v7)) )
  {
    return 1;
  }
  return v1;
}

/*
 * XREFs of BasepRemoteIsSMBv1 @ 0x18010E6C0
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     GetFileInformationByHandleEx @ 0x18001C4D0 (GetFileInformationByHandleEx.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepRemoteIsSMBv1(HANDLE hFile)
{
  unsigned int v2; // edi
  _BYTE FileInformation[4]; // [rsp+20h] [rbp-98h] BYREF
  int v5; // [rsp+24h] [rbp-94h]
  __int16 v6; // [rsp+28h] [rbp-90h]

  memset_0(FileInformation, 0, 0x74uLL);
  v2 = 0;
  if ( GetFileInformationByHandleEx(hFile, FileRemoteProtocolInfo, FileInformation, 0x74u) && v5 == 0x20000 )
    return v6 == 1;
  return v2;
}

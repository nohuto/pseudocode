/*
 * XREFs of ?_GetComputerDescription@@YAJPEBGPEAGK@Z @ 0x1803279C8
 * Callers:
 *     SHGetComputerDisplayName @ 0x180327CF0 (SHGetComputerDisplayName.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetComputerDescription(const unsigned __int16 *a1, char *a2)
{
  signed int Info; // eax
  signed int v4; // ebx
  LPBYTE v5; // rcx
  char *v6; // r8
  LPBYTE bufptr; // [rsp+20h] [rbp-238h] BYREF
  WCHAR servername[264]; // [rsp+30h] [rbp-228h] BYREF

  *(_WORD *)a2 = 0;
  StringCchPrintfW(servername, 260LL, L"\\\\%s", a1);
  bufptr = 0LL;
  Info = NetServerGetInfo(servername, 0x65u, &bufptr);
  v4 = Info;
  if ( Info > 0 )
    v4 = (unsigned __int16)Info | 0x80070000;
  if ( v4 >= 0 )
  {
    v5 = bufptr;
    v6 = (char *)*((_QWORD *)bufptr + 4);
    if ( v6 && *(_WORD *)v6 )
    {
      StringCchCopyW(a2, 256LL, v6);
      v5 = bufptr;
    }
    NetApiBufferFree(v5);
  }
  return (unsigned int)v4;
}

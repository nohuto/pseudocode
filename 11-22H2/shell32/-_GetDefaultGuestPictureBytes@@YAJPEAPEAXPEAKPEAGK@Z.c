/*
 * XREFs of ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18063DD48
 * Callers:
 *     SHGetUserPictureBytes @ 0x18063EF48 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x18063D6D0 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z @ 0x18063DEF8 (-_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall _GetDefaultGuestPictureBytes(void **a1, unsigned int *a2, char *a3)
{
  int ProgramDataDirectory; // ebx
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+240h] [rbp-248h] BYREF

  ProgramDataDirectory = SHAcctGetProgramDataDirectory(Dst);
  if ( ProgramDataDirectory >= 0 )
    ProgramDataDirectory = StringCchPrintfW(
                             v8,
                             260LL,
                             L"%s\\%s\\%s",
                             Dst,
                             L"Microsoft\\User Account Pictures",
                             L"guest.bmp");
  if ( ProgramDataDirectory >= 0 )
  {
    ProgramDataDirectory = _GetImageBytes(v8, a1, a2);
    if ( ProgramDataDirectory >= 0 && a3 && (int)StringCchCopyW(a3, 260LL, (char *)v8) < 0 )
      *(_WORD *)a3 = 0;
  }
  return (unsigned int)ProgramDataDirectory;
}

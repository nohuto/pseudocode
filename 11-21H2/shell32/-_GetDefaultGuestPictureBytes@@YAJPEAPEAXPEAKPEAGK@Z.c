/*
 * XREFs of ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18058F030
 * Callers:
 *     SHGetUserPictureBytes @ 0x18059022C (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x18058E9B8 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z @ 0x18058F1E0 (-_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z.c)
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

/*
 * XREFs of ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z
 * Callers:
 *     SHGetUserPictureBytes
 * Callees:
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall _GetDefaultGuestPictureBytes(void **a1, unsigned int *a2, char *a3)
{
  int ProgramDataDirectory; // ebx
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+240h] [rbp-248h] BYREF

  ProgramDataDirectory = SHAcctGetProgramDataDirectory(Dst);
  if ( ProgramDataDirectory >= 0 )
  {
    ProgramDataDirectory = StringCchPrintfW(
                             v8,
                             260LL,
                             L"%s\\%s\\%s",
                             Dst,
                             L"Microsoft\\User Account Pictures",
                             L"guest.bmp");
  }
  if ( ProgramDataDirectory >= 0 )
  {
    ProgramDataDirectory = _GetImageBytes(v8, a1, a2);
    if ( ProgramDataDirectory >= 0 && a3 && (int)StringCchCopyW(a3, 260LL, (char *)v8) < 0 )
    {
      *(_WORD *)a3 = 0;
    }
  }
  return (unsigned int)ProgramDataDirectory;
}

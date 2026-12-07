/*
 * XREFs of ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z
 * Callers:
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall SHAcctGetProgramDataDirectory(LPWSTR lpDst)
{
  signed int result; // eax
  DWORD v2; // eax

  result = -2147024809;
  if ( lpDst )
  {
    v2 = ExpandEnvironmentStringsW(L"%ProgramData%", lpDst, 0x104u);
    if ( v2 )
    {
      return v2 > 0x104 ? 0x8007007A : 0;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}

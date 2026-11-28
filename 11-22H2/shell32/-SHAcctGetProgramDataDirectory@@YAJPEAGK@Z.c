/*
 * XREFs of ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x18063D6D0
 * Callers:
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x18063D724 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18063DD48 (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18063DE20 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 * Callees:
 *     <none>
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
      return v2 > 0x104 ? 0x8007007A : 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}

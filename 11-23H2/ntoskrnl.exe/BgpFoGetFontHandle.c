/*
 * XREFs of BgpFoGetFontHandle
 * Callers:
 *     AnFwConfigureProgressResources
 *     BgpConsoleInitialize
 *     BgpFoDetermineFontInformation
 *     BgpTxtCreateRegion
 *     BgpTxtGetRegionContext
 *     ResFwConfigureDisplayStringResources
 * Callees:
 *     _wcsicmp
 */

__int64 __fastcall BgpFoGetFontHandle(wchar_t *Str2, const wchar_t ***a2)
{
  __int64 result; // rax
  PVOID *i; // rdi
  const wchar_t **v6; // rbx

  result = 3221226021LL;
  if ( !a2 || !FontLibraryInitialized )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  for ( i = (PVOID *)FopFontFileListHead; ; i = (PVOID *)*i )
  {
    if ( i == &FopFontFileListHead )
    {
      return result;
    }
    result = 3221226021LL;
    v6 = (const wchar_t **)i[5];
    if ( v6 != (const wchar_t **)(i + 5) )
    {
      break;
    }
LABEL_10:
    ;
  }
  while ( !Str2 )
  {
    if ( (*((_DWORD *)i + 7) & 1) != 0 )
    {
      goto LABEL_12;
    }
LABEL_8:
    v6 = (const wchar_t **)*v6;
    if ( v6 == (const wchar_t **)(i + 5) )
    {
      result = 3221226021LL;
      goto LABEL_10;
    }
  }
  if ( wcsicmp(v6[4], Str2) )
  {
    goto LABEL_8;
  }
LABEL_12:
  *a2 = v6;
  return 0LL;
}

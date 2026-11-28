/*
 * XREFs of LoadPackagedLibrary @ 0x1800052A0
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x180043330 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

HMODULE __cdecl LoadPackagedLibrary(LPCWSTR lpwLibFileName, DWORD Reserved)
{
  WCHAR v3; // ax
  LPCWSTR v4; // rdx
  WCHAR v5; // cx
  const WCHAR *v6; // r8

  if ( Reserved || RtlDetermineDosPathNameType_U(lpwLibFileName) != RtlPathTypeRelative )
  {
LABEL_18:
    BaseSetLastNTError(3221225485LL);
    return 0LL;
  }
  else
  {
    v3 = *lpwLibFileName;
    v4 = lpwLibFileName;
    while ( v3 )
    {
      if ( v3 == 46 && v4[1] == 46 && (v4[2] == 92 || v4[2] == 47) )
        goto LABEL_18;
      do
      {
        v5 = v3;
        if ( v3 == 92 )
          break;
        if ( v3 == 47 )
          break;
        v5 = *++v4;
        v3 = *v4;
      }
      while ( *v4 );
      v6 = v4;
      v3 = v5;
      if ( v5 )
        v3 = v4[1];
      ++v4;
      if ( !v5 )
        v4 = v6;
    }
    return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
  }
}

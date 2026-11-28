/*
 * XREFs of LoadPackagedLibrary @ 0x180110500
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HMODULE __cdecl LoadPackagedLibrary(LPCWSTR lpwLibFileName, DWORD Reserved)
{
  LPCWSTR i; // rdx
  WCHAR v4; // ax
  WCHAR v6; // cx
  const WCHAR *v7; // rax

  if ( Reserved || RtlDetermineDosPathNameType_U(lpwLibFileName) != RtlPathTypeRelative )
  {
LABEL_8:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  else
  {
    for ( i = lpwLibFileName; ; i = v7 )
    {
      v4 = *i;
      if ( !*i )
        break;
      if ( v4 == 46 && i[1] == 46 && (i[2] == 92 || i[2] == 47) )
        goto LABEL_8;
      do
      {
        v6 = v4;
        if ( v4 == 92 )
          break;
        if ( v4 == 47 )
          break;
        v4 = *++i;
        v6 = *i;
      }
      while ( *i );
      v7 = i + 1;
      if ( !v6 )
        v7 = i;
    }
    return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
  }
}

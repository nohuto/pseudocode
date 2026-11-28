/*
 * XREFs of ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x180089BD8
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180089B38 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 * Callees:
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x18008AFD0 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x18039B774 (-_DeleteRecycleBinDirectory@@YAJPEBG0@Z.c)
 */

__int64 __fastcall _ValidateRecycleBinDirectory(const unsigned __int16 *a1, const unsigned __int16 *a2, int a3)
{
  DWORD FileAttributesW; // eax
  __int64 v7; // rcx
  char v8; // bl
  __int64 result; // rax
  __int64 v10; // rcx

  FileAttributesW = GetFileAttributesW(a2);
  v8 = FileAttributesW;
  if ( FileAttributesW != -1 || (result = ResultFromKnownLastError(v7), (int)result >= 0) )
  {
    if ( (v8 & 0x10) == 0 )
    {
LABEL_16:
      result = _DeleteRecycleBinDirectory(a1, a2);
      if ( (int)result >= 0 )
        return 2147942402LL;
      return result;
    }
    if ( (v8 & 4) != 0 && (v8 & 2) != 0 || SetFileAttributesW(a2, 6u) )
    {
      result = 0LL;
    }
    else
    {
      result = ResultFromKnownLastError(v10);
      if ( (int)result < 0 )
        goto LABEL_8;
    }
    if ( a3 )
      result = _ValidateRecycleBinDirSecurity(a2);
  }
LABEL_8:
  if ( (_DWORD)result == 1 || (_DWORD)result == -2147024891 )
    goto LABEL_16;
  return result;
}

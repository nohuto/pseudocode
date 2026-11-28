/*
 * XREFs of SetEnvironmentStringsW @ 0x180178410
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEnvironmentStringsW(LPWCH NewEnvironment)
{
  __int64 v1; // rbx
  LPWCH v3; // rdi
  wchar_t *v4; // rax
  __int64 v5; // rcx

  v1 = -1LL;
  v3 = NewEnvironment;
  do
    ++v1;
  while ( NewEnvironment[v1] );
  while ( 1 )
  {
    if ( !v1 )
      goto LABEL_11;
    v4 = wcschr(v3 + 1, 0x3Du);
    if ( !v4 )
      goto LABEL_11;
    v5 = v4 - v3;
    if ( v5 > 0x7FFF || (unsigned __int64)(v1 - v5 - 1) > 0x7FFF )
      goto LABEL_11;
    v3 += v1 + 1;
    if ( !*v3 )
      break;
    v1 = -1LL;
    do
      ++v1;
    while ( v3[v1] );
  }
  if ( RtlSetEnvironmentStrings(NewEnvironment, (char *)v3 - (char *)NewEnvironment + 2) < 0 )
  {
LABEL_11:
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  return 1;
}

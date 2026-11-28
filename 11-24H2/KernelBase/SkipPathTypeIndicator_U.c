/*
 * XREFs of SkipPathTypeIndicator_U @ 0x18005B4B0
 * Callers:
 *     GetLongPathNameW @ 0x18005A1C0 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18005B890 (GetShortPathNameW.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall SkipPathTypeIndicator_U(const WCHAR *a1)
{
  RTL_PATH_TYPE v2; // eax
  int v3; // ebx
  bool v4; // zf
  __int64 v5; // rax
  const WCHAR *result; // rax
  WCHAR v7; // cx
  __int32 v8; // eax
  __int32 v9; // eax
  __int32 v10; // eax

  v2 = RtlDetermineDosPathNameType_U(a1);
  if ( v2 == RtlPathTypeLocalDevice )
    goto LABEL_2;
  if ( v2 == RtlPathTypeDriveAbsolute )
    return a1 + 3;
  v8 = v2 - 1;
  if ( !v8 )
  {
LABEL_2:
    v3 = 2;
    v4 = _wcsnicmp(a1 + 2, L"?\\UNC", 5uLL) == 0;
    v5 = 8LL;
    if ( !v4 )
      v5 = 2LL;
    result = &a1[v5];
    do
    {
      v7 = *result;
      if ( !*result )
        break;
      if ( v7 == 92 || v7 == 47 )
        --v3;
      ++result;
    }
    while ( v3 );
  }
  else
  {
    v9 = v8 - 2;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
          return a1;
        else
          return 0LL;
      }
      else
      {
        return a1 + 1;
      }
    }
    else
    {
      return a1 + 2;
    }
  }
  return result;
}

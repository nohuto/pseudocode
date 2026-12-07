/*
 * XREFs of ExpTranslateArcPath
 * Callers:
 *     NtTranslateFilePath
 * Callees:
 *     ExpConvertArcName
 *     ExpConvertSignatureName
 *     ExpParseArcPathName
 */

NTSTATUS __fastcall ExpTranslateArcPath(__int64 a1, int a2, char *a3, unsigned int *a4)
{
  NTSTATUS result; // eax
  int v9; // eax
  unsigned int v10; // [rsp+30h] [rbp-20h] BYREF
  wchar_t *v11; // [rsp+38h] [rbp-18h] BYREF
  wchar_t *v12; // [rsp+40h] [rbp-10h] BYREF
  char v13; // [rsp+70h] [rbp+20h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  v10 = 0;
  v13 = 0;
  result = ExpParseArcPathName((_WORD *)(a1 + 12), &v12, &v11, &v10, &v13);
  if ( result >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 8);
    if ( !v13 )
    {
      if ( v9 == 1 )
      {
        return ExpConvertArcName(a2, a3, a4, v12, v11, v10);
      }
      return STATUS_INVALID_PARAMETER;
    }
    if ( v9 != 2 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    return ExpConvertSignatureName(a2, a3, a4, v12, v11, v10);
  }
  return result;
}

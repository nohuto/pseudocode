/*
 * XREFs of AslFileMappingCreateFromImageView
 * Callers:
 *     SdbGetDatabaseMatch
 * Callees:
 *     AslAlloc
 *     AslFileMappingDelete
 *     AslLogCallPrintf
 *     AslpFileMappingGetFileKind
 *     AslStringDuplicate
 */

__int64 __fastcall AslFileMappingCreateFromImageView(
        const wchar_t ***a1,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  wchar_t **v8; // rax
  const wchar_t **v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  _DWORD *v12; // rdi
  int FileKind; // eax

  if ( !a2 || !*a2 || !a1 || !a3 )
  {
    return 3221225485LL;
  }
  *a1 = 0LL;
  v8 = (wchar_t **)AslAlloc((__int64)a1, 0x58uLL);
  v9 = (const wchar_t **)v8;
  if ( v8 )
  {
    v10 = AslStringDuplicate(v8, a2);
    v11 = v10;
    if ( v10 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslFileMappingCreateFromImageView",
        319LL,
        (__int64)"AslStringDuplicate failed [%x]",
        v10);
      AslFileMappingDelete((PVOID *)v9);
    }
    else
    {
      *((_DWORD *)v9 + 20) = 1;
      v9[6] = 0LL;
      v12 = v9 + 8;
      v9[7] = (const wchar_t *)0x1000000;
      v9[1] = 0LL;
      v9[2] = 0LL;
      v9[3] = a4;
      v9[4] = a3;
      v9[5] = a4;
      if ( a4 )
      {
        FileKind = AslpFileMappingGetFileKind(v9 + 1, (int *)v9 + 16);
        if ( FileKind < 0 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslFileMappingCreateFromImageView",
            352LL,
            (__int64)"AslpFileMappingGetFileKind failed %S [%x]",
            *v9,
            FileKind);
          *v12 = 3;
        }
      }
      else
      {
        *v12 = 1;
      }
      *a1 = v9;
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v11;
}

/*
 * XREFs of AssocGetKindFromCoercedKinds @ 0x180273C54
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802F6EA0 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall AssocGetKindFromCoercedKinds(PCWSTR pszStart, __int64 a2, char **a3)
{
  __int64 v4; // rsi
  const WCHAR *v5; // rbx
  unsigned int v6; // edi
  PWSTR v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v4 = a2;
  v5 = pszStart;
  v6 = -2147023741;
  if ( *pszStart )
  {
    if ( a2 )
    {
      while ( v5 )
      {
        v5 = StrChrW(v5, 0x3Bu);
        if ( v5 )
        {
          do
            ++v5;
          while ( *v5 == 32 );
        }
        if ( !--v4 )
        {
          if ( !v5 )
            return v6;
          goto LABEL_8;
        }
      }
    }
    else
    {
LABEL_8:
      if ( *v5 )
      {
        v7 = StrChrW(v5, 0x3Bu);
        if ( v7 )
        {
          v10 = v7 - v5;
        }
        else
        {
          v10 = -1LL;
          do
            ++v10;
          while ( v5[v10] );
        }
        return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, v5, v10, v12, a3);
      }
    }
  }
  return v6;
}

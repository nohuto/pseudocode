/*
 * XREFs of ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x1805B4AA8
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4138 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1801C9022 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     ?GetNextWord@CACWordBreaker@@QEAAJPEAPEBG@Z @ 0x1805B4CAC (-GetNextWord@CACWordBreaker@@QEAAJPEAPEBG@Z.c)
 */

__int64 __fastcall CACString::CompareAllWords(CACString *this, const unsigned __int16 *a2, struct CACWordBreaker *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  const WCHAR *v7; // rcx
  PWSTR v8; // rax
  PCWSTR pszSrch; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( (unsigned int)CACString::_StrCmpLocaleW(
                       (CACString *)*((int *)this + 2),
                       0x10001001u,
                       (const unsigned __int16 *)(*((_QWORD *)this + 2) + 2LL * *((int *)this + 2)),
                       v5,
                       a2,
                       v5) )
  {
    *((_DWORD *)a3 + 8) = 0;
    if ( (int)CACWordBreaker::GetNextWord(a3, &pszSrch) >= 0 )
    {
LABEL_6:
      if ( pszSrch )
      {
        v7 = (const WCHAR *)*((_QWORD *)this + 2);
        v4 = 0;
        while ( 1 )
        {
          v8 = StrStrIW(v7, pszSrch);
          if ( !v8 )
            break;
          if ( v8 == *((PWSTR *)this + 2) || ((*(v8 - 1) - 32) & 0xFFFD) == 0 )
          {
            v4 = 1;
            if ( (int)CACWordBreaker::GetNextWord(a3, &pszSrch) >= 0 )
              goto LABEL_6;
            goto LABEL_14;
          }
          v7 = v8 + 1;
        }
      }
      else
      {
LABEL_14:
        if ( v4 )
          *((_DWORD *)this + 3) = 1;
      }
    }
  }
  else
  {
    v4 = 1;
    *((_DWORD *)this + 3) = 0;
  }
  return v4;
}

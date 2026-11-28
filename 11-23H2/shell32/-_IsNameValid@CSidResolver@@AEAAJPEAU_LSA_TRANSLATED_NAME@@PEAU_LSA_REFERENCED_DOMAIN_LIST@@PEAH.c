/*
 * XREFs of ?_IsNameValid@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAH2@Z @ 0x1803912C4
 * Callers:
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18039101C (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 */

signed int __fastcall CSidResolver::_IsNameValid(
        CSidResolver *this,
        struct _LSA_TRANSLATED_NAME *a2,
        __int64 a3,
        int *a4,
        int *a5)
{
  __int64 v5; // rbp
  signed int result; // eax
  SID_NAME_USE Use; // edx
  int v10; // ecx
  __int64 DomainIndex; // rax
  __m128i pszStr1; // [rsp+20h] [rbp-38h]

  v5 = a3;
  LODWORD(a3) = nChar;
  if ( !nChar )
  {
    if ( LoadStringW(g_hinst, 0x230Du, word_18082C5B8, 16) )
    {
      a3 = -1LL;
      do
        ++a3;
      while ( word_18082C5B8[a3] );
      nChar = a3;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
      LODWORD(a3) = nChar;
    }
  }
  Use = a2->Use;
  if ( ((a2->Use - 3) & 0xFFFFFFFA) != 0 || Use == SidTypeAlias )
  {
    v10 = 1;
    *a4 = 1;
    goto LABEL_13;
  }
  *a4 = 0;
  v10 = 1;
  if ( (unsigned int)(Use - 7) > 1 )
  {
LABEL_13:
    if ( Use != SidTypeWellKnownGroup )
      goto LABEL_15;
  }
  v10 = 0;
LABEL_15:
  DomainIndex = a2->DomainIndex;
  *a5 = v10;
  if ( (int)DomainIndex < 0
    || (unsigned int)DomainIndex >= *(_DWORD *)v5
    || v10
    && (pszStr1 = *(__m128i *)(*(_QWORD *)(v5 + 8) + 24 * DomainIndex),
        (_DWORD)a3 == (unsigned __int16)_mm_cvtsi128_si32(pszStr1) >> 1)
    && !StrCmpNICW((LPCWSTR)pszStr1.m128i_i64[1], word_18082C5B8, a3) )
  {
    *a5 = 0;
  }
  return *a4 == 0 ? 0x80070539 : 0;
}

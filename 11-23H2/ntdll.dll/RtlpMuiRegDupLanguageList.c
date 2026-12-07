/*
 * XREFs of RtlpMuiRegDupLanguageList
 * Callers:
 *     RtlGetThreadPreferredUILanguages
 *     RtlpDupTebLanguageList
 *     RtlSetThreadPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     memmove
 *     RtlpMuiRegCreateLanguageList
 */

_QWORD *__fastcall RtlpMuiRegDupLanguageList(__int64 a1)
{
  __int64 v3; // rsi
  _QWORD *LanguageList; // rax
  _QWORD *v5; // rdi

  if ( !a1 )
  {
    return 0LL;
  }
  v3 = *(unsigned __int16 *)(a1 + 4);
  LanguageList = RtlpMuiRegCreateLanguageList(*(unsigned __int16 *)(a1 + 4), *(_BYTE *)(a1 + 8), *(_QWORD *)(a1 + 16));
  v5 = LanguageList;
  if ( !LanguageList )
  {
    return 0LL;
  }
  if ( (_DWORD)v3 )
  {
    memmove((void *)LanguageList[3], *(const void **)(a1 + 24), 6 * v3);
    *((_WORD *)v5 + 2) = v3;
  }
  *((_BYTE *)v5 + 8) = *(_BYTE *)(a1 + 8);
  v5[4] = *(_QWORD *)(a1 + 32);
  *((_DWORD *)v5 + 10) = *(_DWORD *)(a1 + 40);
  return v5;
}

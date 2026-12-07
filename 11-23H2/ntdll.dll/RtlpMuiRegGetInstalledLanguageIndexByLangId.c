/*
 * XREFs of RtlpMuiRegGetInstalledLanguageIndexByLangId
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 *     LdrpMergeLangFallbackLists
 *     RtlGetUILanguageInfo
 *     RtlLCIDToCultureName
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpRefreshCachedUILanguage
 * Callees:
 *     _MuiRegAllocArray
 *     RtlFreeHeap
 *     RtlLCIDToCultureName
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 */

__int64 __fastcall RtlpMuiRegGetInstalledLanguageIndexByLangId(__int64 a1, unsigned __int16 a2, char a3, _WORD *a4)
{
  LCID v4; // ebp
  __int64 result; // rax
  unsigned int InstalledLanguageIndexByName; // ebx
  char v10; // r15
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  wchar_t *v15; // rax
  wchar_t *v16; // rdi
  _UNICODE_STRING String; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2;
  result = 3221225524LL;
  InstalledLanguageIndexByName = -1073741772;
  v10 = 0;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( a2 != 4096 )
  {
    v11 = *(_QWORD *)(a1 + 24);
    v12 = 0LL;
    if ( !*(_WORD *)(v11 + 6) )
    {
LABEL_13:
      v15 = (wchar_t *)MuiRegAllocArray(v12, 0x55u);
      v16 = v15;
      if ( v15 )
      {
        String.Buffer = v15;
        *(_DWORD *)&String.Length = 11141120;
        if ( a3 && RtlLCIDToCultureName(v4, &String) )
        {
          InstalledLanguageIndexByName = RtlpMuiRegGetInstalledLanguageIndexByName(
                                           a1,
                                           String.Buffer,
                                           0LL,
                                           a4,
                                           *(_DWORD *)&String.Length);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
        if ( v10 && InstalledLanguageIndexByName == -1073741772 )
        {
          return 3221225659LL;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
      return InstalledLanguageIndexByName;
    }
    v13 = *(_QWORD *)(v11 + 16);
    while ( 1 )
    {
      v14 = 28LL * (int)v12;
      if ( *(_WORD *)(v14 + v13 + 4) == (_WORD)v4 )
      {
        if ( (*(_WORD *)(v14 + v13) & 0x1020) == 0x20 )
        {
          if ( a4 )
          {
            *a4 = v12;
          }
          return 0LL;
        }
        if ( (*(_WORD *)(v14 + v13) & 0x1000) != 0 )
        {
          v10 = 1;
        }
      }
      v12 = (unsigned int)(v12 + 1);
      if ( (int)v12 >= *(unsigned __int16 *)(v11 + 6) )
      {
        goto LABEL_13;
      }
    }
  }
  return result;
}

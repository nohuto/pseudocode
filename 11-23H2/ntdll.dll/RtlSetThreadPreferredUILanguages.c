/*
 * XREFs of RtlSetThreadPreferredUILanguages
 * Callers:
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     DbgPrint
 *     LdrpCreateLangFallbackList
 *     LdrpMultiSZCchLength
 *     RtlGetThreadPreferredUILanguages
 *     RtlpCheckMuiMultiStringSafe
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitializeUserList
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegDupLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpUpdateTEBLanguage
 */

__int64 __fastcall RtlSetThreadPreferredUILanguages(int a1, WCHAR *a2, int *a3)
{
  int v5; // esi
  char v6; // r12
  __int64 result; // rax
  unsigned int updated; // edi
  __int64 v9; // rdx
  int v10; // eax
  _DWORD *MergedPrefLanguages; // rcx
  __int64 *UserPrefLanguages; // rcx
  __int64 v13; // rbx
  int v14; // eax
  unsigned int v15; // eax
  int v16; // eax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  PVOID BaseAddress; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h] BYREF
  ULONG NumberOfLanguages; // [rsp+90h] [rbp+40h] BYREF
  ULONG ReturnLength; // [rsp+A8h] [rbp+58h] BYREF

  NumberOfLanguages = 0;
  ReturnLength = 0;
  v5 = a1;
  BaseAddress = 0LL;
  v6 = 0;
  v21 = 0LL;
  if ( (a1 & 0xFFFF7CF2) != 0 )
  {
    return 3221225485LL;
  }
  if ( (a1 & 0xC) != 0 )
  {
    if ( (a1 & 0xC) == 0xC )
    {
      return 3221225485LL;
    }
  }
  else
  {
    v5 = a1 | 8;
  }
  if ( (v5 & 0x300) == 0x300 || (v5 & 1) != 0 && (v5 & 0x300) != 0 )
  {
    return 3221225485LL;
  }
  result = RtlpCreateProcessRegistryInfo(&v21);
  updated = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (v5 & 0x301) != 0 )
  {
    if ( !a2 )
    {
      v6 = 1;
      RtlpInitializeUserList(v21);
      goto LABEL_23;
    }
    return 3221225485LL;
  }
  if ( a2 )
  {
    if ( (int)RtlpCheckMuiMultiStringSafe(a2, (-(__int64)((v5 & 4) != 0) & 0xFFFFFFFFFFFFFFAFuLL) + 85) < 0 )
    {
      DbgPrint(
        "*** ASSERT FAILED: Input parameter LanguagesBuffer for function RtlSetThreadPreferredUILanguages is not a valid multi-string!\n");
    }
    if ( (int)LdrpMultiSZCchLength(a2, v9, &NumberOfLanguages) < 0 )
    {
      return (unsigned int)-1073741811;
    }
    if ( NumberOfLanguages < 2 || *a2 || a2[1] )
    {
      if ( (int)LdrpCreateLangFallbackList(&BaseAddress, v21, 5, 0) < 0 || !BaseAddress )
      {
        return (unsigned int)-1073741801;
      }
      updated = RtlpMuiRegAddMultiSzToLangFallbackList(
                  (__int64)g_RegInfo,
                  a2,
                  NumberOfLanguages,
                  v5 | 2u,
                  26,
                  5u,
                  (unsigned __int16 **)&BaseAddress);
      if ( (updated & 0x80000000) != 0 )
      {
        RtlpMuiRegFreeLanguageList(BaseAddress);
        return updated;
      }
      v10 = *((unsigned __int16 *)BaseAddress + 2);
      if ( !(_WORD)v10 )
      {
        RtlpMuiRegFreeLanguageList(BaseAddress);
        return (unsigned int)-1073741823;
      }
      if ( a3 )
      {
        *a3 = v10;
      }
    }
  }
  if ( NtCurrentTeb()->PreferredLanguages )
  {
    RtlpMuiRegFreeLanguageList(NtCurrentTeb()->PreferredLanguages);
    NtCurrentTeb()->PreferredLanguages = 0LL;
  }
  NtCurrentTeb()->PreferredLanguages = BaseAddress;
LABEL_23:
  if ( NtCurrentTeb()->MergedPrefLanguages )
  {
    MergedPrefLanguages = NtCurrentTeb()->MergedPrefLanguages;
    if ( (MergedPrefLanguages[10] & 0x40) == 0 )
    {
LABEL_31:
      MergedPrefLanguages[10] |= 0x80u;
      NtCurrentTeb()->MergedPrefLanguages = MergedPrefLanguages;
      goto LABEL_24;
    }
    v17 = RtlpMuiRegDupLanguageList((__int64)MergedPrefLanguages);
    MergedPrefLanguages = v17;
    if ( v17 )
    {
      *((_DWORD *)v17 + 10) &= ~0x40u;
      goto LABEL_31;
    }
    return (unsigned int)-1073741823;
  }
LABEL_24:
  if ( updated || !v6 )
  {
    return updated;
  }
  if ( !NtCurrentTeb()->UserPrefLanguages )
  {
    goto LABEL_44;
  }
  UserPrefLanguages = (__int64 *)NtCurrentTeb()->UserPrefLanguages;
  v13 = *UserPrefLanguages;
  if ( !*UserPrefLanguages )
  {
    goto LABEL_44;
  }
  if ( (v5 & 1) == 0 )
  {
    v14 = *(_DWORD *)(v13 + 40) & 0x40;
    if ( (v5 & 0x100) != 0 )
    {
      if ( !v14 )
      {
LABEL_39:
        v15 = *(_DWORD *)(v13 + 40) & 0xFFFFFFF9 | 2;
LABEL_40:
        *(_DWORD *)(v13 + 40) = v15;
        if ( (v5 & 0x8000) != 0 && a3 )
        {
          v16 = *a3;
          if ( *a3 )
          {
            *(_WORD *)(v13 + 42) = 0;
            *(_DWORD *)(v13 + 40) |= v16 << 16;
          }
        }
        goto LABEL_44;
      }
      v18 = RtlpMuiRegDupLanguageList(*UserPrefLanguages);
      v13 = (__int64)v18;
      if ( v18 )
      {
        updated = RtlpUpdateTEBLanguage(v18, 0LL, 4);
        if ( !updated )
        {
          *(_DWORD *)(v13 + 40) &= ~0x40u;
          goto LABEL_39;
        }
      }
      return 3221225473LL;
    }
    if ( v14 )
    {
      v19 = RtlpMuiRegDupLanguageList(*UserPrefLanguages);
      v13 = (__int64)v19;
      if ( !v19 )
      {
        return 3221225473LL;
      }
      updated = RtlpUpdateTEBLanguage(v19, 0LL, 4);
      if ( updated )
      {
        return 3221225473LL;
      }
      *(_DWORD *)(v13 + 40) &= ~0x40u;
    }
    v15 = *(_DWORD *)(v13 + 40) & 0xFFFFFFF9 | 4;
    goto LABEL_40;
  }
  *(_DWORD *)(v13 + 40) &= 0xFFFFFFF9;
LABEL_44:
  RtlGetThreadPreferredUILanguages(v5 | 0x30, &NumberOfLanguages, 0LL, &ReturnLength);
  return updated;
}

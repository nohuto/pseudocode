/*
 * XREFs of RtlGetUserPreferredUILanguages
 * Callers:
 *     <none>
 * Callees:
 *     InitializeTEBUserLangList
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpCreateLangFallbackList
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlGetSystemPreferredUILanguages
 *     RtlIsValidLocaleName
 *     RtlpCreateProcessRegistryInfo
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 */

NTSTATUS RtlGetUserPreferredUILanguages(
        ULONG Flags,
        PCWSTR LocaleName,
        PULONG NumberOfLanguages,
        PZZWSTR Languages,
        PULONG ReturnLength)
{
  PULONG v5; // rsi
  ULONG v8; // ebx
  int v9; // ecx
  unsigned int v10; // edi
  unsigned int v11; // r12d
  int v12; // eax
  NTSTATUS result; // eax
  __int64 v14; // r14
  _QWORD *v15; // r15
  __int64 v16; // rax
  int v17; // eax
  NTSTATUS SystemPreferredUILanguages; // ebx
  _WORD *v19; // r14
  int v20; // eax
  int v21; // eax
  _WORD *v22; // rdx
  unsigned int v23; // r8d
  __int64 v24; // rsi
  __int64 v25; // rax
  _WORD *v26; // rdx
  int v27; // eax
  NTSTATUS v28; // eax
  bool v29; // [rsp+58h] [rbp-21h]
  __int16 v30; // [rsp+5Ch] [rbp-1Dh] BYREF
  ULONG NumberOfLanguagesa; // [rsp+60h] [rbp-19h] BYREF
  ULONG v32; // [rsp+64h] [rbp-15h]
  PVOID BaseAddress; // [rsp+68h] [rbp-11h] BYREF
  PVOID v34; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v35; // [rsp+78h] [rbp-1h]
  _QWORD *v36; // [rsp+80h] [rbp+7h] BYREF
  __int64 v37; // [rsp+88h] [rbp+Fh]
  unsigned int LocaleNameb; // [rsp+E0h] [rbp+67h]

  v5 = ReturnLength;
  v30 = -1;
  BaseAddress = 0LL;
  v8 = Flags;
  v34 = 0LL;
  NumberOfLanguagesa = 0;
  v32 = 0;
  v36 = 0LL;
  v29 = 0;
  if ( ReturnLength )
  {
    v32 = *ReturnLength;
  }
  if ( LocaleName )
  {
    v8 = 4104;
    v29 = (Flags & 0x80) != 0;
    if ( !RtlIsValidLocaleName(LocaleName, 2u) )
    {
      SystemPreferredUILanguages = STATUS_OBJECT_NAME_NOT_FOUND;
      if ( ReturnLength )
      {
        *ReturnLength = 2;
      }
      goto LABEL_40;
    }
  }
  if ( (v8 & 0xFFFF6771) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = v8 | 0x80;
  if ( (v8 & 0x9880) != 0 )
  {
    v9 = v8;
  }
  if ( (v9 & 0xC) == 0xC )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = v9 | 8;
  if ( (v9 & 0xC) != 0 )
  {
    v10 = v9;
  }
  v11 = v10 >> 1;
  LOBYTE(v11) = (v10 & 2) == 0;
  v35 = v11;
  v12 = v10 & 0x9880;
  if ( (v10 & 0x9880) != 0 )
  {
    if ( v12 != 128 && v12 != 2048 && v12 != 4096 && v12 != 0x8000 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    v10 |= 0x8000u;
  }
  if ( !ReturnLength || *ReturnLength && !Languages )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpCreateProcessRegistryInfo(&v36);
  if ( result < 0 )
  {
    return result;
  }
  if ( LocaleName && (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)v36, LocaleName, 1, &v30) < 0 )
  {
    SystemPreferredUILanguages = STATUS_OBJECT_NAME_NOT_FOUND;
    *ReturnLength = 2;
    goto LABEL_40;
  }
  InitializeTEBUserLangList(v10 & 1, (__int64)v36);
  v14 = *(_QWORD *)NtCurrentTeb()->UserPrefLanguages;
  v15 = v36;
  if ( *((_QWORD *)NtCurrentTeb()->UserPrefLanguages + 1) )
  {
    v16 = *((_QWORD *)NtCurrentTeb()->UserPrefLanguages + 1);
  }
  else
  {
    v16 = v36[6];
  }
  v37 = v16;
  if ( (v10 & 0x800) != 0 )
  {
    if ( !v14 )
    {
      goto LABEL_55;
    }
    *ReturnLength = v32;
    v21 = LdrpConvertLangFallbackListToMultiSz(
            v14,
            (__int64)v15,
            Languages,
            ReturnLength,
            v10,
            v11,
            (int *)&NumberOfLanguagesa);
    SystemPreferredUILanguages = v21;
    if ( v21 >= 0 && *(_WORD *)(v14 + 4) )
    {
      goto LABEL_30;
    }
    if ( v21 != -1073741789 )
    {
LABEL_55:
      *ReturnLength = v32;
      SystemPreferredUILanguages = RtlGetSystemPreferredUILanguages(
                                     (v10 & 8) != 0 ? 2056 : 2052,
                                     LocaleName,
                                     &NumberOfLanguagesa,
                                     Languages,
                                     ReturnLength);
    }
    goto LABEL_29;
  }
  v17 = LdrpCreateLangFallbackList(&BaseAddress, (__int64)v36, 25, 0);
  SystemPreferredUILanguages = v17;
  if ( (v10 & 0x8080) != 0 )
  {
    if ( v17 >= 0 )
    {
      if ( !BaseAddress )
      {
        goto LABEL_30;
      }
      SystemPreferredUILanguages = LdrpMergeLangFallbackLists(
                                     v10 | 0x30,
                                     (__int64)v15,
                                     (unsigned __int16 **)&BaseAddress,
                                     0LL,
                                     0LL,
                                     v14,
                                     v15[7],
                                     v37,
                                     1);
      if ( SystemPreferredUILanguages >= 0 )
      {
        v19 = BaseAddress;
        *ReturnLength = v32;
        v20 = LdrpConvertLangFallbackListToMultiSz(
                (__int64)v19,
                (__int64)v15,
                Languages,
                ReturnLength,
                v10,
                v11,
                (int *)&NumberOfLanguagesa);
        SystemPreferredUILanguages = v20;
        if ( v20 >= 0 && v19[2] || v20 == -1073741789 )
        {
          goto LABEL_25;
        }
        *ReturnLength = v32;
        v28 = RtlGetSystemPreferredUILanguages(
                ((v10 & 8) != 0 ? 8 : 4) | 0x8000,
                LocaleName,
                &NumberOfLanguagesa,
                Languages,
                ReturnLength);
        goto LABEL_89;
      }
    }
LABEL_90:
    v19 = BaseAddress;
    goto LABEL_25;
  }
  if ( v17 < 0 )
  {
    goto LABEL_90;
  }
  if ( !BaseAddress )
  {
    goto LABEL_30;
  }
  SystemPreferredUILanguages = LdrpMergeLangFallbackLists(
                                 v10 | 0x20,
                                 (__int64)v15,
                                 (unsigned __int16 **)&BaseAddress,
                                 0LL,
                                 0LL,
                                 v14,
                                 0LL,
                                 v37,
                                 0);
  if ( SystemPreferredUILanguages < 0 )
  {
    goto LABEL_90;
  }
  SystemPreferredUILanguages = LdrpCreateLangFallbackList(&v34, (__int64)v15, 25, 0);
  if ( SystemPreferredUILanguages < 0 )
  {
    goto LABEL_90;
  }
  v19 = BaseAddress;
  if ( v34 )
  {
    if ( LocaleName )
    {
      if ( v30 != -1 )
      {
        LOBYTE(v11) = v35;
        v22 = (_WORD *)(*(_QWORD *)(v15[3] + 16LL) + 28LL * v30);
        if ( v22 )
        {
          if ( (*(_BYTE *)v22 & 2) != 0 || v29 && (*(_BYTE *)v22 & 4) != 0 )
          {
            LOBYTE(v11) = 0;
          }
          if ( *((_BYTE *)v34 + 8) )
          {
            LdrpMergeParentBaseLanguagesToList((unsigned __int16 **)&v34, v22, (__int64)v15, v15[5]);
          }
          else
          {
            LdrpMergeParentBaseLanguagesToList((unsigned __int16 **)&v34, v22, (__int64)v15, v37);
          }
        }
      }
    }
    else
    {
      v23 = 0;
      LocaleNameb = 0;
      if ( *((_WORD *)BaseAddress + 2) )
      {
        LOBYTE(v11) = v35;
        v24 = v37;
        do
        {
          v25 = *((_QWORD *)v19 + 3);
          if ( *(_WORD *)(v25 + 6LL * v23) == 2 )
          {
            v26 = (_WORD *)(*(_QWORD *)(v15[3] + 16LL) + 28LL * *(__int16 *)(v25 + 6LL * v23 + 4));
            if ( (*(_BYTE *)v26 & 2) != 0 )
            {
              LOBYTE(v11) = 0;
            }
            if ( (*(_BYTE *)v26 & 6) != 0 )
            {
              v27 = *((_BYTE *)v34 + 8)
                  ? LdrpMergeParentBaseLanguagesToList((unsigned __int16 **)&v34, v26, (__int64)v15, v15[5])
                  : LdrpMergeParentBaseLanguagesToList((unsigned __int16 **)&v34, v26, (__int64)v15, v24);
              v23 = LocaleNameb;
              SystemPreferredUILanguages = v27;
              if ( v27 >= 0 )
              {
                break;
              }
            }
          }
          LocaleNameb = ++v23;
        }
        while ( v23 < (unsigned __int16)v19[2] );
        v5 = ReturnLength;
      }
      if ( !*(_WORD *)(*((_QWORD *)v19 + 3) + 6LL * v23) || SystemPreferredUILanguages < 0 )
      {
        *v5 = v32;
        SystemPreferredUILanguages = RtlGetSystemPreferredUILanguages(
                                       (v10 & 8) != 0 ? 4104 : 4100,
                                       0LL,
                                       &NumberOfLanguagesa,
                                       Languages,
                                       v5);
        if ( SystemPreferredUILanguages >= 0 )
        {
          goto LABEL_25;
        }
      }
    }
    v28 = LdrpConvertLangFallbackListToMultiSz(
            (__int64)v34,
            (__int64)v15,
            Languages,
            v5,
            v10,
            v11,
            (int *)&NumberOfLanguagesa);
LABEL_89:
    SystemPreferredUILanguages = v28;
  }
LABEL_25:
  if ( v19 )
  {
    RtlpMuiRegFreeLanguageList(v19);
  }
  if ( v34 )
  {
    RtlpMuiRegFreeLanguageList(v34);
  }
LABEL_29:
  if ( SystemPreferredUILanguages < 0 )
  {
LABEL_40:
    if ( Languages && v32 )
    {
      if ( v32 == 1 )
      {
        *Languages = 0;
      }
      else
      {
        *(_DWORD *)Languages = 0;
      }
    }
    return SystemPreferredUILanguages;
  }
LABEL_30:
  *NumberOfLanguages = NumberOfLanguagesa;
  return SystemPreferredUILanguages;
}

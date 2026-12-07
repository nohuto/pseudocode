/*
 * XREFs of RtlGetSystemPreferredUILanguages
 * Callers:
 *     RtlGetUserPreferredUILanguages
 * Callees:
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpCreateLangFallbackList
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlInitUnicodeString
 *     RtlIsValidLocaleName
 *     RtlpCreateProcessRegistryInfo
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpSetProcUserMachineLangList
 */

NTSTATUS RtlGetSystemPreferredUILanguages(
        ULONG Flags,
        PCWSTR LocaleName,
        PULONG NumberOfLanguages,
        PZZWSTR Languages,
        PULONG ReturnLength)
{
  PULONG v7; // rcx
  unsigned __int16 *v9; // r15
  ULONG v10; // r14d
  __int16 v11; // di
  ULONG v12; // eax
  int v13; // r14d
  char v14; // r12
  int v15; // eax
  ULONG v16; // ebx
  NTSTATUS result; // eax
  _QWORD *v18; // rdi
  int v19; // eax
  NTSTATUS v20; // ebx
  unsigned int *v21; // r9
  _QWORD *v22; // rsi
  NTSTATUS v23; // eax
  ULONG v24; // ebx
  bool v25; // zf
  int v26; // eax
  char v27; // r15
  _WORD *v28; // rdx
  NTSTATUS v29; // eax
  unsigned int v30; // r8d
  __int64 v31; // rax
  _WORD *v32; // rdx
  int v33; // eax
  char v34; // [rsp+30h] [rbp-49h]
  bool v35; // [rsp+58h] [rbp-21h]
  __int16 v36; // [rsp+5Ch] [rbp-1Dh] BYREF
  ULONG v37; // [rsp+60h] [rbp-19h] BYREF
  ULONG v38; // [rsp+64h] [rbp-15h]
  PVOID BaseAddress; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int16 *v40; // [rsp+70h] [rbp-9h] BYREF
  _QWORD *v41; // [rsp+78h] [rbp-1h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp+7h] BYREF
  unsigned int v44; // [rsp+E0h] [rbp+67h]

  v36 = -1;
  v37 = 0;
  v7 = ReturnLength;
  BaseAddress = 0LL;
  v9 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v10 = *ReturnLength;
  if ( LocaleName )
  {
    v24 = Flags & 0x80;
    v11 = 4104;
    RtlInitUnicodeString(&DestinationString, LocaleName);
    if ( !RtlIsValidLocaleName(LocaleName, 2u) )
    {
      v20 = STATUS_OBJECT_NAME_NOT_FOUND;
LABEL_34:
      if ( Languages )
      {
        if ( v10 )
        {
          *Languages = 0;
        }
        if ( v10 > 1 )
        {
          Languages[1] = 0;
        }
      }
      return v20;
    }
    v7 = ReturnLength;
    v25 = v24 == 0;
    Flags = 4104;
    v35 = !v25;
  }
  else
  {
    v35 = 0;
    v11 = Flags;
    if ( (Flags & 0xFFFF6373) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  v12 = Flags | 0x80;
  if ( (v11 & 0x9880) != 0 )
  {
    v12 = Flags;
  }
  if ( (v12 & 0xC) == 0xC )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v13 = v12 | 8;
  if ( (v12 & 0xC) != 0 )
  {
    v13 = v12;
  }
  v14 = (v13 & 0x400) == 0;
  v15 = v13 & 0x9880;
  if ( (v13 & 0x9880) != 0 )
  {
    if ( v15 != 128 && v15 != 2048 && v15 != 4096 && v15 != 0x8000 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    v13 |= 0x8000u;
  }
  v16 = *v7;
  v38 = v16;
  if ( v16 && !Languages )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpCreateProcessRegistryInfo(&v41);
  if ( result < 0 )
  {
    return result;
  }
  v18 = v41;
  if ( LocaleName && (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)v41, LocaleName, 0, &v36) < 0 )
  {
    v20 = STATUS_OBJECT_NAME_NOT_FOUND;
LABEL_31:
    v10 = v38;
    goto LABEL_34;
  }
  result = RtlpSetProcUserMachineLangList((__int64)v18, 0);
  if ( result < 0 )
  {
    return result;
  }
  if ( (v13 & 0x800) != 0 )
  {
    *ReturnLength = v16;
    v20 = LdrpConvertLangFallbackListToMultiSz(v18[7], (__int64)v18, Languages, ReturnLength, v13, v14, (int *)&v37);
    if ( v20 >= 0 && v37 )
    {
      goto LABEL_27;
    }
    v20 = LdrpCreateLangFallbackList(&BaseAddress, (__int64)v18, 25, 1);
    if ( v20 >= 0 )
    {
      v20 = LdrpMergeLangFallbackLists(
              v13 | 0x30u,
              (__int64)v18,
              (unsigned __int16 **)&BaseAddress,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0);
      if ( v20 >= 0 )
      {
        v21 = ReturnLength;
        *ReturnLength = v38;
        goto LABEL_20;
      }
    }
    goto LABEL_80;
  }
  v19 = LdrpCreateLangFallbackList(&BaseAddress, (__int64)v18, 25, 1);
  v20 = v19;
  if ( (v13 & 0x8080) != 0 )
  {
    if ( v19 >= 0 )
    {
      v20 = LdrpMergeLangFallbackLists(
              v13 | 0x30u,
              (__int64)v18,
              (unsigned __int16 **)&BaseAddress,
              0LL,
              0LL,
              0LL,
              v18[7],
              0LL,
              1);
      if ( v20 >= 0 )
      {
        v21 = ReturnLength;
LABEL_20:
        v22 = BaseAddress;
        v23 = LdrpConvertLangFallbackListToMultiSz(
                (__int64)BaseAddress,
                (__int64)v18,
                Languages,
                v21,
                v13,
                v14,
                (int *)&v37);
LABEL_21:
        v20 = v23;
        goto LABEL_22;
      }
    }
    goto LABEL_80;
  }
  if ( v19 >= 0 )
  {
    v20 = LdrpMergeLangFallbackLists(
            v13 | 0x30u,
            (__int64)v18,
            (unsigned __int16 **)&BaseAddress,
            0LL,
            0LL,
            0LL,
            v18[7],
            0LL,
            0);
    if ( v20 >= 0 )
    {
      v26 = LdrpCreateLangFallbackList(&v40, (__int64)v18, 25, 1);
      v22 = BaseAddress;
      v20 = v26;
      if ( v26 >= 0 )
      {
        v27 = v14;
        if ( !LocaleName )
        {
          v30 = 0;
          v44 = 0;
          if ( *((_WORD *)BaseAddress + 2) )
          {
            while ( 1 )
            {
              v31 = v22[3];
              if ( *(_WORD *)(v31 + 6LL * v30) == 2 )
              {
                v32 = (_WORD *)(*(_QWORD *)(v18[3] + 16LL) + 28LL * *(__int16 *)(v31 + 6LL * v30 + 4));
                if ( (*(_BYTE *)v32 & 2) != 0 )
                {
                  v27 = 0;
                }
                if ( (*(_BYTE *)v32 & 6) != 0 )
                {
                  if ( *((_BYTE *)v22 + 8) )
                  {
                    v33 = LdrpMergeParentBaseLanguagesToList(&v40, v32, (__int64)v18, v18[5]);
                  }
                  else
                  {
                    v33 = LdrpMergeParentBaseLanguagesToList(&v40, v32, (__int64)v18, v18[6]);
                  }
                  v20 = v33;
                  if ( v33 >= 0 )
                  {
                    goto LABEL_78;
                  }
                  v30 = v44;
                }
              }
              v44 = ++v30;
              if ( v30 >= *((unsigned __int16 *)v22 + 2) )
              {
                goto LABEL_77;
              }
            }
          }
          goto LABEL_78;
        }
        if ( v36 == -1 )
        {
          goto LABEL_78;
        }
        v28 = (_WORD *)(*(_QWORD *)(v18[3] + 16LL) + 28LL * v36);
        if ( !v28 )
        {
          goto LABEL_78;
        }
        if ( (*(_BYTE *)v28 & 2) != 0 || v35 && (*(_BYTE *)v28 & 4) != 0 )
        {
          v27 = 0;
        }
        v29 = *((_BYTE *)BaseAddress + 8)
            ? LdrpMergeParentBaseLanguagesToList(&v40, v28, (__int64)v18, v18[5])
            : LdrpMergeParentBaseLanguagesToList(&v40, v28, (__int64)v18, v18[6]);
        v20 = v29;
LABEL_77:
        if ( v20 >= 0 )
        {
LABEL_78:
          v34 = v27;
          v9 = v40;
          v23 = LdrpConvertLangFallbackListToMultiSz(
                  (__int64)v40,
                  (__int64)v18,
                  Languages,
                  ReturnLength,
                  v13,
                  v34,
                  (int *)&v37);
          goto LABEL_21;
        }
      }
      v9 = v40;
      goto LABEL_22;
    }
  }
LABEL_80:
  v22 = BaseAddress;
LABEL_22:
  if ( v22 )
  {
    RtlpMuiRegFreeLanguageList(v22);
  }
  if ( v9 )
  {
    RtlpMuiRegFreeLanguageList(v9);
  }
  if ( v20 < 0 )
  {
    goto LABEL_31;
  }
LABEL_27:
  *NumberOfLanguages = v37;
  return v20;
}

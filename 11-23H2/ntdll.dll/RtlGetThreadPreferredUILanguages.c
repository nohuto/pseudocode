/*
 * XREFs of RtlGetThreadPreferredUILanguages
 * Callers:
 *     LdrpSetThreadPreferredLangList
 *     RtlGetFileMUIPath
 *     RtlSetThreadPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     InitializeTEBUserLangList
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpCreateLangFallbackList
 *     LdrpMergeLangFallbackLists
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpAddNeutralsToMergedList
 *     RtlpComputeLangListCheckSum
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitMuiCriticalSection
 *     RtlpMuiFreeLangRegistryInfo
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegDupLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpMUIRegPatchLicenseInfortmation
 *     RtlpSetProcMergedLangList
 *     RtlpSetProcUserMachineLangList
 *     RtlUpdateProcessRegistryInfo
 */

NTSTATUS RtlGetThreadPreferredUILanguages(
        ULONG Flags,
        PULONG NumberOfLanguages,
        PZZWSTR Languages,
        PULONG ReturnLength)
{
  ULONG v4; // r13d
  ULONG v5; // r14d
  __int64 v6; // r12
  PVOID v7; // rdi
  NTSTATUS result; // eax
  int v9; // esi
  NTSTATUS v10; // ebx
  __int64 v11; // r15
  void *MergedPrefLanguages; // rsi
  char v13; // cl
  PVOID v14; // rcx
  __int64 v15; // rax
  int v16; // edx
  __int64 *v17; // r15
  char v18; // [rsp+58h] [rbp-39h]
  char v19; // [rsp+59h] [rbp-38h]
  PVOID v20; // [rsp+60h] [rbp-31h] BYREF
  PVOID v21; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v22; // [rsp+70h] [rbp-21h]
  __int64 v23; // [rsp+78h] [rbp-19h]
  void *PreferredLanguages; // [rsp+80h] [rbp-11h]
  ULONG v25; // [rsp+88h] [rbp-9h]
  __int64 v26; // [rsp+90h] [rbp-1h]
  PVOID BaseAddress; // [rsp+98h] [rbp+7h] BYREF
  PVOID v28; // [rsp+A0h] [rbp+Fh]
  char v29; // [rsp+F8h] [rbp+67h] BYREF
  int *v30; // [rsp+100h] [rbp+6Fh]
  wchar_t *v31; // [rsp+108h] [rbp+77h]
  unsigned int *v32; // [rsp+110h] [rbp+7Fh]

  v32 = ReturnLength;
  v31 = Languages;
  v30 = (int *)NumberOfLanguages;
  v4 = Flags & 0x30;
  v25 = 0;
  v22 = 0;
  v5 = Flags;
  PreferredLanguages = 0LL;
  v6 = 0LL;
  v23 = 0LL;
  v7 = 0LL;
  BaseAddress = 0LL;
  v21 = 0LL;
  v28 = 0LL;
  v18 = 0;
  v20 = 0LL;
  v19 = 0;
  v26 = 0LL;
  if ( ReturnLength )
  {
    v25 = *ReturnLength;
  }
  if ( (Flags & 0xFFFEFC83) != 0 )
  {
    goto LABEL_63;
  }
  if ( (Flags & 0xC) != 0 )
  {
    if ( (Flags & 0xC) == 0xC )
    {
      goto LABEL_63;
    }
  }
  else
  {
    v5 = Flags | 8;
  }
  if ( (v5 & 0x10000) != 0 )
  {
    if ( (v5 & 0x40) != 0 || (v5 & 0x30) != 0 )
    {
      goto LABEL_63;
    }
    v5 |= 0x30u;
  }
  if ( (v5 & 0x40) != 0 && (v5 & 0x30) != 0 )
  {
    goto LABEL_63;
  }
  if ( (v5 & 0x70) == 0 )
  {
    v5 |= 0x20u;
  }
  if ( !ReturnLength )
  {
    goto LABEL_63;
  }
  if ( !*ReturnLength || Languages )
  {
    if ( (v5 & 0x300) != 0x300 )
    {
      result = RtlpCreateProcessRegistryInfo(&v20);
      if ( result < 0 )
      {
        return result;
      }
      if ( v4 == 48 )
      {
        v7 = v20;
        if ( *((_DWORD *)v20 + 3) == SharedUserData.LangGenerationCount || (int)RtlUpdateProcessRegistryInfo() < 0 )
        {
          goto LABEL_17;
        }
        v20 = 0LL;
        v10 = RtlpCreateProcessRegistryInfo(&v20);
        if ( v10 < 0 )
        {
          goto LABEL_99;
        }
      }
      v7 = v20;
LABEL_17:
      if ( (v5 & 0x10000) == 0 )
      {
        if ( NtCurrentTeb()->PreferredLanguages )
        {
          PreferredLanguages = NtCurrentTeb()->PreferredLanguages;
        }
        v7 = v20;
        goto LABEL_21;
      }
      v29 = 0;
      PreferredLanguages = 0LL;
      if ( *((_DWORD *)v7 + 3) == SharedUserData.LangGenerationCount )
      {
LABEL_21:
        v9 = v5 & 0x40;
        if ( (v5 & 0x40) != 0 )
        {
          goto LABEL_27;
        }
        v10 = InitializeTEBUserLangList(0, (__int64)v7);
        if ( v10 >= 0 )
        {
          v23 = *(_QWORD *)NtCurrentTeb()->UserPrefLanguages;
          v7 = v20;
          v26 = *((_QWORD *)NtCurrentTeb()->UserPrefLanguages + 1)
              ? *((_QWORD *)NtCurrentTeb()->UserPrefLanguages + 1)
              : *((_QWORD *)v20 + 6);
          v10 = RtlpSetProcUserMachineLangList((__int64)v20, 0);
          if ( v10 >= 0 )
          {
            v6 = *((_QWORD *)v7 + 7);
LABEL_27:
            if ( NtCurrentTeb()->MergedPrefLanguages )
            {
              v18 = 1;
              if ( v4 == 48 )
              {
                if ( *((char *)NtCurrentTeb()->MergedPrefLanguages + 40) >= 0
                  && NtCurrentTeb()->MuiGeneration == *((_DWORD *)v20 + 4) )
                {
                  v7 = v20;
                  v11 = v23;
                  MergedPrefLanguages = NtCurrentTeb()->MergedPrefLanguages;
                  v21 = MergedPrefLanguages;
                  goto LABEL_46;
                }
                v18 = 0;
                RtlpMuiRegFreeLanguageList(NtCurrentTeb()->MergedPrefLanguages);
                NtCurrentTeb()->MergedPrefLanguages = 0LL;
              }
            }
            else
            {
              v18 = 0;
              if ( v4 == 48 && !PreferredLanguages )
              {
                v7 = v20;
                v15 = *((_QWORD *)v20 + 12);
                if ( v15 && v23 && (*(_BYTE *)(v23 + 40) & 0x40) != 0 && *(char *)(v15 + 40) >= 0 )
                {
                  v7 = v20;
                  v11 = v23;
                  v21 = (PVOID)*((_QWORD *)v20 + 12);
                  NtCurrentTeb()->MuiGeneration = *((_DWORD *)v20 + 4);
LABEL_45:
                  MergedPrefLanguages = v21;
LABEL_46:
                  v10 = LdrpConvertLangFallbackListToMultiSz(
                          (__int64)MergedPrefLanguages,
                          (__int64)v7,
                          v31,
                          v32,
                          v5,
                          0,
                          v30);
                  if ( ((int)(v10 + 0x80000000) < 0 || v10 == STATUS_BUFFER_TOO_SMALL) && v4 == 48 )
                  {
                    if ( !*((_WORD *)MergedPrefLanguages + 22) )
                    {
                      RtlpComputeLangListCheckSum((__int64)MergedPrefLanguages);
                    }
                    if ( !v18 )
                    {
                      if ( (*((_BYTE *)MergedPrefLanguages + 40) & 0x40) == 0 )
                      {
                        RtlpMUIRegPatchLicenseInfortmation((__int64)MergedPrefLanguages);
                        if ( !PreferredLanguages && (*(_BYTE *)(v11 + 40) & 0x40) != 0 && v26 == *((_QWORD *)v7 + 6) )
                        {
                          RtlpSetProcMergedLangList((__int64)v7, (__int64)MergedPrefLanguages);
                        }
                      }
                      NtCurrentTeb()->MergedPrefLanguages = v21;
                      v7 = v20;
                      NtCurrentTeb()->MuiGeneration = v22;
                    }
                    MergedPrefLanguages = 0LL;
                    v21 = 0LL;
                  }
LABEL_52:
                  if ( MergedPrefLanguages )
                  {
                    v14 = v21;
                    if ( v21 == NtCurrentTeb()->MergedPrefLanguages )
                    {
                      v14 = v21;
                      NtCurrentTeb()->MergedPrefLanguages = 0LL;
                    }
                    RtlpMuiRegFreeLanguageList(v14);
                    v7 = v20;
                  }
                  if ( v10 >= 0 )
                  {
                    goto LABEL_57;
                  }
                  goto LABEL_64;
                }
                goto LABEL_34;
              }
            }
            v7 = v20;
LABEL_34:
            if ( (v5 & 0x10000) == 0 )
            {
              RtlpInitMuiCriticalSection();
              RtlEnterCriticalSection(&RegistryInfoCritSect);
              v28 = RtlpMuiRegDupLanguageList(*((_QWORD *)v7 + 9));
              v22 = *((_DWORD *)v7 + 4);
              RtlLeaveCriticalSection(&RegistryInfoCritSect);
            }
LABEL_36:
            v10 = LdrpCreateLangFallbackList(&v21, (__int64)v7, 25, 0);
            if ( v10 < 0 )
            {
              goto LABEL_107;
            }
            if ( v9 )
            {
              v11 = v23;
              v10 = LdrpMergeLangFallbackLists(
                      v5,
                      (__int64)v7,
                      (unsigned __int16 **)&v21,
                      (__int64)PreferredLanguages,
                      0LL,
                      v23,
                      v6,
                      v26,
                      0);
            }
            else
            {
              LdrpCreateLangFallbackList(&BaseAddress, (__int64)v7, 25, 0);
              v11 = v23;
              v10 = LdrpMergeLangFallbackLists(
                      v5,
                      (__int64)v7,
                      (unsigned __int16 **)&BaseAddress,
                      (__int64)PreferredLanguages,
                      (__int64)v28,
                      v23,
                      v6,
                      v26,
                      0);
              if ( v10 >= 0 )
              {
                v13 = v4 == 48 || (v5 & 0x10) != 0;
                v10 = RtlpAddNeutralsToMergedList(v13, (DWORD *)v7, (__int64)BaseAddress, (unsigned __int16 **)&v21);
              }
              RtlpMuiRegFreeLanguageList(BaseAddress);
            }
            if ( v10 < 0 )
            {
LABEL_107:
              MergedPrefLanguages = v21;
              goto LABEL_52;
            }
            goto LABEL_45;
          }
        }
LABEL_64:
        if ( v31 && v25 )
        {
          if ( v25 == 1 )
          {
            *v31 = 0;
          }
          else
          {
            *(_DWORD *)v31 = 0;
          }
        }
LABEL_57:
        if ( v19 && v7 )
        {
          RtlpMuiFreeLangRegistryInfo(v7);
        }
        if ( v28 )
        {
          RtlpMuiRegFreeLanguageList(v28);
        }
        return v10;
      }
      v20 = 0LL;
      v10 = RtlpMuiRegCreateAndLoadRegistryInfo(&v20);
      if ( v10 >= 0 )
      {
        v7 = v20;
        v19 = 1;
        v17 = (__int64 *)((char *)v20 + 56);
        if ( *((_QWORD *)v20 + 7)
          || (v10 = RtlpMuiRegLoadPreferredUILanguages((__int64)v20, v16, 0, 3, &v29, (_QWORD *)v20 + 7), v10 >= 0)
          || v29 )
        {
          if ( *((_QWORD *)v7 + 8)
            || (v29 = 0,
                v10 = RtlpMuiRegLoadPreferredUILanguages((__int64)v7, v16, 1u, 3, &v29, (_QWORD *)v7 + 8),
                v10 >= 0)
            || v29 )
          {
            v6 = *v17;
            v9 = v5 & 0x40;
            v23 = *((_QWORD *)v7 + 8);
            goto LABEL_36;
          }
        }
        goto LABEL_64;
      }
LABEL_99:
      v7 = v20;
      goto LABEL_64;
    }
LABEL_63:
    v10 = STATUS_INVALID_PARAMETER;
    goto LABEL_64;
  }
  return STATUS_INVALID_PARAMETER;
}

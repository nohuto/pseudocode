/*
 * XREFs of RtlGetUILanguageInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     RtlAllocateHeap
 *     RtlCultureNameToLCID
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpCheckMuiMultiStringSafe
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitializeLangRegistryInfo
 *     RtlpMuiFreeLangRegistryInfo
 *     RtlpMuiRegGetFallbackLanguageInfoByLangId
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 *     RtlpMuiRegGetFallbackLanguagesAsMultiSZ
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlUnicodeStringToInteger
 *     RtlUnicodeStringToLcid
 */

NTSTATUS RtlGetUILanguageInfo(
        ULONG Flags,
        PCZZWSTR Languages,
        PZZWSTR FallbackLanguages,
        PULONG NumberOfFallbackLanguages,
        PULONG Attributes)
{
  char v5; // bl
  PZZWSTR v7; // r12
  WCHAR *v8; // rdi
  ULONG v9; // r13d
  const WCHAR *v11; // rdi
  int v12; // r8d
  int v13; // eax
  PVOID v14; // r8
  __int64 v15; // rdx
  ULONG v16; // r15d
  int v17; // eax
  void *v18; // rsi
  NTSTATUS FallbackLanguagesAsMultiSZ; // ebx
  __int64 v20; // r12
  int InstalledLanguageIndexByLangId; // eax
  __int64 v22; // r15
  PVOID Heap; // rax
  int FallbackLanguageInfoByLangId; // eax
  char v25; // [rsp+30h] [rbp-61h]
  _WORD v26[2]; // [rsp+34h] [rbp-5Dh] BYREF
  PZZWSTR v27; // [rsp+38h] [rbp-59h]
  DWORD Lcid; // [rsp+40h] [rbp-51h] BYREF
  int v29; // [rsp+44h] [rbp-4Dh]
  _QWORD *v30; // [rsp+48h] [rbp-49h] BYREF
  ULONG v31; // [rsp+50h] [rbp-41h]
  int v32; // [rsp+54h] [rbp-3Dh]
  PVOID BaseAddress; // [rsp+58h] [rbp-39h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-31h] BYREF
  PULONG v35; // [rsp+70h] [rbp-21h]
  _UNICODE_STRING String; // [rsp+78h] [rbp-19h] BYREF
  __int128 v37; // [rsp+88h] [rbp-9h] BYREF
  __int64 v38; // [rsp+98h] [rbp+7h]
  int v39; // [rsp+A0h] [rbp+Fh]

  v5 = Flags;
  v31 = Flags;
  v27 = FallbackLanguages;
  v35 = Attributes;
  v30 = 0LL;
  v7 = FallbackLanguages;
  v26[0] = -1;
  v8 = (WCHAR *)Languages;
  LOBYTE(v29) = 0;
  BaseAddress = 0LL;
  if ( NumberOfFallbackLanguages )
  {
    v9 = *NumberOfFallbackLanguages;
  }
  else
  {
    v9 = 0;
  }
  if ( !Languages || !*Languages || (Flags & 0xC) == 0xC || (Flags & 0xFFFFFF73) != 0 || v9 && !FallbackLanguages )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v15 = 4LL;
  v16 = Flags & 4;
  if ( (Flags & 4) == 0 )
  {
    v15 = 85LL;
  }
  if ( (int)RtlpCheckMuiMultiStringSafe(v8, v15) < 0 )
  {
    DbgPrint(
      "*** ASSERT FAILED: Input parameter pwmszLanguage for function RtlGetUILanguageInfo is not a valid multi-string!\n");
  }
  if ( v7 )
  {
    if ( v9 )
    {
      *v7 = 0;
    }
    if ( v9 > 1 )
    {
      v7[1] = 0;
    }
  }
  if ( NumberOfFallbackLanguages )
  {
    *NumberOfFallbackLanguages = 2;
  }
  if ( Attributes )
  {
    *Attributes = 0;
  }
  v32 = v5 & 0x80;
  if ( v5 < 0 )
  {
    v17 = RtlpInitializeLangRegistryInfo(&v30);
  }
  else
  {
    v17 = RtlpCreateProcessRegistryInfo(&v30);
  }
  v18 = v30;
  FallbackLanguagesAsMultiSZ = v17;
  if ( v17 >= 0 )
  {
    if ( !v30 )
    {
      FallbackLanguagesAsMultiSZ = STATUS_UNSUCCESSFUL;
      goto LABEL_20;
    }
    v20 = v30[3];
    if ( v16 )
    {
      v25 = 1;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
      BaseAddress = Heap;
      if ( !Heap )
      {
        FallbackLanguagesAsMultiSZ = STATUS_NO_MEMORY;
LABEL_65:
        v18 = v30;
LABEL_66:
        v7 = v27;
        goto LABEL_20;
      }
      DestinationString.Buffer = (wchar_t *)Heap;
      *(_DWORD *)&DestinationString.Length = 11141120;
      RtlInitUnicodeString(&String, v8);
      if ( (int)RtlUnicodeStringToLcid(&String, &Lcid) < 0 || !RtlLCIDToCultureName(Lcid, &DestinationString) )
      {
        v14 = BaseAddress;
        FallbackLanguagesAsMultiSZ = STATUS_INVALID_PARAMETER;
LABEL_64:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
        goto LABEL_65;
      }
      v18 = v30;
      InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByLangId((__int64)v30, Lcid, 1, v26);
    }
    else
    {
      v25 = 0;
      RtlInitUnicodeString(&DestinationString, v8);
      if ( !RtlCultureNameToLCID(&DestinationString, &Lcid) )
      {
        FallbackLanguagesAsMultiSZ = STATUS_INVALID_PARAMETER;
        goto LABEL_66;
      }
      InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByName((__int64)v18, v8, 1, v26);
    }
    FallbackLanguagesAsMultiSZ = InstalledLanguageIndexByLangId;
    if ( InstalledLanguageIndexByLangId < 0 )
    {
      v7 = v27;
      if ( InstalledLanguageIndexByLangId == -1073741823 )
      {
        FallbackLanguagesAsMultiSZ = STATUS_OBJECT_NAME_NOT_FOUND;
      }
      goto LABEL_19;
    }
    if ( v26[0] >= 0 && v26[0] < (int)*(unsigned __int16 *)(v20 + 6) )
    {
      v22 = *(_QWORD *)(v20 + 16) + 28LL * v26[0];
      while ( *v8 )
      {
        ++v8;
      }
      v11 = v8 + 1;
      v37 = *(_OWORD *)v22;
      v38 = *(_QWORD *)(v22 + 16);
      v39 = *(_DWORD *)(v22 + 24);
      if ( (*(_BYTE *)v22 & 1) == 0 )
      {
        LOBYTE(v12) = v29;
        if ( *v11 )
        {
          while ( !(_BYTE)v12 )
          {
            if ( v25 )
            {
              RtlInitUnicodeString(&String, v11);
              if ( RtlUnicodeStringToInteger(&String, 0x10u, &Lcid) < 0 )
              {
                break;
              }
              FallbackLanguageInfoByLangId = RtlpMuiRegGetFallbackLanguageInfoByLangId(
                                               (__int64)v18,
                                               (__int64)&v37,
                                               Lcid,
                                               1,
                                               (__int64)&v37);
            }
            else
            {
              FallbackLanguageInfoByLangId = RtlpMuiRegGetFallbackLanguageInfoByName(
                                               (__int64)v18,
                                               (__int64)&v37,
                                               v11,
                                               1,
                                               (__int64)&v37);
            }
            FallbackLanguagesAsMultiSZ = FallbackLanguageInfoByLangId;
            if ( FallbackLanguageInfoByLangId < 0 )
            {
              goto LABEL_18;
            }
            v12 = (unsigned __int8)v29;
            if ( (v37 & 0x20) != 0 )
            {
              v12 = 1;
            }
            v29 = v12;
            while ( *v11 )
            {
              ++v11;
            }
            if ( !*++v11 )
            {
              goto LABEL_13;
            }
          }
          FallbackLanguagesAsMultiSZ = STATUS_INVALID_PARAMETER;
          goto LABEL_18;
        }
        goto LABEL_13;
      }
      if ( (*(_BYTE *)v22 & 6) != 0 )
      {
        FallbackLanguagesAsMultiSZ = STATUS_INTERNAL_ERROR;
        goto LABEL_18;
      }
      if ( !*v11 )
      {
        LOBYTE(v12) = v29;
LABEL_13:
        if ( v35 )
        {
          v13 = *(_WORD *)v22 & 0x419F | 0x20;
          if ( (*(_WORD *)v22 & 0x1000) != 0 )
          {
            v13 = *(_WORD *)v22 & 0x419F;
          }
          *v35 = v13 | 0x40;
        }
        if ( !NumberOfFallbackLanguages )
        {
          goto LABEL_18;
        }
        v7 = v27;
        *NumberOfFallbackLanguages = v9;
        if ( (_BYTE)v12 )
        {
          *NumberOfFallbackLanguages = 2;
        }
        else
        {
          FallbackLanguagesAsMultiSZ = RtlpMuiRegGetFallbackLanguagesAsMultiSZ(
                                         v31,
                                         (__int64)v18,
                                         &v37,
                                         NumberOfFallbackLanguages,
                                         v7);
        }
LABEL_19:
        v14 = BaseAddress;
        if ( !BaseAddress )
        {
          goto LABEL_20;
        }
        goto LABEL_64;
      }
    }
    FallbackLanguagesAsMultiSZ = STATUS_OBJECT_NAME_NOT_FOUND;
LABEL_18:
    v7 = v27;
    goto LABEL_19;
  }
LABEL_20:
  if ( v32 && v18 )
  {
    RtlpMuiFreeLangRegistryInfo(v18);
  }
  if ( !FallbackLanguagesAsMultiSZ && NumberOfFallbackLanguages && *NumberOfFallbackLanguages > v9 )
  {
    if ( v7 )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
  }
  return FallbackLanguagesAsMultiSZ;
}

/*
 * XREFs of RtlpSetPreferredUILanguages
 * Callers:
 *     RtlpSetInstallLanguage
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryInstallUILanguage
 *     OpenGlobalizationUserSettingsKey
 *     RtlAllocateHeap
 *     RtlCultureNameToLCID
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpAutoCompleteLanguageFallback
 *     RtlpCheckMuiMultiStringSafe
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpCreateProcessRegistryInfo
 *     RtlpGetMultiStringLength
 *     RtlpInitializeLangRegistryInfo
 *     RtlpMuiFreeLangRegistryInfo
 *     RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpSetInstallLanguage
 *     RtlpSetMachineUILanguagesImmediate
 *     RtlStringCchCatW
 *     RtlUnicodeStringToInteger
 *     RtlUpdateProcessRegistryInfo
 *     ZwCreateKey
 *     ZwGetMUIRegistryInfo
 *     ZwSetValueKey
 */

__int64 __fastcall RtlpSetPreferredUILanguages(int a1, WCHAR *a2, _DWORD *a3)
{
  unsigned int v3; // edi
  WCHAR *v4; // r13
  unsigned int v5; // r15d
  unsigned int v6; // r14d
  unsigned int v7; // r12d
  int InstallUILanguage; // ebx
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // esi
  int v13; // eax
  __int64 Buffer; // rdx
  unsigned __int16 v15; // r15
  __int64 v16; // rdx
  WCHAR *Heap; // rax
  WCHAR *v18; // r8
  unsigned __int64 v19; // r14
  int v20; // eax
  const wchar_t *v21; // rsi
  const WCHAR *v22; // r14
  unsigned int v23; // r12d
  int v24; // eax
  unsigned __int16 v25; // si
  __int64 v26; // rax
  int v27; // ecx
  int FallbackInstalledLanguageInfoByLangId; // eax
  __int128 *v29; // rax
  __int16 *v30; // rcx
  _QWORD *v31; // rsi
  __int64 v32; // rax
  unsigned int v34; // esi
  PVOID v35; // rax
  __int16 v36; // r12
  const WCHAR *v37; // r15
  _WORD *v38; // rsi
  WCHAR *v39; // r14
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  WCHAR *v45; // rcx
  unsigned int v46; // esi
  HANDLE v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  unsigned int v50; // ecx
  NTSTATUS v51; // eax
  WCHAR *v52; // rcx
  __int64 v53; // rax
  int v54; // [rsp+40h] [rbp-C0h]
  int v55; // [rsp+40h] [rbp-C0h]
  unsigned int v56; // [rsp+44h] [rbp-BCh] BYREF
  _WORD v57[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v58[2]; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v59; // [rsp+50h] [rbp-B0h]
  unsigned int v60; // [rsp+54h] [rbp-ACh]
  _UNICODE_STRING String; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Data[2]; // [rsp+70h] [rbp-90h] BYREF
  LANGID InstallUILanguageId[2]; // [rsp+80h] [rbp-80h] BYREF
  ULONG Value; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v65; // [rsp+88h] [rbp-78h]
  unsigned int v66; // [rsp+8Ch] [rbp-74h]
  HANDLE Handle[2]; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v69; // [rsp+B0h] [rbp-50h] BYREF
  int i; // [rsp+B8h] [rbp-48h]
  __int128 *v71; // [rsp+C0h] [rbp-40h]
  HANDLE v72; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v73; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR CultureNames; // [rsp+D8h] [rbp-28h] BYREF
  PCWSTR SourceString; // [rsp+E0h] [rbp-20h]
  PVOID BaseAddress; // [rsp+E8h] [rbp-18h]
  HANDLE v77; // [rsp+F0h] [rbp-10h] BYREF
  HANDLE KeyHandle; // [rsp+F8h] [rbp-8h] BYREF
  PVOID v79; // [rsp+100h] [rbp+0h]
  _DWORD *v80; // [rsp+108h] [rbp+8h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp+10h] BYREF
  _OBJECT_ATTRIBUTES v82; // [rsp+140h] [rbp+40h] BYREF
  _OBJECT_ATTRIBUTES v83; // [rsp+170h] [rbp+70h] BYREF
  _OBJECT_ATTRIBUTES v84; // [rsp+1A0h] [rbp+A0h] BYREF
  _OBJECT_ATTRIBUTES v85; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v86; // [rsp+200h] [rbp+100h] BYREF
  __int64 v87; // [rsp+210h] [rbp+110h]
  int v88; // [rsp+218h] [rbp+118h]

  LOBYTE(v3) = a1;
  v80 = a3;
  v77 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v4 = a2;
  Handle[0] = 0LL;
  v5 = 0;
  v65 = 0;
  v6 = 0;
  v60 = 0;
  v7 = 0;
  v66 = 0;
  v56 = 0;
  v57[0] = 0;
  v71 = 0LL;
  v87 = 0LL;
  v88 = 0;
  v79 = 0LL;
  v59 = 0;
  v69 = 0LL;
  BaseAddress = 0LL;
  CultureNames = 0LL;
  InstallUILanguageId[0] = 0;
  SourceString = 0LL;
  KeyHandle = 0LL;
  v86 = 0LL;
  if ( !a3 )
  {
    goto LABEL_2;
  }
  v9 = 18440;
  if ( a1 )
  {
    v9 = a1;
  }
  if ( (LOBYTE(v3) = v9, (v9 & 0xFFFF0363) != 0)
    || (v9 & 0x400) != 0 && (!a2 || (v9 & 0xFFFFFBF3) != 0)
    || (v9 & 0x8000) != 0 && (!a2 || (v9 & 0xFFFF6773) != 0)
    || (v9 & 0xC) == 0xC
    || (v9 & 0x1800) == 0x1800
    || (v9 & 0x10) != 0 && (v9 & 0x7080) != 0 )
  {
LABEL_2:
    InstallUILanguage = -1073741811;
LABEL_103:
    if ( (v3 & 0x80u) != 0 && v69 )
    {
      RtlpMuiFreeLangRegistryInfo(v69);
    }
    *v80 = v5 + v7 + v6;
    return (unsigned int)InstallUILanguage;
  }
  v10 = v9 | 8;
  if ( (v9 & 0xC) != 0 )
  {
    v10 = v9;
  }
  v11 = v10 | 0x4000;
  if ( (v10 & 0xE410) != 0 )
  {
    v11 = v10;
  }
  v12 = v11 | 0x800;
  if ( (v11 & 0x1C00) != 0 )
  {
    v12 = v11;
  }
  if ( (v12 & 0x80u) == 0 )
  {
    v13 = RtlpCreateProcessRegistryInfo(&v69);
  }
  else
  {
    v13 = RtlpInitializeLangRegistryInfo(&v69);
  }
  InstallUILanguage = v13;
  if ( v13 >= 0 )
  {
    v15 = 4;
    if ( v4 )
    {
      v16 = 4LL;
      if ( (v12 & 4) == 0 )
      {
        v16 = 85LL;
      }
      if ( (int)RtlpCheckMuiMultiStringSafe(v4, v16) < 0 )
      {
        DbgPrint(
          "*** ASSERT FAILED: Input parameter LanguagesBuffer for function RtlpSetPreferredUILanguages is not a valid multi-string!\n");
      }
      v3 = v12;
      if ( (v12 & 0x400) != 0 )
      {
        InstallUILanguage = NtQueryInstallUILanguage(InstallUILanguageId);
        if ( InstallUILanguage < 0 )
        {
LABEL_92:
          if ( Handle[0] )
          {
            NtClose(Handle[0]);
            Handle[0] = 0LL;
          }
          if ( v72 )
          {
            NtClose(v72);
            v72 = 0LL;
          }
          if ( v73 )
          {
            NtClose(v73);
            v73 = 0LL;
          }
          if ( v77 )
          {
            NtClose(v77);
            v77 = 0LL;
          }
          if ( v79 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v79);
          }
          v7 = v66;
          v5 = v65;
          goto LABEL_103;
        }
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20AuLL);
        SourceString = Heap;
        if ( !Heap )
        {
          InstallUILanguage = -1073741801;
          goto LABEL_92;
        }
        String.Buffer = Heap;
        *(_DWORD *)&String.Length = 11141120;
        if ( !RtlLCIDToCultureName(InstallUILanguageId[0], &String) )
        {
          v18 = (WCHAR *)SourceString;
          InstallUILanguage = -1073741811;
LABEL_88:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
LABEL_89:
          if ( BaseAddress )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
          }
          v6 = v60;
          goto LABEL_92;
        }
        v19 = (unsigned __int64)String.Length >> 1;
        if ( (v12 & 4) != 0 )
        {
          LOBYTE(v20) = RtlpConvertLCIDsToCultureNames(v4, &CultureNames);
          InstallUILanguage = v20;
          if ( v20 < 0 )
          {
            goto LABEL_85;
          }
          v4 = (WCHAR *)CultureNames;
          v3 = v12 & 0xFFFFFFF3 | 8;
        }
        InstallUILanguage = RtlpGetMultiStringLength(v4, v58, 0LL);
        if ( InstallUILanguage < 0
          || (v21 = SourceString,
              memmove((void *)&SourceString[v19 + 1], v4, 2LL * ((unsigned int)(unsigned __int16)v58[0] + 1)),
              InstallUILanguage = RtlpAutoCompleteLanguageFallback((__int64)v69, v21),
              InstallUILanguage < 0) )
        {
LABEL_85:
          if ( CultureNames )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)CultureNames);
          }
          v18 = (WCHAR *)SourceString;
          if ( !SourceString )
          {
            goto LABEL_89;
          }
          goto LABEL_88;
        }
        v4 = (WCHAR *)v21;
      }
      InstallUILanguage = RtlpGetMultiStringLength(v4, Data, &v56);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_85;
      }
      Data[1] = v4;
      LOWORD(Data[0]) *= 2;
      WORD1(Data[0]) = LOWORD(Data[0]) + 2;
      if ( v56 - 1 > 2 )
      {
        goto LABEL_177;
      }
      v22 = v4;
      BaseAddress = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
      if ( !BaseAddress )
      {
        InstallUILanguage = -1073741801;
        goto LABEL_85;
      }
      v23 = v56;
      v54 = 0;
      if ( v56 )
      {
        v24 = v3 & 4;
        for ( i = v24; ; v24 = i )
        {
          if ( v24 )
          {
            RtlInitUnicodeString(&DestinationString, v22);
            if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) < 0 )
            {
              goto LABEL_84;
            }
            v25 = Value;
            if ( ((Value - 4096) & 0xFFFFFBFF) == 0 )
            {
              goto LABEL_84;
            }
            DestinationString.Buffer = (wchar_t *)BaseAddress;
            *(_DWORD *)&DestinationString.Length = 11141120;
            if ( !RtlLCIDToCultureName(Value, &DestinationString) )
            {
              goto LABEL_84;
            }
            Buffer = (__int64)DestinationString.Buffer;
            v26 = -1LL;
            do
            {
              ++v26;
            }
            while ( DestinationString.Buffer[v26] );
            v59 += v26 + 1;
          }
          else
          {
            RtlInitUnicodeString(&DestinationString, v22);
            if ( !RtlCultureNameToLCID(&DestinationString, &Value) )
            {
              goto LABEL_84;
            }
            v25 = Value;
            if ( ((Value - 4096) & 0xFFFFFBFF) == 0 )
            {
              goto LABEL_84;
            }
            Buffer = (__int64)DestinationString.Buffer;
          }
          v27 = v54;
          if ( v54 )
          {
            if ( v54 == 1 )
            {
              if ( (v3 & 0x800) != 0 || (v3 & 0x10) != 0 || (*(_BYTE *)v71 & 1) != 0 )
              {
                goto LABEL_84;
              }
              if ( (*(_BYTE *)v71 & 2) != 0 )
              {
                v30 = v58;
              }
              else
              {
                if ( (*(_BYTE *)v71 & 4) == 0 || v23 > 2 )
                {
                  goto LABEL_84;
                }
                v30 = v57;
              }
              FallbackInstalledLanguageInfoByLangId = RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId(
                                                        (__int64)v69,
                                                        (__int64)v71,
                                                        v25,
                                                        (__int64)&v86,
                                                        v30);
            }
            else
            {
              if ( v54 != 2 )
              {
                goto LABEL_77;
              }
              FallbackInstalledLanguageInfoByLangId = RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId(
                                                        (__int64)v69,
                                                        (__int64)v71,
                                                        v25,
                                                        (__int64)&v86,
                                                        v58);
            }
            if ( FallbackInstalledLanguageInfoByLangId < 0 )
            {
              goto LABEL_84;
            }
            v29 = &v86;
          }
          else
          {
            v31 = v69;
            if ( (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)v69, (const wchar_t *)Buffer, 1, v57) < 0 )
            {
              goto LABEL_84;
            }
            v29 = (__int128 *)(*(_QWORD *)(v31[3] + 16LL) + 28LL * v57[0]);
          }
          v27 = v54;
          v71 = v29;
LABEL_77:
          if ( v22 )
          {
            v32 = -1LL;
            Buffer = 0LL;
            do
            {
              ++v32;
            }
            while ( v22[v32] );
            v22 += v32 + 1;
          }
          else
          {
            v22 = 0LL;
          }
          v54 = v27 + 1;
          if ( v27 + 1 >= v23 )
          {
            break;
          }
        }
      }
      if ( (v3 & 0x14) == 4 )
      {
        v34 = v59 + 1;
        v59 = v34;
        if ( v34 > 0xFFFF )
        {
          goto LABEL_84;
        }
        v35 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v34);
        v79 = v35;
        if ( !v35 )
        {
          InstallUILanguage = -1073741670;
          goto LABEL_85;
        }
        Data[1] = v35;
        v36 = 2 * v34;
        v37 = v4;
        v4 = (WCHAR *)v35;
        LOWORD(Data[0]) = v36;
        v38 = v35;
        WORD1(Data[0]) = v36;
        v39 = (WCHAR *)v35;
        v55 = 0;
        if ( v56 )
        {
          do
          {
            RtlInitUnicodeString(&DestinationString, v37);
            if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) < 0 )
            {
              goto LABEL_84;
            }
            DestinationString.Buffer = (wchar_t *)BaseAddress;
            *(_DWORD *)&DestinationString.Length = 11141120;
            if ( !RtlLCIDToCultureName(Value, &DestinationString) )
            {
              goto LABEL_84;
            }
            if ( (int)RtlStringCchCatW(v38, v59, (__int64)DestinationString.Buffer) < 0 )
            {
              InstallUILanguage = -1073741670;
              goto LABEL_85;
            }
            Buffer = -1LL;
            v40 = -1LL;
            do
            {
              ++v40;
            }
            while ( v38[v40] );
            v59 += -1 - v40;
            if ( v38 )
            {
              v41 = -1LL;
              do
              {
                ++v41;
              }
              while ( v38[v41] );
              v38 += v41 + 1;
            }
            else
            {
              v38 = 0LL;
            }
            if ( v37 )
            {
              v42 = -1LL;
              do
              {
                ++v42;
              }
              while ( v37[v42] );
              v37 += v42 + 1;
            }
            else
            {
              v37 = 0LL;
            }
          }
          while ( ++v55 < v56 );
        }
        WORD1(Data[0]) = v36;
        *v38 = 0;
        v15 = v36;
      }
      else
      {
        v39 = (WCHAR *)Data[1];
        v15 = WORD1(Data[0]);
        v36 = (__int16)Data[0];
      }
    }
    else
    {
      v39 = (WCHAR *)&unk_1801547EC;
      LODWORD(Data[0]) = 262146;
      Data[1] = &unk_1801547EC;
      v36 = 2;
      v3 = v12;
    }
    if ( (v3 & 0x400) != 0 )
    {
      RtlInitUnicodeString(&String, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NLS\\Language");
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      ObjectAttributes.ObjectName = &String;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      InstallUILanguage = ZwCreateKey(&KeyHandle, KEY_WRITE, &ObjectAttributes, 0, 0LL, 0, 0LL);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_85;
      }
      RtlInitUnicodeString(&String, L"InstallLanguageFallback");
      v43 = -1LL;
      do
      {
        ++v43;
      }
      while ( v39[v43] );
      WORD1(Data[0]) = -2 - 2 * v43 + v15;
      if ( v39 )
      {
        v44 = -1LL;
        do
        {
          ++v44;
        }
        while ( v39[v44] );
        v45 = &v39[v44 + 1];
      }
      else
      {
        v45 = 0LL;
      }
      Data[1] = v45;
      InstallUILanguage = RtlpGetMultiStringLength(v45, Data, &v56);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_85;
      }
      v36 = (__int16)Data[0];
      v39 = (WCHAR *)Data[1];
      InstallUILanguage = ZwSetValueKey(KeyHandle, &String, 0, 7u, Data[1], 2 * LOWORD(Data[0]));
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_85;
      }
      v46 = v56;
      v15 = WORD1(Data[0]);
      v66 = v56;
    }
    else
    {
      v46 = v56;
    }
    if ( (v3 & 0x10) != 0 )
    {
      InstallUILanguage = RtlpSetInstallLanguage(v3, v4);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_85;
      }
      v66 = v46;
    }
    if ( (v3 & 0x4000) == 0 )
    {
      goto LABEL_164;
    }
    InstallUILanguage = OpenGlobalizationUserSettingsKey(0x2000000u, Buffer, &v77);
    if ( InstallUILanguage < 0 )
    {
      goto LABEL_85;
    }
    RtlInitUnicodeString(&String, L"Control Panel\\Desktop");
    v82.RootDirectory = v77;
    v82.Length = 48;
    v82.ObjectName = &String;
    v82.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&v82.SecurityDescriptor = 0LL;
    InstallUILanguage = NtOpenKey(&v72, KEY_ALL_ACCESS, &v82);
    if ( InstallUILanguage < 0 )
    {
      goto LABEL_85;
    }
    if ( (v3 & 0x800) != 0 )
    {
      RtlInitUnicodeString(&String, L"PreferredUILanguagesPending");
      v47 = v72;
LABEL_154:
      InstallUILanguage = ZwSetValueKey(v47, &String, 0, 7u, v39, v15);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_85;
      }
      v65 = v46;
LABEL_164:
      if ( Handle[0] )
      {
        NtClose(Handle[0]);
        Handle[0] = 0LL;
      }
      if ( (v3 & 0x8800) == 0x8800 )
      {
        DestinationString = *(_UNICODE_STRING *)Data;
        v49 = RtlpSetMachineUILanguagesImmediate((__int64)&DestinationString);
        v50 = v46;
        InstallUILanguage = v49;
        v60 = v46;
      }
      else
      {
        v50 = v60;
      }
      if ( (v3 & 0x2000) == 0 && (v3 & 0x9000) != 0x9000 )
      {
        v60 = v50;
        if ( InstallUILanguage < 0 )
        {
          goto LABEL_85;
        }
LABEL_186:
        if ( (v3 & 0xE410) != 0 )
        {
          ZwGetMUIRegistryInfo(8u, 0LL, 0LL);
          if ( (v3 & 0x8410) != 0 )
          {
            RtlUpdateProcessRegistryInfo();
          }
        }
        goto LABEL_85;
      }
      RtlInitUnicodeString(&String, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings");
      v84.Length = 48;
      v84.RootDirectory = 0LL;
      v84.Attributes = OBJ_CASE_INSENSITIVE;
      v84.ObjectName = &String;
      *(_OWORD *)&v84.SecurityDescriptor = 0LL;
      InstallUILanguage = ZwCreateKey(&v73, KEY_ALL_ACCESS, &v84, 0, 0LL, 0, 0LL);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_85;
      }
      if ( (v3 & 0x800) != 0 )
      {
        RtlInitUnicodeString(&String, L"PreferredUILanguages");
        v51 = ZwSetValueKey(v73, &String, 0, 7u, v39, v15);
LABEL_184:
        InstallUILanguage = v51;
        if ( v51 < 0 )
        {
          goto LABEL_85;
        }
        v60 = v46;
        goto LABEL_186;
      }
      if ( v46 >= 2 )
      {
        RtlInitUnicodeString(&String, L"LanguageConfiguration");
        v85.RootDirectory = v73;
        v85.Length = 48;
        v85.ObjectName = &String;
        v85.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&v85.SecurityDescriptor = 0LL;
        Handle[0] = 0LL;
        InstallUILanguage = ZwCreateKey(Handle, KEY_ALL_ACCESS, &v85, 0, 0LL, 0, 0LL);
        if ( InstallUILanguage < 0 )
        {
          goto LABEL_85;
        }
        RtlInitUnicodeString(&String, v4);
        v52 = 0LL;
        if ( v4 )
        {
          v53 = -1LL;
          do
          {
            ++v53;
          }
          while ( v4[v53] );
          v52 = &v4[v53 + 1];
        }
        v51 = ZwSetValueKey(Handle[0], &String, 0, 7u, v52, (unsigned __int16)(v15 - String.MaximumLength));
        goto LABEL_184;
      }
LABEL_177:
      InstallUILanguage = -1073741811;
      goto LABEL_85;
    }
    if ( v46 >= 2 )
    {
      RtlInitUnicodeString(&String, L"LanguageConfigurationPending");
      v83.RootDirectory = v72;
      v83.Length = 48;
      v83.ObjectName = &String;
      v83.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&v83.SecurityDescriptor = 0LL;
      InstallUILanguage = ZwCreateKey(Handle, KEY_ALL_ACCESS, &v83, 0, 0LL, 0, 0LL);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_85;
      }
      RtlInitUnicodeString(&String, v4);
      if ( v4 )
      {
        v48 = -1LL;
        do
        {
          ++v48;
        }
        while ( v4[v48] );
        v39 = &v4[v48 + 1];
        Data[1] = v39;
      }
      else
      {
        v39 = 0LL;
        Data[1] = 0LL;
      }
      v15 -= String.MaximumLength;
      v47 = Handle[0];
      WORD1(Data[0]) = v15;
      LOWORD(Data[0]) = v36 - String.MaximumLength;
      goto LABEL_154;
    }
LABEL_84:
    InstallUILanguage = -1073741811;
    goto LABEL_85;
  }
  return (unsigned int)InstallUILanguage;
}

/*
 * XREFs of MakeNamedLocaleHashNode @ 0x18000E160
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     GetSystemLocaleHashNode @ 0x18000DFA0 (GetSystemLocaleHashNode.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     lstrcmpiW @ 0x18003D850 (lstrcmpiW.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003FE90 (GetLocHashNode.c)
 *     UpdateNlsInfoCache @ 0x1800400D0 (UpdateNlsInfoCache.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     SetupSystemLocaleHashNode @ 0x180056420 (SetupSystemLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     CreateTransientParentChain @ 0x18008F73C (CreateTransientParentChain.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18008F7FC (GetHashNodeIfNamedLocaleExists.c)
 *     ResolveLocaleName @ 0x18008F890 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x18008FE60 (ResolveLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180090B50 (FindNamedLocaleHashNode.c)
 *     LCIDToLocaleName @ 0x1800A1860 (LCIDToLocaleName.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x18003C7C0 (InsertLocaleHashNode.c)
 *     GetTransientLCID @ 0x18003C9E8 (GetTransientLCID.c)
 *     CreateTransientLocales @ 0x18003CABC (CreateTransientLocales.c)
 *     GetWindowsLocaleData @ 0x180040058 (GetWindowsLocaleData.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x180055BE8 (GetLocaleNullStringFromArrayInPool.c)
 *     UnmapViewOfFile2 @ 0x18006ACC0 (UnmapViewOfFile2.c)
 *     ResolveLocaleHashNode @ 0x18008FE60 (ResolveLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180090B50 (FindNamedLocaleHashNode.c)
 *     ValidateLocaleFile @ 0x180096138 (ValidateLocaleFile.c)
 *     CreateAndMapFileSection @ 0x1800CA860 (CreateAndMapFileSection.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800E7ECC (MakeConstructedLocaleFromHashNode.c)
 *     CreateLocaleHashNode @ 0x1800E80E0 (CreateLocaleHashNode.c)
 *     GetNTFileName @ 0x1800E94EC (GetNTFileName.c)
 *     IsBadLocaleName @ 0x1800EB424 (IsBadLocaleName.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F41C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall MakeNamedLocaleHashNode(const WCHAR *a1, ULONG a2)
{
  __int64 v2; // r13
  const WCHAR *v3; // r8
  unsigned __int64 v4; // rdx
  WCHAR v5; // ax
  int v6; // r10d
  STRSAFE_PCNZWCH v7; // r12
  int v8; // r9d
  unsigned __int16 *v9; // r11
  int v10; // r8d
  int v11; // eax
  const wchar_t *v12; // rsi
  unsigned __int16 *i; // rbx
  int v14; // ecx
  int v15; // edi
  const wchar_t *v16; // rcx
  unsigned int *v17; // r14
  const wchar_t *v18; // rdi
  __int64 result; // rax
  signed __int64 v20; // r8
  WCHAR *v21; // rcx
  __int64 v22; // rdx
  WCHAR v23; // ax
  WCHAR *v24; // rax
  __int64 v25; // r15
  __int64 v26; // rcx
  WCHAR *v27; // rax
  __int64 v28; // rax
  WCHAR *v29; // rcx
  __int64 v30; // rdx
  char *v31; // r9
  WCHAR v32; // ax
  WCHAR *v33; // rax
  unsigned __int16 v34; // cx
  unsigned __int16 v35; // dx
  int v36; // edx
  unsigned int *WindowsLocaleData; // rax
  HANDLE v38; // rbx
  NTSTATUS v39; // ebx
  bool v40; // sf
  BOOL v41; // ebx
  unsigned __int64 v42; // rdx
  WCHAR *v43; // rcx
  WCHAR v44; // ax
  WCHAR *v45; // rax
  __int64 v46; // rcx
  WCHAR *v47; // rax
  __int64 v48; // rax
  WCHAR *v49; // rcx
  __int64 v50; // rdi
  WCHAR v51; // ax
  WCHAR *v52; // rax
  PCWSTR v53; // rdi
  HANDLE v54; // rbx
  NTSTATUS v55; // ebx
  bool v56; // sf
  BOOL v57; // ebx
  int v58; // r15d
  unsigned int *v59; // rsi
  __int64 LocaleHashNode; // rax
  _QWORD *v61; // rbx
  _DWORD *v62; // rdi
  char *v63; // rcx
  char *v64; // r8
  unsigned int *v65; // rdx
  __int64 v66; // rcx
  const wchar_t *v67; // r8
  const wchar_t *v68; // rax
  __int64 v69; // rax
  int v70; // eax
  int v71; // eax
  __int16 v72; // ax
  __int16 v73; // ax
  int v74; // eax
  const WCHAR *v75; // rbx
  __int64 v76; // rax
  wchar_t *v77; // rcx
  wchar_t v78; // ax
  wchar_t *v79; // rax
  __int64 v80; // rcx
  wchar_t *v81; // rax
  __int64 v82; // rax
  wchar_t *v83; // rcx
  __int64 v84; // r12
  wchar_t v85; // ax
  wchar_t *v86; // rax
  int v87; // r9d
  __int64 v88; // rax
  unsigned int *v89; // rbx
  int v90; // eax
  wchar_t *v91; // rcx
  __int64 v92; // rdx
  wchar_t v93; // ax
  wchar_t *v94; // rax
  __int64 v95; // rcx
  wchar_t *v96; // rax
  __int64 v97; // rax
  wchar_t *v98; // rcx
  __int64 v99; // rdx
  char *v100; // r9
  wchar_t v101; // ax
  wchar_t *v102; // rax
  int v103; // edx
  int v104; // r9d
  __int64 v105; // rax
  void *v106; // rbx
  __int16 v107; // r8
  int v108; // eax
  __int64 v109; // rax
  _DWORD *Heap; // rax
  _QWORD *v111; // rbx
  STRSAFE_PCNZWCH v112; // r10
  __int64 LocaleNullStringFromArrayInPool; // rdx
  __int64 v114; // rax
  __int64 NamedLocaleHashNode; // rax
  unsigned int v116; // [rsp+38h] [rbp-D0h]
  const wchar_t *v117; // [rsp+40h] [rbp-C8h]
  HANDLE KeyHandle; // [rsp+48h] [rbp-C0h] BYREF
  ULONG ResultLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  PCWSTR v120; // [rsp+58h] [rbp-B0h]
  unsigned int *NtPathName; // [rsp+60h] [rbp-A8h]
  _UNICODE_STRING NtPathName_8; // [rsp+68h] [rbp-A0h] BYREF
  LARGE_INTEGER FileSize; // [rsp+78h] [rbp-90h] BYREF
  const WCHAR *v124; // [rsp+80h] [rbp-88h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-80h] BYREF
  _UNICODE_STRING ValueName; // [rsp+98h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v129; // [rsp+DCh] [rbp-2Ch]
  unsigned int v130; // [rsp+E0h] [rbp-28h]
  __int64 v131; // [rsp+E4h] [rbp-24h]
  wchar_t pszSrc[264]; // [rsp+2F8h] [rbp+1F0h] BYREF
  WCHAR SourceString[512]; // [rsp+508h] [rbp+400h] BYREF

  v2 = 0LL;
  v3 = a1;
  ResultLength[1] = a2;
  v4 = 0LL;
  v124 = a1;
  NtPathName_8 = 0LL;
  NtPathName = 0LL;
  FileSize.QuadPart = 0LL;
  v116 = 4096;
  v117 = 0LL;
  v120 = a1;
  while ( 1 )
  {
    if ( v4 >= 0x55 )
      return 0LL;
    v5 = *v3;
    if ( !*v3 )
      break;
    if ( (unsigned __int16)(v5 - 48) > 9u && (unsigned __int16)(v5 - 65) > 0x19u )
    {
      if ( v5 >= 0x61u )
      {
        if ( v5 > 0x7Au )
          return 0LL;
      }
      else if ( v5 != 95 && v5 != 45 )
      {
        return 0LL;
      }
    }
    ++v3;
    ++v4;
  }
  if ( BasepIsSecureProcess )
    return 0LL;
  v6 = 0;
  v7 = qword_1803AFCB0;
  v8 = (unsigned __int16)word_1803AFC8A - 1;
  NtPathName_8.Buffer = 0LL;
  while ( 2 )
  {
    if ( v6 > v8 )
    {
      v17 = 0LL;
      v16 = 0LL;
      goto LABEL_21;
    }
    v9 = (unsigned __int16 *)v124;
    v10 = 85;
    v11 = (v8 + v6) / 2;
    v12 = &qword_1803AFCB0[*(unsigned __int16 *)(qword_1803AFCA8 + 8LL * v11) + 1];
    for ( i = (unsigned __int16 *)v12; v10 > 0; ++i )
    {
      v34 = *v9;
      if ( !*v9 )
        break;
      v35 = *i;
      if ( !*i )
        goto LABEL_133;
      if ( (unsigned __int16)(v34 - 65) <= 0x19u )
        v34 |= 0x20u;
      if ( (unsigned __int16)(v35 - 65) <= 0x19u )
        v35 |= 0x20u;
      if ( v34 == 95 )
        v34 = 45;
      if ( v35 == 95 )
        v35 = 45;
      v36 = v34 - v35;
      if ( v36 )
        goto LABEL_135;
      --v10;
      ++v9;
    }
    if ( *v9 )
    {
LABEL_133:
      v36 = 1;
LABEL_135:
      if ( v36 >= 0 )
        v6 = v11 + 1;
      v74 = v11 - 1;
      if ( v36 >= 0 )
        v74 = v8;
      v8 = v74;
      continue;
    }
    break;
  }
  if ( *i )
  {
    v36 = -1;
    goto LABEL_135;
  }
  v14 = *(_DWORD *)(qword_1803AFCA8 + 8LL * v11 + 4);
  v15 = v14 & 0x7FFFFFFF;
  if ( v14 >= 0 && (v14 & 0xF0000) == 0 && v14 != 1034 )
    v12 = 0LL;
  v116 = *(_DWORD *)(qword_1803AFCA8 + 8LL * v11 + 4) & 0x7FFFFFFF;
  v16 = v12;
  v17 = (unsigned int *)(qword_1803AFC98
                       + (unsigned __int16)word_1803AFC90 * *(unsigned __int16 *)(qword_1803AFCA8 + 8LL * v11 + 2));
  v117 = v12;
  if ( v17 )
  {
    v116 = *(_DWORD *)(qword_1803AFCA8 + 8LL * v11 + 4) & 0x7FFFFFFF;
    v117 = v12;
    if ( (v15 & 0xF0000) != 0 )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(*(unsigned __int16 *)(qword_1803AFCA8 + 8LL * v11 + 4));
      v116 = v15;
      v16 = v12;
      v117 = v12;
      if ( WindowsLocaleData )
      {
        v116 = v15;
        v117 = v12;
        v120 = &v7[*WindowsLocaleData + 1];
      }
    }
  }
LABEL_21:
  v18 = v16;
  if ( !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
  {
    v117 = v18;
    if ( !ResultLength[1] )
    {
      v117 = v18;
      if ( v116 == 4096 )
      {
        v116 = 4096;
        v117 = v18;
        if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
          || (unsigned int)CreateTransientLocales() )
        {
          result = FindNamedLocaleHashNode(v124);
          if ( result )
            return result;
        }
        else
        {
          v116 = 4096;
          v117 = v18;
        }
      }
    }
  }
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v20 = (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control" - (char *)SourceString;
  v21 = SourceString;
  DestinationString = 0LL;
  v22 = 512LL;
  do
  {
    if ( v22 == -2147483134 )
      break;
    v23 = *(WCHAR *)((char *)v21 + v20);
    if ( !v23 )
      break;
    *v21++ = v23;
    --v22;
  }
  while ( v22 );
  v24 = v21 - 1;
  v25 = 2147483646LL;
  if ( v22 )
    v24 = v21;
  *v24 = 0;
  if ( !v22 )
    goto LABEL_80;
  v26 = 512LL;
  v27 = SourceString;
  do
  {
    if ( !*v27 )
      break;
    ++v27;
    --v26;
  }
  while ( v26 );
  v28 = 512 - v26;
  if ( !v26 )
    goto LABEL_80;
  v29 = &SourceString[v28];
  v20 = 512 - v28;
  if ( v28 != 512 )
  {
    v30 = 2147483646LL;
    v31 = (char *)((char *)L"\\Nls\\CustomLocale" - (char *)v29);
    do
    {
      if ( !v30 )
        break;
      v32 = *(WCHAR *)((char *)v29 + (_QWORD)v31);
      if ( !v32 )
        break;
      *v29 = v32;
      --v30;
      ++v29;
      --v20;
    }
    while ( v20 );
  }
  v33 = v29 - 1;
  if ( v20 )
    v33 = v29;
  *v33 = 0;
  if ( !v20 )
    goto LABEL_80;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
  {
    v38 = KeyHandle;
    ValueName = 0LL;
    ResultLength[0] = 0;
    RtlInitUnicodeString(&ValueName, v120);
    memset_0(KeyValueInformation, 0, 0x214uLL);
    v39 = NtQueryValueKey(v38, &ValueName, KeyValueFullInformation, KeyValueInformation, 0x214u, ResultLength);
    if ( v129 != 1 )
      goto LABEL_198;
    v40 = v39 < 0;
    if ( v39 < 0 )
    {
LABEL_75:
      if ( !v40 )
        v39 = 0;
      v41 = v39 >= 0;
      if ( KeyHandle )
        NtClose(KeyHandle);
      if ( v41 )
      {
        v20 = (char *)v120 - (char *)pszSrc;
        v91 = pszSrc;
        v92 = 260LL;
        do
        {
          if ( v92 == -2147483386 )
            break;
          v93 = *(wchar_t *)((char *)v91 + v20);
          if ( !v93 )
            break;
          *v91++ = v93;
          --v92;
        }
        while ( v92 );
        v94 = v91 - 1;
        if ( v92 )
          v94 = v91;
        *v94 = 0;
        if ( v92 )
        {
          v95 = 260LL;
          v96 = pszSrc;
          do
          {
            if ( !*v96 )
              break;
            ++v96;
            --v95;
          }
          while ( v95 );
          v97 = 260 - v95;
          if ( v95 )
          {
            v98 = &pszSrc[v97];
            v99 = 260 - v97;
            if ( v97 != 260 )
            {
              v20 = 2147483646LL;
              v100 = (char *)((char *)L".nlp" - (char *)v98);
              do
              {
                if ( !v20 )
                  break;
                v101 = *(_WORD *)&v100[(_QWORD)v98];
                if ( !v101 )
                  break;
                *v98 = v101;
                --v20;
                ++v98;
                --v99;
              }
              while ( v99 );
            }
            v102 = v98 - 1;
            if ( v99 )
              v102 = v98;
            *v102 = 0;
            if ( v99 )
            {
              if ( !(unsigned int)GetNTFileName(pszSrc, &NtPathName_8) )
              {
                v105 = CreateAndMapFileSection((int)&NtPathName_8, v103, v20, v104, &FileSize);
                NtPathName = (unsigned int *)v105;
                v106 = (void *)v105;
                if ( v105 )
                {
                  if ( !(unsigned int)ValidateLocaleFile(v105, v120, &FileSize) )
                  {
                    UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v106, 0);
                    NtPathName = 0LL;
                  }
                }
              }
              if ( NtPathName_8.Buffer )
              {
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName_8.Buffer);
                NtPathName_8.Buffer = 0LL;
              }
            }
          }
        }
      }
      goto LABEL_80;
    }
    if ( (v131 & 1) != 0
      || (unsigned int)v131 < 2
      || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)(unsigned int)v131 >> 1) - 2 + v130] )
    {
LABEL_198:
      v39 = -1073741492;
    }
    v40 = v39 < 0;
    goto LABEL_75;
  }
  KeyHandle = 0LL;
LABEL_80:
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  ValueName = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v42 = 512LL;
  v43 = SourceString;
  do
  {
    if ( v42 == -2147483134LL )
      break;
    v44 = *(WCHAR *)((char *)v43
                   + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control"
                   - (char *)SourceString);
    if ( !v44 )
      break;
    *v43++ = v44;
    --v42;
  }
  while ( v42 );
  v45 = v43 - 1;
  if ( v42 )
    v45 = v43;
  *v45 = 0;
  if ( !v42 )
    goto LABEL_111;
  v46 = 512LL;
  v47 = SourceString;
  do
  {
    if ( !*v47 )
      break;
    ++v47;
    --v46;
  }
  while ( v46 );
  v48 = 512 - v46;
  if ( !v46 )
    goto LABEL_111;
  v49 = &SourceString[v48];
  v50 = 512 - v48;
  if ( 512 != v48 )
  {
    v42 = 2147483646LL;
    v20 = (char *)L"\\Nls\\ExtendedLocale" - (char *)v49;
    do
    {
      if ( !v42 )
        break;
      v51 = *(WCHAR *)((char *)v49 + v20);
      if ( !v51 )
        break;
      *v49 = v51;
      --v42;
      ++v49;
      --v50;
    }
    while ( v50 );
  }
  v52 = v49 - 1;
  if ( v50 )
    v52 = v49;
  *v52 = 0;
  if ( !v50 )
    goto LABEL_111;
  RtlInitUnicodeString(&ValueName, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &ValueName;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
    goto LABEL_111;
  v53 = v120;
  v54 = KeyHandle;
  ResultLength[0] = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, v120);
  memset_0(KeyValueInformation, 0, 0x214uLL);
  v55 = NtQueryValueKey(v54, &DestinationString, KeyValueFullInformation, KeyValueInformation, 0x214u, ResultLength);
  if ( v129 != 1 )
    goto LABEL_199;
  v56 = v55 < 0;
  if ( v55 < 0 )
    goto LABEL_106;
  if ( (v131 & 1) != 0
    || (unsigned int)v131 < 2
    || (v42 = (unsigned __int64)(unsigned int)v131 >> 1, *(_WORD *)&KeyValueInformation[2 * v42 - 2 + v130]) )
  {
LABEL_199:
    v55 = -1073741492;
  }
  v56 = v55 < 0;
LABEL_106:
  if ( !v56 )
    v55 = 0;
  v57 = v55 >= 0;
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( !v57 )
    goto LABEL_111;
  v20 = (char *)v53 - (char *)pszSrc;
  v77 = pszSrc;
  v42 = 260LL;
  do
  {
    if ( v42 == -2147483386LL )
      break;
    v78 = *(wchar_t *)((char *)v77 + v20);
    if ( !v78 )
      break;
    *v77++ = v78;
    --v42;
  }
  while ( v42 );
  v79 = v77 - 1;
  if ( v42 )
    v79 = v77;
  *v79 = 0;
  if ( !v42 )
    goto LABEL_111;
  v80 = 260LL;
  v81 = pszSrc;
  do
  {
    if ( !*v81 )
      break;
    ++v81;
    --v80;
  }
  while ( v80 );
  v82 = 260 - v80;
  if ( !v80 )
    goto LABEL_111;
  v83 = &pszSrc[v82];
  v84 = 260 - v82;
  if ( 260 != v82 )
  {
    v42 = (char *)L".nlx" - (char *)v83;
    do
    {
      if ( !v25 )
        break;
      v85 = *(wchar_t *)((char *)v83 + v42);
      if ( !v85 )
        break;
      *v83 = v85;
      --v25;
      ++v83;
      --v84;
    }
    while ( v84 );
  }
  v86 = v83 - 1;
  if ( v84 )
    v86 = v83;
  *v86 = 0;
  if ( !v84 )
  {
LABEL_111:
    v58 = 0;
    goto LABEL_112;
  }
  if ( (unsigned int)GetNTFileName(pszSrc, &NtPathName_8)
    || (v88 = CreateAndMapFileSection((int)&NtPathName_8, v42, v20, v87, &FileSize), (v89 = (unsigned int *)v88) == 0LL) )
  {
    v58 = 0;
  }
  else
  {
    v90 = ValidateLocaleFile(v88, v53, &FileSize);
    v58 = v90;
    if ( v90 == 1 )
    {
      if ( NtPathName )
      {
        v58 = 0;
LABEL_166:
        UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v89, 0);
        goto LABEL_206;
      }
    }
    else if ( !v90 )
    {
      goto LABEL_166;
    }
    NtPathName = v89;
  }
LABEL_206:
  if ( NtPathName_8.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName_8.Buffer);
    NtPathName_8.Buffer = 0LL;
  }
LABEL_112:
  v59 = NtPathName;
  if ( !NtPathName )
  {
    if ( !v17 )
    {
      if ( !ResultLength[1] )
      {
        v75 = v124;
        if ( !(unsigned int)IsBadLocaleName(v124) )
        {
          v76 = ResolveLocaleHashNode(v75, 1LL, 1LL);
          return MakeConstructedLocaleFromHashNode(v75, v76);
        }
      }
      return 0LL;
    }
    if ( BasepIsSecureProcess )
      return v2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x70uLL);
    v111 = Heap;
    if ( !Heap )
      return v2;
    *Heap = v116;
    *((_QWORD *)Heap + 5) = v17;
    *((_QWORD *)Heap + 7) = v17;
    *((_QWORD *)Heap + 6) = qword_1803AFCB0;
    v112 = qword_1803AFCB0;
    *((_QWORD *)Heap + 8) = qword_1803AFCB0;
    Heap[18] = dword_1803AFC94;
    LocaleNullStringFromArrayInPool = (__int64)&v112[*v17 + 1];
    *((_QWORD *)Heap + 2) = LocaleNullStringFromArrayInPool;
    *((_QWORD *)Heap + 3) = &v112[v17[46] + 1];
    *((_WORD *)Heap + 40) = *((_WORD *)v17 + 5);
    *((_WORD *)Heap + 41) = (unsigned __int8)*((_WORD *)v17 + 61);
    *((_WORD *)Heap + 42) = *((unsigned __int8 *)v17 + 123);
    if ( (v116 & 0xF0000) != 0 )
      LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                          qword_1803AFCB0,
                                          v17[54],
                                          (HIWORD(v116) & 0xF) - 1);
    v114 = (__int64)v117;
    v111[4] = LocaleNullStringFromArrayInPool;
    if ( !v117 )
      v114 = LocaleNullStringFromArrayInPool;
    v111[1] = v114;
    if ( (v17[6] & 1) != 0 )
    {
      *((_DWORD *)v111 + 19) = 33;
    }
    else
    {
      *((_DWORD *)v111 + 19) = 17;
      NamedLocaleHashNode = GetNamedLocaleHashNode(&v112[v17[73] + 1], 2LL);
      v111[13] = NamedLocaleHashNode;
      if ( NamedLocaleHashNode )
        goto LABEL_222;
    }
    v111[13] = v111;
LABEL_222:
    if ( v116 == 4096 )
      *(_DWORD *)v111 = GetTransientLCID(v111[2]);
    return InsertLocaleHashNode(v111);
  }
  LocaleHashNode = CreateLocaleHashNode(0LL, v42, v20);
  v61 = (_QWORD *)LocaleHashNode;
  if ( !LocaleHashNode )
    return 0LL;
  v62 = (unsigned int *)((char *)v59 + *v59);
  v63 = (char *)v59 + (unsigned int)v62[7];
  *(_QWORD *)(LocaleHashNode + 40) = v63;
  *(_QWORD *)(LocaleHashNode + 56) = v63;
  v64 = (char *)v59 + (unsigned int)v62[14];
  *(_QWORD *)(LocaleHashNode + 48) = v64;
  *(_QWORD *)(LocaleHashNode + 64) = v64;
  *(_DWORD *)(LocaleHashNode + 72) = *v62;
  if ( (v63[24] & 1) != 0 )
  {
    *(_DWORD *)(LocaleHashNode + 76) = 32;
LABEL_116:
    v61[13] = v61;
    goto LABEL_117;
  }
  *(_DWORD *)(LocaleHashNode + 76) = 16;
  v109 = GetNamedLocaleHashNode(&v64[2 * *((unsigned int *)v63 + 73) + 2], 1LL);
  v61[13] = v109;
  if ( !v109 )
  {
    if ( *v62 >= 3u )
      goto LABEL_116;
    v61[13] = GetNamedLocaleHashNode(&word_1802A37D8, 1LL);
  }
LABEL_117:
  v65 = (unsigned int *)v61[5];
  v66 = v61[6];
  v67 = (const wchar_t *)(v66 + 2 * (*v65 + 1LL));
  v68 = v117;
  v61[2] = v67;
  if ( !v117 )
    v68 = v67;
  v61[1] = v68;
  v61[3] = v66 + 2LL * v65[46] + 2;
  if ( !v17 || v116 == 4096 )
  {
    if ( *((_WORD *)v65 + 4) == 4096 )
      *(_DWORD *)v61 = GetTransientLCID(v67);
    if ( !v17 )
      goto LABEL_123;
  }
  else
  {
    *(_DWORD *)v61 = v116;
  }
  v107 = *((_WORD *)v61 + 1);
  if ( (v107 & 0xF) == 0 )
  {
LABEL_123:
    v69 = v61[2];
    goto LABEL_124;
  }
  v69 = GetLocaleNullStringFromArrayInPool(qword_1803AFCB0, v17[54], (v107 & 0xFu) - 1);
LABEL_124:
  v61[4] = v69;
  v70 = *((_DWORD *)v61 + 19);
  if ( !v58 )
  {
    if ( v17 )
    {
      v71 = v70 | 9;
      goto LABEL_127;
    }
    v108 = v70 | 2;
LABEL_202:
    *((_DWORD *)v61 + 19) = v108;
    v72 = 4096;
    goto LABEL_128;
  }
  if ( !v17 )
  {
    v108 = v70 | 0x8001;
    goto LABEL_202;
  }
  v71 = v70 | 1;
LABEL_127:
  *((_DWORD *)v61 + 19) = v71;
  v72 = *((_WORD *)v17 + 5);
LABEL_128:
  *((_WORD *)v61 + 40) = v72;
  if ( v17 )
  {
    *((_WORD *)v61 + 41) = (unsigned __int8)*((_WORD *)v17 + 61);
    v73 = *((unsigned __int8 *)v17 + 123);
  }
  else
  {
    *((_WORD *)v61 + 41) = 6;
    v73 = 22;
  }
  *((_WORD *)v61 + 42) = v73;
  return InsertLocaleHashNode(v61);
}

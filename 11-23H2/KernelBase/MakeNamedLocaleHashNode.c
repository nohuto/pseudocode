/*
 * XREFs of MakeNamedLocaleHashNode @ 0x180040184
 * Callers:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x180036880 (GetLocaleInfoEx.c)
 *     GetCalendarInfoEx @ 0x180036BF0 (GetCalendarInfoEx.c)
 *     MakeLocHashNode @ 0x180040FAC (MakeLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18006B114 (GetHashNodeIfNamedLocaleExists.c)
 *     CreateTransientParentChain @ 0x18013DDE0 (CreateTransientParentChain.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x18000474C (GetLocaleNullStringFromArrayInPool.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800333D8 (FindNamedLocaleHashNode.c)
 *     QueryRegValue @ 0x1800405DC (QueryRegValue.c)
 *     LocaleNameIsSafe @ 0x180040764 (LocaleNameIsSafe.c)
 *     GetWindowsLocaleDataByName @ 0x1800407B8 (GetWindowsLocaleDataByName.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180040950 (MakeLocHashNodeFromSystemLocale.c)
 *     CreateLocaleHashNode @ 0x180040A7C (CreateLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x180040AC4 (InsertLocaleHashNode.c)
 *     CreateTransientLocales @ 0x180040D78 (CreateTransientLocales.c)
 *     GetWindowsLocaleData @ 0x180041044 (GetWindowsLocaleData.c)
 *     ResolveLocaleHashNode @ 0x18006AD8C (ResolveLocaleHashNode.c)
 *     IsBadLocaleName @ 0x180070188 (IsBadLocaleName.c)
 *     UnmapViewOfFile2 @ 0x18007A960 (UnmapViewOfFile2.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180081B10 (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x180081C48 (GetTransientLCID.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ValidateLocaleFile @ 0x18013E538 (ValidateLocaleFile.c)
 *     CreateAndMapFileSection @ 0x1801413BC (CreateAndMapFileSection.c)
 *     GetNTFileName @ 0x180141660 (GetNTFileName.c)
 */

__int64 __fastcall MakeNamedLocaleHashNode(unsigned __int16 *pszSrc, int a2)
{
  unsigned int *v2; // r13
  __int64 WindowsLocaleDataByName; // rax
  unsigned int v6; // r12d
  __int64 v7; // rdi
  __int64 v8; // rdx
  WCHAR *v9; // rax
  __int64 v10; // r8
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // r9
  WCHAR v15; // r8
  WCHAR *v16; // rax
  BOOL v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // r8
  WCHAR *v20; // rax
  WCHAR *v21; // rcx
  __int64 v22; // r14
  __int64 v23; // rax
  WCHAR *v24; // rax
  unsigned __int16 *v25; // r14
  BOOL v26; // ebx
  __int64 result; // rax
  __int64 v28; // rax
  unsigned int *WindowsLocaleData; // rax
  __int64 v30; // rdx
  WCHAR *v31; // rax
  __int64 v32; // r8
  WCHAR *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  char *v36; // r9
  WCHAR v37; // r8
  WCHAR *v38; // rax
  int v39; // edx
  int v40; // r8d
  int v41; // r9d
  __int64 v42; // rax
  WCHAR *v43; // rax
  WCHAR *v44; // rcx
  __int64 v45; // rsi
  char *v46; // rax
  WCHAR *v47; // rax
  __int64 v48; // rax
  unsigned int *v49; // rbx
  int v50; // eax
  __int64 LocaleHashNode; // rax
  _WORD *v52; // rbx
  _DWORD *v53; // rsi
  char *v54; // rcx
  char *v55; // rdx
  unsigned int *v56; // rdx
  __int16 v57; // r14
  __int64 v58; // rcx
  __int64 LocaleNullStringFromArrayInPool; // rsi
  __int64 v60; // rax
  bool v61; // zf
  __int64 NamedLocaleHashNode; // rax
  __int16 v63; // r8
  int v64; // eax
  int v65; // eax
  __int16 v66; // ax
  __int16 v67; // ax
  __int64 v68; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v70; // [rsp+48h] [rbp-C0h]
  _UNICODE_STRING NtPathName; // [rsp+50h] [rbp-B8h] BYREF
  int v72; // [rsp+60h] [rbp-A8h]
  LARGE_INTEGER FileSize; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v74; // [rsp+70h] [rbp-98h] BYREF
  _BYTE *v75; // [rsp+78h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-78h] BYREF
  WCHAR SourceString[512]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v79[544]; // [rsp+4C8h] [rbp+3C0h] BYREF
  WCHAR v80[512]; // [rsp+6E8h] [rbp+5E0h] BYREF

  v72 = a2;
  v74 = 0LL;
  v2 = 0LL;
  v68 = 0x100000000000LL;
  v70 = pszSrc;
  if ( !(unsigned int)LocaleNameIsSafe() || BasepIsSecureProcess )
    return 0LL;
  NtPathName.Buffer = 0LL;
  WindowsLocaleDataByName = GetWindowsLocaleDataByName(pszSrc, (char *)&v68 + 4, &v74);
  v6 = HIDWORD(v68);
  v7 = WindowsLocaleDataByName;
  if ( WindowsLocaleDataByName )
  {
    if ( (v68 & 0xF000000000000LL) != 0 )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(WORD2(v68));
      if ( WindowsLocaleData )
        v70 = (unsigned __int16 *)(qword_180378670 + 2LL * *WindowsLocaleData + 2);
    }
  }
  if ( a2 || v6 != 4096 || !(unsigned int)CreateTransientLocales() || (result = FindNamedLocaleHashNode()) == 0 )
  {
    KeyHandle = 0LL;
    v75 = v79;
    if ( (int)StringCchCopyW(
                (char *)SourceString,
                512LL,
                (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
    {
      v8 = 512LL;
      v9 = SourceString;
      do
      {
        if ( !*v9 )
          break;
        ++v9;
        --v8;
      }
      while ( v8 );
      v10 = (512 - v8) & -(__int64)(v8 != 0);
      if ( v8 )
      {
        v11 = &SourceString[v10];
        v12 = 512 - v10;
        if ( v10 != 512 )
        {
          v13 = 2147483646LL;
          v14 = (char *)((char *)L"\\Nls\\CustomLocale" - (char *)v11);
          do
          {
            if ( !v13 )
              break;
            v15 = *(_WORD *)&v14[(_QWORD)v11];
            if ( !v15 )
              break;
            *v11 = v15;
            --v13;
            ++v11;
            --v12;
          }
          while ( v12 );
        }
        v16 = v11 - 1;
        if ( v12 )
          v16 = v11;
        *v16 = 0;
        if ( v12 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 64;
          ObjectAttributes.ObjectName = &DestinationString;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
          {
            KeyHandle = 0LL;
          }
          else
          {
            v17 = (int)QueryRegValue(KeyHandle, 1, 0LL) >= 0;
            if ( KeyHandle )
              NtClose(KeyHandle);
            if ( v17 && (int)StringCchCopyW((char *)SourceString, 260LL, (char *)v70) >= 0 )
            {
              v30 = 260LL;
              v31 = SourceString;
              do
              {
                if ( !*v31 )
                  break;
                ++v31;
                --v30;
              }
              while ( v30 );
              v32 = (260 - v30) & -(__int64)(v30 != 0);
              if ( v30 )
              {
                v33 = &SourceString[v32];
                v34 = 260 - v32;
                if ( v32 != 260 )
                {
                  v35 = 2147483646LL;
                  v36 = (char *)((char *)L".nlp" - (char *)v33);
                  do
                  {
                    if ( !v35 )
                      break;
                    v37 = *(_WORD *)&v36[(_QWORD)v33];
                    if ( !v37 )
                      break;
                    *v33 = v37;
                    --v35;
                    ++v33;
                    --v34;
                  }
                  while ( v34 );
                }
                v38 = v33 - 1;
                if ( v34 )
                  v38 = v33;
                *v38 = 0;
                if ( v34 )
                {
                  if ( !(unsigned int)GetNTFileName(SourceString, &NtPathName) )
                  {
                    v42 = CreateAndMapFileSection((int)&NtPathName, v39, v40, v41, &FileSize);
                    v2 = (unsigned int *)v42;
                    if ( v42 )
                    {
                      if ( !(unsigned int)ValidateLocaleFile(v42, v70, &FileSize) )
                      {
                        UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v2, 0);
                        v2 = 0LL;
                      }
                    }
                  }
                  if ( NtPathName.Buffer )
                  {
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
                    v6 = HIDWORD(v68);
                    NtPathName.Buffer = 0LL;
                  }
                }
              }
            }
          }
        }
      }
    }
    KeyHandle = 0LL;
    v75 = v79;
    if ( (int)StringCchCopyW((char *)v80, 512LL, (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") < 0 )
      goto LABEL_41;
    v18 = 512LL;
    v20 = v80;
    do
    {
      if ( !*v20 )
        break;
      ++v20;
      --v18;
    }
    while ( v18 );
    v19 = (512 - v18) & -(__int64)(v18 != 0);
    if ( !v18 )
      goto LABEL_41;
    v21 = &v80[v19];
    v22 = 512 - v19;
    if ( 512 != v19 )
    {
      v23 = 2147483646LL;
      v19 = (char *)L"\\Nls\\ExtendedLocale" - (char *)v21;
      do
      {
        if ( !v23 )
          break;
        v18 = *(WCHAR *)((char *)v21 + v19);
        if ( !(_WORD)v18 )
          break;
        *v21 = v18;
        --v23;
        ++v21;
        --v22;
      }
      while ( v22 );
    }
    v24 = v21 - 1;
    if ( v22 )
      v24 = v21;
    *v24 = 0;
    if ( !v22 )
      goto LABEL_41;
    RtlInitUnicodeString(&DestinationString, v80);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
      goto LABEL_41;
    v25 = v70;
    v26 = (int)QueryRegValue(KeyHandle, 1, 0LL) >= 0;
    if ( KeyHandle )
      NtClose(KeyHandle);
    if ( !v26 || (int)StringCchCopyW((char *)SourceString, 260LL, (char *)v25) < 0 )
      goto LABEL_41;
    v18 = 260LL;
    v43 = SourceString;
    do
    {
      if ( !*v43 )
        break;
      ++v43;
      --v18;
    }
    while ( v18 );
    v19 = (260 - v18) & -(__int64)(v18 != 0);
    if ( !v18 )
      goto LABEL_41;
    v44 = &SourceString[v19];
    v45 = 260 - v19;
    if ( 260 != v19 )
    {
      v19 = 2147483646LL;
      v46 = (char *)((char *)L".nlx" - (char *)v44);
      do
      {
        if ( !v19 )
          break;
        v18 = *(unsigned __int16 *)&v46[(_QWORD)v44];
        if ( !(_WORD)v18 )
          break;
        *v44 = v18;
        --v19;
        ++v44;
        --v45;
      }
      while ( v45 );
    }
    v47 = v44 - 1;
    if ( v45 )
      v47 = v44;
    *v47 = 0;
    if ( !v45 )
    {
LABEL_41:
      if ( !v2 )
      {
        if ( v7 )
          return MakeLocHashNodeFromSystemLocale(v7, v6, v19, v74);
        if ( !v72 && !(unsigned int)IsBadLocaleName(pszSrc, v18, v19, 0LL) )
        {
          v28 = ResolveLocaleHashNode(pszSrc);
          return MakeConstructedLocaleFromHashNode(pszSrc, v28);
        }
        return 0LL;
      }
      LocaleHashNode = CreateLocaleHashNode(0LL, v18, v19, 0LL);
      v52 = (_WORD *)LocaleHashNode;
      if ( !LocaleHashNode )
        return 0LL;
      v53 = (unsigned int *)((char *)v2 + *v2);
      v54 = (char *)v2 + (unsigned int)v53[7];
      *(_QWORD *)(LocaleHashNode + 40) = v54;
      *(_QWORD *)(LocaleHashNode + 56) = v54;
      v55 = (char *)v2 + (unsigned int)v53[14];
      *(_QWORD *)(LocaleHashNode + 48) = v55;
      *(_QWORD *)(LocaleHashNode + 64) = v55;
      *(_DWORD *)(LocaleHashNode + 72) = *v53;
      if ( (v54[24] & 1) != 0 )
      {
        *(_DWORD *)(LocaleHashNode + 76) = 32;
LABEL_99:
        *((_QWORD *)v52 + 13) = v52;
        goto LABEL_100;
      }
      *(_DWORD *)(LocaleHashNode + 76) = 16;
      NamedLocaleHashNode = GetNamedLocaleHashNode((const wchar_t *)&v55[2 * *((unsigned int *)v54 + 73) + 2], 1);
      *((_QWORD *)v52 + 13) = NamedLocaleHashNode;
      if ( !NamedLocaleHashNode )
      {
        if ( *v53 >= 3u )
          goto LABEL_99;
        *((_QWORD *)v52 + 13) = GetNamedLocaleHashNode(&pszBase, 1);
      }
LABEL_100:
      v56 = (unsigned int *)*((_QWORD *)v52 + 5);
      v57 = 4096;
      v58 = *((_QWORD *)v52 + 6);
      LocaleNullStringFromArrayInPool = v58 + 2 * (*v56 + 1LL);
      v60 = v74;
      v61 = v74 == 0;
      *((_QWORD *)v52 + 2) = LocaleNullStringFromArrayInPool;
      if ( v61 )
        v60 = LocaleNullStringFromArrayInPool;
      *((_QWORD *)v52 + 1) = v60;
      *((_QWORD *)v52 + 3) = v58 + 2LL * v56[46] + 2;
      if ( !v7 || v6 == 4096 )
      {
        if ( *((_WORD *)v56 + 4) == 4096 )
          *(_DWORD *)v52 = GetTransientLCID(LocaleNullStringFromArrayInPool);
        if ( !v7 )
        {
LABEL_113:
          *((_QWORD *)v52 + 4) = LocaleNullStringFromArrayInPool;
          v64 = *((_DWORD *)v52 + 19);
          if ( (_DWORD)v68 )
          {
            if ( v7 )
              v65 = v64 | 1;
            else
              v65 = v64 | 0x8001;
            *((_DWORD *)v52 + 19) = v65;
            if ( !v7 )
              goto LABEL_123;
          }
          else
          {
            if ( !v7 )
            {
              *((_DWORD *)v52 + 19) = v64 | 2;
              goto LABEL_123;
            }
            *((_DWORD *)v52 + 19) = v64 | 9;
          }
          v57 = *(_WORD *)(v7 + 10);
LABEL_123:
          v52[40] = v57;
          if ( v7 )
            v66 = (unsigned __int8)*(_WORD *)(v7 + 122);
          else
            v66 = 6;
          v52[41] = v66;
          if ( v7 )
            v67 = *(unsigned __int8 *)(v7 + 123);
          else
            v67 = 22;
          v52[42] = v67;
          return InsertLocaleHashNode(v52);
        }
      }
      else
      {
        *(_DWORD *)v52 = v6;
      }
      v63 = v52[1];
      if ( (v63 & 0xF) != 0 )
        LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                            qword_180378670,
                                            *(_DWORD *)(v7 + 216),
                                            (v63 & 0xFu) - 1);
      goto LABEL_113;
    }
    if ( !(unsigned int)GetNTFileName(SourceString, &NtPathName) )
    {
      v48 = CreateAndMapFileSection((int)&NtPathName, v18, v19, 0, &FileSize);
      v49 = (unsigned int *)v48;
      if ( v48 )
      {
        v50 = ValidateLocaleFile(v48, v25, &FileSize);
        LODWORD(v68) = v50;
        if ( v50 == 1 )
        {
          if ( v2 )
          {
            LODWORD(v68) = 0;
LABEL_92:
            UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v49, 0);
            goto LABEL_94;
          }
        }
        else
        {
          LODWORD(v68) = v50;
          if ( !v50 )
            goto LABEL_92;
        }
        v2 = v49;
      }
    }
LABEL_94:
    if ( NtPathName.Buffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      v6 = HIDWORD(v68);
      NtPathName.Buffer = 0LL;
    }
    goto LABEL_41;
  }
  return result;
}

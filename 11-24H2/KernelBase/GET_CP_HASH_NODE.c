/*
 * XREFs of GET_CP_HASH_NODE @ 0x180017BD0
 * Callers:
 *     GetCPInfo @ 0x1800386C0 (GetCPInfo.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180039268 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     StrChrA @ 0x180039500 (StrChrA.c)
 *     GetCPInfoExW @ 0x180091750 (GetCPInfoExW.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     AllocCodePageHashTable @ 0x180017B4C (AllocCodePageHashTable.c)
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     IsUnspecifiedLcid @ 0x18003B9E0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C610 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     GetCodePageDLLPathName @ 0x180123D4C (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x180125A50 (NlsIsDll.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GET_CP_HASH_NODE(unsigned int *a1)
{
  ULONG v2; // edi
  unsigned int v3; // edi
  WCHAR *v4; // rcx
  __int64 v5; // r8
  WCHAR v6; // ax
  WCHAR *v7; // rax
  __int64 v8; // rcx
  WCHAR *v9; // rax
  __int64 v10; // rdx
  WCHAR *v11; // rax
  __int64 v12; // rcx
  char *v13; // r9
  WCHAR v14; // r8
  WCHAR *v15; // rcx
  _QWORD *v16; // rsi
  HMODULE Library; // r12
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // r15
  _QWORD *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r13
  struct _TEB *v23; // rax
  __int64 v24; // rsi
  _DWORD *v25; // rax
  __int64 LocHashNode; // rbx
  struct _TEB *v27; // rax
  __int64 CurrentLocale; // rdi
  _DWORD *v29; // rax
  __int64 LocaleHashNode; // rbx
  unsigned int v31; // ecx
  PVOID v32; // rbx
  NTSTATUS v33; // ebx
  UINT v34; // ebx
  _QWORD *v35; // rax
  _QWORD *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  HANDLE v39; // rbx
  __int64 v40; // r8
  bool v41; // sf
  DWORD (__stdcall *ProcAddress)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // r13
  char *v43; // r15
  __int64 v44; // r12
  __int64 v45; // r15
  __int64 v46; // rax
  NTSTATUS NlsSectionPtr; // ebx
  UINT v48; // ebx
  _QWORD *Heap; // rax
  _QWORD *v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  unsigned __int16 *v57; // r8
  __int64 v58; // r9
  _WORD *v59; // rcx
  unsigned __int16 v60; // r9
  _WORD *v61; // rax
  _WORD *v62; // rcx
  unsigned __int16 *v63; // r8
  __int64 v64; // r9
  _WORD *v65; // rcx
  unsigned __int16 v66; // r9
  _WORD *v67; // rax
  _WORD *v68; // rcx
  ULONG Value; // [rsp+30h] [rbp-D0h] BYREF
  PVOID SectionPointer; // [rsp+38h] [rbp-C8h] BYREF
  ULONG SectionSize[2]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v74[2]; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v75; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING ValueName; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING String; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v81; // [rsp+D4h] [rbp-2Ch]
  unsigned int v82; // [rsp+D8h] [rbp-28h]
  __int64 v83; // [rsp+DCh] [rbp-24h]
  WCHAR SourceString[512]; // [rsp+2F0h] [rbp+1F0h] BYREF
  WCHAR v85[512]; // [rsp+6F0h] [rbp+5F0h] BYREF
  WCHAR LibFileName[512]; // [rsp+AF0h] [rbp+9F0h] BYREF

  if ( *a1 == 3 )
  {
    if ( gAnsiCodePage == 65001 )
      goto LABEL_63;
    v27 = NtCurrentTeb();
    CurrentLocale = v27->CurrentLocale;
    v29 = CheckSpecialLocales(v27->CurrentLocale);
    if ( v29 )
      goto LABEL_197;
    LocaleHashNode = *((_QWORD *)P
                     + (((unsigned __int8)CurrentLocale ^ (unsigned __int8)((CurrentLocale ^ ((unsigned __int64)(unsigned int)CurrentLocale >> 7)) >> 7)) & 0x7F));
    if ( LocaleHashNode )
    {
      do
      {
        if ( *(_DWORD *)LocaleHashNode == (_DWORD)CurrentLocale )
          break;
        LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
      }
      while ( LocaleHashNode );
      if ( LocaleHashNode )
        goto LABEL_198;
    }
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocaleHashNode = FindLocaleHashNode((unsigned int)CurrentLocale);
    if ( !LocaleHashNode )
      LocaleHashNode = MakeLocHashNode(v53);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( LocaleHashNode )
    {
LABEL_198:
      v29 = *(_DWORD **)(LocaleHashNode + 104);
      if ( v29 )
        goto LABEL_197;
    }
    if ( (unsigned int)IsUnspecifiedLcid((unsigned int)CurrentLocale) )
    {
      v29 = *(_DWORD **)(GetCurrentNlsCache(v54) + 16);
      if ( v29 )
      {
LABEL_197:
        v31 = *(unsigned __int16 *)(*((_QWORD *)v29 + 5) + 110LL);
        *a1 = v31;
        if ( v31 <= 3 )
LABEL_63:
          *a1 = 65001;
      }
    }
  }
  v2 = *a1;
  if ( !*a1 )
  {
    *a1 = gAnsiCodePage;
    return gpACPHashN;
  }
  if ( v2 == gAnsiCodePage )
    return gpACPHashN;
  if ( v2 == 65001 )
    return 0LL;
  if ( v2 == 1 )
  {
    *a1 = gOemCodePage;
    return gpOEMCPHashN;
  }
  if ( v2 == gOemCodePage )
    return gpOEMCPHashN;
  if ( v2 == 42 )
    return 0LL;
  if ( v2 == 2 )
  {
    v3 = gMacCodePage;
    String = 0LL;
    if ( gMacCodePage )
    {
LABEL_32:
      *a1 = v3;
      return gpMACCPHashN;
    }
    if ( !hCodePageKey )
    {
      KeyHandle = 0LL;
      v4 = SourceString;
      v5 = 512LL;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      do
      {
        if ( v5 == -2147483134 )
          break;
        v6 = *(WCHAR *)((char *)v4
                      + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control"
                      - (char *)SourceString);
        if ( !v6 )
          break;
        *v4++ = v6;
        --v5;
      }
      while ( v5 );
      v7 = v4 - 1;
      if ( v5 )
        v7 = v4;
      *v7 = 0;
      if ( !v5 )
        goto LABEL_31;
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
      if ( !v8 )
        goto LABEL_31;
      v10 = v8;
      v11 = &SourceString[512 - v8];
      v12 = 2147483646LL;
      v13 = (char *)((char *)L"\\Nls\\Codepage" - (char *)v11);
      do
      {
        if ( !v12 )
          break;
        v14 = *(WCHAR *)((char *)v11 + (_QWORD)v13);
        if ( !v14 )
          break;
        *v11 = v14;
        --v12;
        ++v11;
        --v10;
      }
      while ( v10 );
      v15 = v11 - 1;
      if ( v10 )
        v15 = v11;
      *v15 = 0;
      if ( !v10 )
        goto LABEL_31;
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
      {
        KeyHandle = 0LL;
LABEL_31:
        SetLastError_0(0x3F1u);
        v3 = 10000;
        goto LABEL_32;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)KeyHandle, 0LL) )
        NtClose(KeyHandle);
    }
    v39 = hCodePageKey;
    Value = 0;
    ResultLength = 0;
    ValueName = 0LL;
    RtlInitUnicodeString(&ValueName, L"MACCP");
    memset_0(KeyValueInformation, 0, 0x214uLL);
    v40 = (unsigned int)NtQueryValueKey(
                          v39,
                          &ValueName,
                          KeyValueFullInformation,
                          KeyValueInformation,
                          0x214u,
                          &ResultLength);
    if ( v81 == 1 )
    {
      v41 = (int)v40 < 0;
      if ( (int)v40 < 0 )
        goto LABEL_110;
      if ( (v83 & 1) == 0
        && (unsigned int)v83 >= 2
        && !*(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)(unsigned int)v83 >> 1) - 2 + v82] )
      {
        v41 = (int)v40 < 0;
LABEL_110:
        if ( !v41 )
          v40 = 0LL;
        if ( (int)v40 >= 0 )
        {
          RtlInitUnicodeString(&String, (PCWSTR)&KeyValueInformation[v82]);
          if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) )
            goto LABEL_117;
        }
      }
    }
    v3 = Value;
    if ( Value )
    {
      if ( Value == 65001 )
      {
        gpMACCPHashN = 0LL;
        gMacCodePage = 65001;
        goto LABEL_32;
      }
LABEL_118:
      v75 = 0LL;
      ProcAddress = 0LL;
      SectionPointer = 0LL;
      *(_QWORD *)v74 = 0LL;
      switch ( v3 )
      {
        case 0xCAEDu:
          v3 = 20949;
          break;
        case 0x96C6u:
          v3 = 28598;
          break;
        case 3u:
          SectionSize[0] = NtCurrentTeb()->CurrentLocale;
          v46 = NlsValidateLocale(SectionSize, 0LL, v40);
          if ( v46 )
            v3 = *(unsigned __int16 *)(*(_QWORD *)(v46 + 40) + 110LL);
          break;
      }
      if ( v3 == gAnsiCodePage )
        goto LABEL_138;
      if ( v3 == gOemCodePage )
      {
        v45 = gpOEMCPHashN;
        goto LABEL_139;
      }
      v43 = (char *)TblPtrs;
      if ( !TblPtrs && (!AllocCodePageHashTable() || (v43 = (char *)TblPtrs) == 0LL) )
      {
LABEL_137:
        Value = gAnsiCodePage;
LABEL_138:
        v45 = gpACPHashN;
        goto LABEL_139;
      }
      v44 = 8LL * (v3 % 0xC5);
      v45 = *(_QWORD *)&v43[v44];
      if ( v45 )
      {
        while ( *(_DWORD *)v45 != v3 )
        {
          v45 = *(_QWORD *)(v45 + 72);
          if ( !v45 )
            goto LABEL_125;
        }
        goto LABEL_139;
      }
LABEL_125:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      v45 = *(_QWORD *)((char *)TblPtrs + v44);
      if ( v45 )
      {
        while ( *(_DWORD *)v45 != v3 )
        {
          v45 = *(_QWORD *)(v45 + 72);
          if ( !v45 )
            goto LABEL_134;
        }
        goto LABEL_127;
      }
LABEL_134:
      if ( v3 - 50000 <= 0x270F )
      {
        v85[0] = 0;
        if ( (unsigned int)GetCodePageDLLPathName(v3, v85) || !(unsigned int)NlsIsDll(v85) )
        {
          NlsSectionPtr = -1073741515;
          goto LABEL_136;
        }
        v48 = SetErrorMode(0x8003u);
        SetErrorMode(v48 | 0x8003);
        SectionPointer = LoadLibraryExW(v85, 0LL, 0);
        SetErrorMode(v48);
        if ( SectionPointer )
        {
          ProcAddress = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(
                                                                                                (HMODULE)SectionPointer,
                                                                                                "NlsDllCodePageTranslation");
          if ( ProcAddress )
          {
            NlsSectionPtr = 0;
          }
          else
          {
            NlsSectionPtr = -1073741511;
            FreeLibrary((HMODULE)SectionPointer);
          }
        }
        else
        {
          NlsSectionPtr = -1073741515;
        }
        if ( NlsSectionPtr < 0 )
        {
LABEL_136:
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          if ( NlsSectionPtr )
            goto LABEL_137;
LABEL_139:
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !gMacCodePage )
          {
            gMacCodePage = Value;
            gpMACCPHashN = v45;
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v3 = gMacCodePage;
          goto LABEL_32;
        }
      }
      else
      {
        NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v3, 0LL, &v75, v74);
        if ( NlsSectionPtr < 0 )
          goto LABEL_136;
      }
      *(_QWORD *)SectionSize = v75;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
      v50 = Heap;
      if ( Heap )
      {
        *(_DWORD *)Heap = v3;
        if ( ProcAddress )
        {
          Heap[1] = ProcAddress;
          Heap[8] = SectionPointer;
        }
        else if ( v3 <= 0x4AF || v3 - 1202 <= 0x2A2D || v3 - 12002 <= 0xBB7D )
        {
          v63 = *(unsigned __int16 **)SectionSize;
          v64 = (unsigned __int16)**(_WORD **)SectionSize;
          v65 = (_WORD *)(*(_QWORD *)SectionSize + 2 * v64);
          v66 = *v65 + v64;
          Heap[2] = *(_QWORD *)SectionSize + 2LL;
          v67 = v65 + 1;
          v50[3] = v65 + 1;
          v68 = v65 + 258;
          if ( v67[256] )
          {
            v50[4] = v68;
            v68 += 256;
          }
          v50[5] = v68;
          if ( *v68 )
            v50[6] = v68 + 1;
          v50[7] = &v63[v66 + 1];
        }
        else
        {
          Heap[2] = 0LL;
          Heap[1] = 0LL;
        }
        v45 = (__int64)v50;
        v51 = *(_QWORD *)((char *)TblPtrs + v44);
        v52 = v51;
        if ( v51 )
        {
          while ( *(_DWORD *)v52 != v3 )
          {
            v52 = *(_QWORD *)(v52 + 72);
            if ( !v52 )
              goto LABEL_162;
          }
        }
        else
        {
LABEL_162:
          v50[9] = v51;
          *(_QWORD *)((char *)TblPtrs + v44) = v50;
        }
LABEL_127:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        goto LABEL_139;
      }
      goto LABEL_136;
    }
LABEL_117:
    v3 = 10000;
    Value = 10000;
    goto LABEL_118;
  }
  SectionPointer = 0LL;
  Library = 0LL;
  *(_QWORD *)SectionSize = 0LL;
  NlsDllCodePageTranslation = 0LL;
  switch ( v2 )
  {
    case 0xCAEDu:
      v2 = 20949;
      break;
    case 0x96C6u:
      v2 = 28598;
      break;
    case 3u:
      v23 = NtCurrentTeb();
      v24 = v23->CurrentLocale;
      v25 = CheckSpecialLocales(v23->CurrentLocale);
      if ( v25 )
        goto LABEL_52;
      LocHashNode = *((_QWORD *)P
                    + (((unsigned __int8)v24 ^ (unsigned __int8)((v24 ^ ((unsigned __int64)(unsigned int)v24 >> 7)) >> 7)) & 0x7F));
      if ( LocHashNode )
      {
        do
        {
          if ( *(_DWORD *)LocHashNode == (_DWORD)v24 )
            break;
          LocHashNode = *(_QWORD *)(LocHashNode + 88);
        }
        while ( LocHashNode );
        if ( LocHashNode )
          goto LABEL_199;
      }
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocHashNode = FindLocaleHashNode((unsigned int)v24);
      if ( !LocHashNode )
        LocHashNode = MakeLocHashNode(v55);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( LocHashNode )
      {
LABEL_199:
        v25 = *(_DWORD **)(LocHashNode + 104);
        if ( v25 )
          goto LABEL_52;
      }
      if ( (unsigned int)IsUnspecifiedLcid((unsigned int)v24) )
      {
        v25 = *(_DWORD **)(GetCurrentNlsCache(v56) + 16);
        if ( v25 )
LABEL_52:
          v2 = *(unsigned __int16 *)(*((_QWORD *)v25 + 5) + 110LL);
      }
      break;
  }
  if ( v2 == gAnsiCodePage )
    return gpACPHashN;
  if ( v2 == gOemCodePage )
    return gpOEMCPHashN;
  v20 = TblPtrs;
  if ( !TblPtrs )
  {
    if ( BasepIsSecureProcess )
      return 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    v32 = TblPtrs;
    if ( !TblPtrs )
    {
      v32 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
      TblPtrs = v32;
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !v32 )
      return 0LL;
    v20 = TblPtrs;
    if ( !TblPtrs )
      return 0LL;
  }
  v21 = v2 % 0xC5;
  v16 = (_QWORD *)v20[v21];
  v22 = 8 * v21;
  if ( !v16 )
  {
LABEL_43:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    v16 = *(_QWORD **)((char *)TblPtrs + v22);
    if ( v16 )
    {
      while ( *(_DWORD *)v16 != v2 )
      {
        v16 = (_QWORD *)v16[9];
        if ( !v16 )
          goto LABEL_74;
      }
      goto LABEL_45;
    }
LABEL_74:
    if ( v2 - 50000 <= 0x270F )
    {
      LibFileName[0] = 0;
      if ( (unsigned int)GetCodePageDLLPathName(v2, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
      {
        v33 = -1073741515;
        goto LABEL_76;
      }
      v34 = SetErrorMode(0x8003u);
      SetErrorMode(v34 | 0x8003);
      Library = LoadLibraryExW(LibFileName, 0LL, 0);
      SetErrorMode(v34);
      if ( Library )
      {
        NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(Library, "NlsDllCodePageTranslation");
        if ( NlsDllCodePageTranslation )
        {
          v33 = 0;
        }
        else
        {
          v33 = -1073741511;
          FreeLibrary(Library);
        }
      }
      else
      {
        v33 = -1073741515;
      }
      if ( v33 < 0 )
      {
LABEL_76:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        if ( !v33 )
          return (__int64)v16;
        return 0LL;
      }
    }
    else
    {
      v33 = NtGetNlsSectionPtr(0xBu, v2, 0LL, &SectionPointer, SectionSize);
      if ( v33 < 0 )
        goto LABEL_76;
    }
    *(_QWORD *)v74 = SectionPointer;
    v35 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
    v36 = v35;
    if ( v35 )
    {
      *(_DWORD *)v35 = v2;
      if ( NlsDllCodePageTranslation )
      {
        v35[1] = NlsDllCodePageTranslation;
        v35[8] = Library;
      }
      else if ( v2 <= 0x4AF || v2 - 1202 <= 0x2A2D || v2 - 12002 <= 0xBB7D )
      {
        v57 = *(unsigned __int16 **)v74;
        v58 = (unsigned __int16)**(_WORD **)v74;
        v59 = (_WORD *)(*(_QWORD *)v74 + 2 * v58);
        v60 = *v59 + v58;
        v35[2] = *(_QWORD *)v74 + 2LL;
        v61 = v59 + 1;
        v36[3] = v59 + 1;
        v62 = v59 + 258;
        if ( v61[256] )
        {
          v36[4] = v62;
          v62 += 256;
        }
        v36[5] = v62;
        if ( *v62 )
          v36[6] = v62 + 1;
        v36[7] = &v57[v60 + 1];
      }
      else
      {
        v35[2] = 0LL;
        v35[1] = 0LL;
      }
      v16 = v36;
      v37 = *(_QWORD *)((char *)TblPtrs + v22);
      v38 = v37;
      if ( v37 )
      {
        while ( *(_DWORD *)v38 != v2 )
        {
          v38 = *(_QWORD *)(v38 + 72);
          if ( !v38 )
            goto LABEL_94;
        }
      }
      else
      {
LABEL_94:
        v36[9] = v37;
        *(_QWORD *)((char *)TblPtrs + v22) = v36;
      }
LABEL_45:
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      return (__int64)v16;
    }
    goto LABEL_76;
  }
  while ( *(_DWORD *)v16 != v2 )
  {
    v16 = (_QWORD *)v16[9];
    if ( !v16 )
      goto LABEL_43;
  }
  return (__int64)v16;
}

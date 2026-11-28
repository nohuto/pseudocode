/*
 * XREFs of GetSortNode @ 0x18000FE80
 * Callers:
 *     ChrCmpIW @ 0x18000AF00 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     SortCompareString @ 0x18000FCA0 (SortCompareString.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     StrChrIA @ 0x180038CA0 (StrChrIA.c)
 *     StrStrW @ 0x180039830 (StrStrW.c)
 *     StrCmpW @ 0x180039A00 (StrCmpW.c)
 *     StrCmpNW @ 0x180039BA0 (StrCmpNW.c)
 *     StrCmpLogicalW @ 0x180039D50 (StrCmpLogicalW.c)
 *     StrCmpNIW @ 0x180039E30 (StrCmpNIW.c)
 *     lstrcmpiA @ 0x18003A020 (lstrcmpiA.c)
 *     ChrCmpIA @ 0x18003A520 (ChrCmpIA.c)
 *     lstrcmpW @ 0x18003AA90 (lstrcmpW.c)
 *     VerpQueryValue @ 0x18003BA30 (VerpQueryValue.c)
 *     StrChrIW @ 0x18003C0A0 (StrChrIW.c)
 *     StrCmpIW @ 0x18003C360 (StrCmpIW.c)
 *     lstrcmpiW @ 0x18003D850 (lstrcmpiW.c)
 *     SortFindString @ 0x1800B5440 (SortFindString.c)
 *     FindNLSString @ 0x1800C19A0 (FindNLSString.c)
 *     GetNLSVersionHelper @ 0x1800F9968 (GetNLSVersionHelper.c)
 *     SortIsDefinedString @ 0x1800FC4B0 (SortIsDefinedString.c)
 *     IsValidNLSVersion @ 0x180137DE0 (IsValidNLSVersion.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     NlsUpdateCacheInfo @ 0x180014330 (NlsUpdateCacheInfo.c)
 *     GetGlobalizationUserModelType @ 0x18001489C (GetGlobalizationUserModelType.c)
 *     DefaultSortVersion @ 0x18003ADA0 (DefaultSortVersion.c)
 *     UpdateNlsInfoCache @ 0x1800400D0 (UpdateNlsInfoCache.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C3F8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     GetSortHashValue @ 0x1800971C0 (GetSortHashValue.c)
 *     CreateSortVersionDllTableEntry @ 0x180097228 (CreateSortVersionDllTableEntry.c)
 *     GetSortVersionDllTableEntry @ 0x180097368 (GetSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800973A4 (CleanupSortVersionDllTableEntry.c)
 *     GetSortTokenValue @ 0x1800BC820 (GetSortTokenValue.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C08 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PVOID __fastcall GetSortNode(__int16 *a1, __int128 *a2, __int64 *a3)
{
  __int128 *v3; // rsi
  int v5; // eax
  unsigned __int64 v6; // rdi
  __int64 *v7; // rax
  int v8; // eax
  int v9; // r14d
  PVOID result; // rax
  int v11; // r13d
  int v12; // edi
  int v13; // r10d
  char *v14; // rax
  signed __int64 v15; // r11
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 j; // rdx
  HANDLE *NlsCache; // rbx
  __int64 v23; // rbx
  __int16 *v24; // rax
  int ii; // ecx
  __int64 v26; // r12
  int v27; // edx
  __int16 *v28; // r11
  __int16 *jj; // r9
  __int16 v30; // cx
  __int16 v31; // r8
  int v32; // r10d
  __int64 NamedLocaleHashNode; // rax
  unsigned int v34; // edx
  __int64 v35; // r12
  __int64 SortVersionDllTableEntry; // rdi
  __int64 v37; // r15
  int v38; // ecx
  _QWORD *nn; // rax
  _WORD *v40; // rcx
  __int64 v41; // rdx
  char *v42; // rbx
  __int16 v43; // ax
  _WORD *v44; // rax
  int v45; // r13d
  __int64 SortHashValue; // r12
  signed __int64 v47; // r9
  volatile signed __int64 *v48; // rdx
  _DWORD *v49; // rdx
  __int64 v50; // rax
  unsigned int v51; // r15d
  __int64 v52; // rcx
  volatile signed __int64 *v53; // r8
  ULONG IsImpersonating; // ecx
  int v55; // ebx
  __int16 v56; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v58; // rbx
  NTSTATUS v59; // r15d
  HANDLE v60; // rbx
  __int64 v61; // rcx
  __int64 i; // r14
  __int64 v63; // rax
  int v64; // edx
  int v65; // ecx
  int v66; // eax
  int v67; // edx
  const wchar_t *v68; // r10
  __int16 *k; // r9
  int v70; // ecx
  __int64 n; // rdx
  __int64 v72; // rax
  int v73; // eax
  unsigned int v74; // ecx
  ULONG v75; // ecx
  int v76; // r12d
  int GlobalizationUserModelType; // eax
  NTSTATUS v78; // eax
  __int64 v79; // rcx
  WCHAR *v80; // rax
  __int64 v81; // rax
  WCHAR *v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rdx
  char *v85; // r9
  WCHAR v86; // ax
  WCHAR *v87; // rax
  int v88; // edx
  __int16 *v89; // rbx
  __int16 *kk; // r10
  __int16 v91; // cx
  __int16 v92; // r8
  __int16 v93; // cx
  __int16 v94; // r8
  __int64 v95; // rcx
  __int64 m; // rdx
  int v97; // eax
  NTSTATUS v98; // ebx
  HANDLE v99; // rcx
  int v100; // eax
  int v101; // eax
  HANDLE *Heap; // rax
  __int16 v103; // dx
  int v104; // ecx
  HANDLE *v105; // rax
  __int128 v106; // xmm1
  PSID *v107; // r15
  __int64 *mm; // r8
  __int64 v109; // rdx
  int v110; // ecx
  int v111; // [rsp+40h] [rbp-C0h]
  PVOID v112; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v114; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v115; // [rsp+60h] [rbp-A0h]
  __int64 v116; // [rsp+68h] [rbp-98h]
  __int64 v117; // [rsp+70h] [rbp-90h]
  PVOID Context; // [rsp+78h] [rbp-88h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp-80h] BYREF
  ULONG ReturnLength; // [rsp+88h] [rbp-78h] BYREF
  ULONG Disposition; // [rsp+8Ch] [rbp-74h] BYREF
  _QWORD v122[4]; // [rsp+90h] [rbp-70h] BYREF
  int v123; // [rsp+B0h] [rbp-50h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v126; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v127; // [rsp+108h] [rbp+8h]
  _OWORD TokenInformation[3]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v129; // [rsp+148h] [rbp+48h]
  _BYTE ApiMessage[64]; // [rsp+150h] [rbp+50h] BYREF
  PVOID CapturedData; // [rsp+190h] [rbp+90h] BYREF
  int v132; // [rsp+198h] [rbp+98h]
  WCHAR SourceString[512]; // [rsp+510h] [rbp+410h] BYREF

  v112 = a3;
  v3 = a2;
  v126 = 0LL;
  v127 = 0LL;
  if ( a3 )
  {
    v61 = *a3;
    if ( *a3 )
    {
      i = 0LL;
      if ( v61 == 0x4000 )
      {
        i = g_pOrdinalSort;
        v112 = (PVOID)g_pOrdinalSort;
        if ( !g_pOrdinalSort )
        {
          RtlRunOnceExecuteOnce(&g_pOrdinalSortInit, InitializeOrdinalSort, 0LL, &v112);
          return v112;
        }
      }
      else if ( v61 == 16385 )
      {
        i = g_pInvariantSort;
        Context = (PVOID)g_pInvariantSort;
        if ( !g_pInvariantSort )
        {
          RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
          return Context;
        }
      }
      else if ( (int)v61 == v61 )
      {
        v63 = *a3 & 0xFFF;
        v64 = (int)v61 >> 16;
        if ( (unsigned int)v63 < 0x80 && v64 >= 1 )
        {
          v65 = v61 & 0x8000;
          _mm_lfence();
          for ( i = v65 ? g_pSortGuidHash[v63] : g_pSortHash[v63]; i; i = v65
                                                                        ? *(_QWORD *)(i + 192)
                                                                        : *(_QWORD *)(i + 8) )
          {
            if ( v64 <= 1 )
              break;
            --v64;
          }
        }
      }
      return (PVOID)i;
    }
  }
  if ( (*((_DWORD *)a2 + 1) & 0xFFFFFF) == 0 )
  {
    if ( *(_DWORD *)a2 >= 0x20u )
    {
      v106 = a2[1];
      v126 = *a2;
      v127 = v106;
    }
    else
    {
      v5 = *((_DWORD *)a2 + 2);
      *(_QWORD *)&v126 = *(_QWORD *)a2;
      DWORD2(v126) = v5;
    }
    v3 = &v126;
    v6 = DWORD1(v126);
    if ( DWORD1(v126) )
    {
      if ( DWORD1(v126) != 0x1000000 )
        goto LABEL_7;
      v110 = `ResolveSortParadigm'::`2'::icuVersion;
    }
    else
    {
      v110 = `ResolveSortParadigm'::`2'::nlsVersion;
    }
    if ( !v110 )
    {
      v110 = *(_DWORD *)(DefaultSortVersion() + 4);
      if ( ((v110 ^ (unsigned int)v6) & 0xFF000000) != 0 )
      {
        v110 = 16973824;
        if ( !(_DWORD)v6 )
          v110 = 394497;
      }
      a3 = (__int64 *)v112;
      if ( DWORD1(v126) )
        `ResolveSortParadigm'::`2'::icuVersion = v110;
      else
        `ResolveSortParadigm'::`2'::nlsVersion = v110;
    }
    DWORD1(v126) = v110;
    DWORD2(v126) = v110;
  }
LABEL_7:
  if ( *(_DWORD *)v3 < 0x20u )
    v7 = &NLS_GUID_NULL;
  else
    v7 = (__int64 *)(v3 + 1);
  if ( *v7 || v7[1] )
  {
    v8 = *((_DWORD *)v3 + 1);
    v9 = 0;
    a1 = 0LL;
    if ( (unsigned int)(v8 - 393728) > 0xFEF9FDFF && (v8 & 0xFFFFFF00) != 0x100 )
    {
      SetLastError_0(0x57u);
      return 0LL;
    }
    v13 = 1;
    goto LABEL_24;
  }
  v9 = 0;
  v11 = 256;
  v12 = 10;
  if ( !a1 )
  {
    NlsCache = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( IsImpersonating )
    {
      v75 = IsImpersonating - 1;
      if ( v75 )
      {
        if ( v75 == 1 )
        {
          v76 = 0;
          if ( BasepIsSecureProcess )
          {
            NlsCache = &gNlsProcessLocalCache;
          }
          else
          {
            NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
            if ( !NlsCache )
            {
              Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
              NlsCache = Heap;
              if ( Heap )
              {
                *Heap = 0LL;
                v76 = 1;
                Heap[1] = 0LL;
                Heap[2] = 0LL;
                *((_WORD *)Heap + 842) = 3;
                *((_WORD *)Heap + 843) = 1;
              }
              else
              {
                NlsCache = &gNlsProcessLocalCache;
              }
              NtCurrentTeb()->NlsCache = NlsCache;
            }
            if ( NlsCache != &gNlsProcessLocalCache && (v76 || *((_WORD *)NlsCache + 843) == 1) )
            {
              *((_WORD *)NlsCache + 843) = 1;
              UpdateNlsInfoCache(NlsCache, 0LL);
            }
          }
        }
      }
      else
      {
        if ( BasepIsSecureProcess )
        {
          NlsCache = &gNlsProcessLocalCache;
        }
        else
        {
          NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
          if ( !NlsCache )
          {
            v105 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
            NlsCache = v105;
            if ( v105 )
            {
              *v105 = 0LL;
              v105[1] = 0LL;
              v105[2] = 0LL;
              *((_WORD *)v105 + 842) = 3;
              *((_WORD *)v105 + 843) = 1;
            }
            else
            {
              NlsCache = &gNlsProcessLocalCache;
            }
            NtCurrentTeb()->NlsCache = NlsCache;
          }
          if ( NlsCache != &gNlsProcessLocalCache )
          {
            *((_WORD *)NlsCache + 843) = 1;
            UpdateNlsInfoCache(NlsCache, 0LL);
          }
        }
        NtCurrentTeb()->IsImpersonating = 2;
      }
LABEL_51:
      v23 = (__int64)NlsCache[2];
      if ( !v23 )
        return 0LL;
      goto LABEL_52;
    }
    v55 = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
    {
      ReturnLength = 0;
      v55 = 0;
      memset(TokenInformation, 0, sizeof(TokenInformation));
      v129 = 0LL;
      if ( !BasepIsSecureProcess
        && NtQueryInformationToken(
             (HANDLE)0xFFFFFFFFFFFFFFFCLL,
             TokenStatistics,
             TokenInformation,
             0x38u,
             &ReturnLength) >= 0 )
      {
        if ( *(_QWORD *)(gpServerNlsUserInfo + 1580) == *((_QWORD *)&TokenInformation[0] + 1) )
        {
          v55 = 1;
          gInteractiveLogonUserProcess = 1;
          word_1803B5554 = 1;
          goto LABEL_125;
        }
        v107 = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
        if ( v107 )
        {
          if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, v107, 0x54u, &ReturnLength) >= 0 )
            v55 = RtlEqualSid(*v107, (PSID)(gpServerNlsUserInfo + 1588)) != 0;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v107);
        }
      }
      gInteractiveLogonUserProcess = v55;
      if ( v55 )
        word_1803B5554 = 1;
      else
        word_1803B5554 = 20;
    }
LABEL_125:
    if ( !v55 )
    {
      NlsCheckStaleCache();
      goto LABEL_50;
    }
    if ( dword_1803B5550 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
      word_1803B5556 = 1;
    if ( !word_1803B5556 )
      goto LABEL_50;
    v56 = word_1803B5554;
    if ( word_1803B5554 != 3 )
    {
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      v56 = word_1803B5554;
      if ( word_1803B5554 != 3 )
      {
        if ( !word_1803B5556 )
          goto LABEL_49;
        v56 = word_1803B5554;
      }
    }
    word_1803B5556 = 2;
    if ( v56 == 1 )
    {
      memset_0(ApiMessage, 0, 0x3B8uLL);
      CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
      v58 = CaptureBuffer;
      if ( CaptureBuffer )
      {
        CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
        v132 = 1660;
        v59 = CsrClientCallServer(ApiMessage, v58, (CSR_API_NUMBER)0x1001B, 0x10u);
        if ( v59 >= 0 )
          memcpy_0(&word_1803B4ED8, CapturedData, 0x67CuLL);
        CsrFreeCaptureBuffer(v58);
      }
      else
      {
        v59 = -1073741801;
      }
      if ( word_1803B5554 == 1 && v59 >= 0 )
      {
LABEL_141:
        if ( word_1803B4ED8 == -1 )
        {
          qword_1803B4ED0 = 0LL;
        }
        else
        {
          v19 = gpOneCustomHashNode;
          _InterlockedExchange64(&qword_1803B4ED0, GetNamedLocaleHashNode(&unk_1803B4EDA, 0LL));
          if ( !v19 && gpOneCustomHashNode )
            gpOneCustomHashNode = 0LL;
          if ( qword_1803B4ED0 )
          {
LABEL_48:
            _InterlockedCompareExchange16(&word_1803B5556, 0, 2);
            if ( word_1803B5554 == 3 )
            {
LABEL_50:
              NlsCache = &gNlsProcessLocalCache;
              goto LABEL_51;
            }
LABEL_49:
            RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
            goto LABEL_50;
          }
        }
        v20 = gpSysLocHashN;
        if ( !gpSysLocHashN && !BasepIsSecureProcess )
        {
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !gpSysLocHashN )
          {
            for ( j = *((_QWORD *)P
                      + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
                  j;
                  j = *(_QWORD *)(j + 88) )
            {
              if ( *(_DWORD *)j == gSystemLocale )
                break;
            }
            gpSysLocHashN = j;
            if ( !j )
            {
              gpSysLocHashN = MakeLocHashNode(gSystemLocale);
              if ( !gpSysLocHashN )
              {
                gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
                if ( !gpSysLocHashN )
                  gpSysLocHashN = gpInvLocHashN;
              }
            }
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v20 = gpSysLocHashN;
        }
        qword_1803B4ED0 = v20;
        goto LABEL_48;
      }
    }
    Handle = 0LL;
    if ( gNlsProcessLocalCache )
    {
      v60 = gNlsProcessLocalCache;
LABEL_137:
      Handle = v60;
LABEL_138:
      NlsUpdateCacheInfo(&word_1803B4ED8, v60, 1LL);
      if ( word_1803B5554 == 3 && v60 )
        NtClose(v60);
      goto LABEL_141;
    }
    KeyHandle = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v78 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v100 = GlobalizationUserModelType - 2;
      if ( v100 )
      {
        if ( v100 != 1 )
          goto LABEL_305;
        v123 = 0;
        v78 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v78 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    if ( v78 >= 0 )
    {
      SourceString[0] = 0;
      v79 = 512LL;
      v80 = SourceString;
      do
      {
        if ( !*v80 )
          break;
        ++v80;
        --v79;
      }
      while ( v79 );
      v81 = 512 - v79;
      if ( !v79 )
        goto LABEL_233;
      v82 = &SourceString[v81];
      v83 = 512 - v81;
      if ( 512 != v81 )
      {
        v84 = 2147483646LL;
        v85 = (char *)((char *)L"Control Panel\\International" - (char *)v82);
        do
        {
          if ( !v84 )
            break;
          v86 = *(_WORD *)&v85[(_QWORD)v82];
          if ( !v86 )
            break;
          *v82 = v86;
          --v84;
          ++v82;
          --v83;
        }
        while ( v83 );
      }
      v87 = v82 - 1;
      if ( v83 )
        v87 = v82;
      *v87 = 0;
      if ( v83 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v98 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v98 < 0 )
          v98 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v98 >= 0 )
        {
          v99 = Handle;
        }
        else
        {
          v99 = 0LL;
          Handle = 0LL;
        }
        if ( v98 >= 0 )
        {
          v60 = (HANDLE)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v99,
                          0LL);
          if ( v60 )
          {
            if ( Handle )
              NtClose(Handle);
            goto LABEL_137;
          }
LABEL_306:
          v60 = Handle;
          goto LABEL_138;
        }
      }
      else
      {
LABEL_233:
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
LABEL_305:
    SetLastError_0(0x3F1u);
    goto LABEL_306;
  }
  if ( *a1 )
  {
    if ( *a1 != 33 )
      goto LABEL_53;
    v67 = 85;
    v68 = L"!x-sys-default-locale";
    for ( k = a1; v67 > 0; ++k )
    {
      v91 = *k;
      if ( !*k )
        break;
      v92 = *v68;
      if ( !*v68 )
        goto LABEL_18;
      if ( (unsigned __int16)(v91 - 65) <= 0x19u )
        v91 |= 0x20u;
      if ( (unsigned __int16)(v92 - 65) <= 0x19u )
        v92 |= 0x20u;
      if ( v91 == 95 )
        v91 = 45;
      if ( v92 == 95 )
        v92 = 45;
      if ( v91 != v92 )
        goto LABEL_18;
      --v67;
      ++v68;
    }
    if ( *k || *v68 )
      goto LABEL_18;
    v70 = g_definedDefaultSortVersion;
    if ( !g_definedDefaultSortVersion )
    {
      v114 = 32LL;
      v115 = 0LL;
      v116 = 0LL;
      v117 = 0LL;
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion(&v114) && (unsigned int)QueryRegSortVersionDll(&v114, 0LL, 0LL) )
        {
          v97 = HIDWORD(v114);
        }
        else
        {
          v97 = 256;
          HIDWORD(v114) = 256;
        }
        dword_1803AE2FC = v97 | 0xFF;
        dword_1803AE300 = v97 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v70 = g_definedDefaultSortVersion;
    }
    if ( ((dword_1803AE2FC ^ *((_DWORD *)v3 + 1)) & 0xFFFFFF00) == 0 )
    {
      result = (PVOID)g_pSystemDefaultSort;
      if ( !g_pSystemDefaultSort )
      {
        if ( !v70 )
        {
          v122[0] = 32LL;
          memset(&v122[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion(v122)
              && (unsigned int)QueryRegSortVersionDll(v122, 0LL, 0LL) )
            {
              v11 = HIDWORD(v122[0]);
            }
            else
            {
              HIDWORD(v122[0]) = 256;
            }
            dword_1803AE2FC = v11 | 0xFF;
            dword_1803AE300 = v11 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        v95 = gpSysLocHashN;
        if ( !gpSysLocHashN && !BasepIsSecureProcess )
        {
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !gpSysLocHashN )
          {
            for ( m = *((_QWORD *)P
                      + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
                  m;
                  m = *(_QWORD *)(m + 88) )
            {
              if ( *(_DWORD *)m == gSystemLocale )
                break;
            }
            gpSysLocHashN = m;
            if ( !m )
            {
              gpSysLocHashN = MakeLocHashNode(gSystemLocale);
              if ( !gpSysLocHashN )
              {
                gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
                if ( !gpSysLocHashN )
                  gpSysLocHashN = gpInvLocHashN;
              }
            }
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v95 = gpSysLocHashN;
        }
        result = (PVOID)GetSortNode(*(_QWORD *)(v95 + 32), &g_defaultSortVersion, 0LL);
        g_pSystemDefaultSort = (__int64)result;
        if ( !result )
        {
          result = (PVOID)g_pInvariantSort;
          Context = (PVOID)g_pInvariantSort;
          if ( !g_pInvariantSort )
          {
            RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
            result = Context;
          }
          g_pSystemDefaultSort = (__int64)result;
        }
      }
      return result;
    }
    v23 = gpSysLocHashN;
    if ( !gpSysLocHashN && !BasepIsSecureProcess )
    {
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !gpSysLocHashN )
      {
        for ( n = *((_QWORD *)P
                  + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
              n;
              n = *(_QWORD *)(n + 88) )
        {
          if ( *(_DWORD *)n == gSystemLocale )
            break;
        }
        gpSysLocHashN = n;
        if ( !n )
        {
          gpSysLocHashN = MakeLocHashNode(gSystemLocale);
          if ( !gpSysLocHashN )
          {
            gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
            if ( !gpSysLocHashN )
              gpSysLocHashN = gpInvLocHashN;
          }
        }
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v23 = gpSysLocHashN;
    }
LABEL_52:
    a1 = *(__int16 **)(v23 + 32);
LABEL_53:
    v13 = 1;
    if ( a1 )
    {
LABEL_54:
      v24 = a1;
      for ( ii = 12; *v24; --v12 )
      {
        if ( !v12 )
          break;
        v103 = *v24;
        v104 = 2 * ii;
        if ( *v24 == 45 || v103 == 95 )
          ii = v12 ^ v104;
        else
          ii = v103 & 0xDF ^ v104;
        ++v24;
      }
      v26 = (((unsigned __int8)BYTE1(*((_DWORD *)v3 + 1)) ^ (unsigned __int8)ii)
           + ((unsigned __int16)((*((_DWORD *)v3 + 1) >> 8) ^ ii) >> 8)) & 0x7F;
      v16 = g_pSortHash[v26];
      if ( !v16 )
        goto LABEL_80;
      while ( 1 )
      {
        if ( (*((_DWORD *)v3 + 1) & 0xFFFFFF00) == (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
        {
          v27 = 85;
          v28 = (__int16 *)(v16 + 16);
          for ( jj = a1; v27 > 0; ++jj )
          {
            v30 = *jj;
            if ( !*jj )
              break;
            v31 = *v28;
            if ( !*v28 )
              goto LABEL_61;
            if ( (unsigned __int16)(v30 - 65) <= 0x19u )
              v30 |= 0x20u;
            if ( (unsigned __int16)(v31 - 65) <= 0x19u )
              v31 |= 0x20u;
            if ( v30 == 95 )
              v30 = 45;
            if ( v31 == 95 )
              v31 = 45;
            if ( v30 != v31 )
              goto LABEL_61;
            --v27;
            ++v28;
          }
          if ( !*jj && !*v28 )
            break;
        }
LABEL_61:
        v16 = *(_QWORD *)(v16 + 8);
        ++v13;
        if ( !v16 )
          goto LABEL_79;
      }
      a3 = (__int64 *)v112;
      if ( !v112 )
      {
LABEL_79:
        if ( v16 )
          return (PVOID)v16;
LABEL_80:
        NamedLocaleHashNode = 0LL;
        if ( a1 )
          NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0LL);
        v34 = *((_DWORD *)v3 + 1) & 0xFFFFFF00;
        if ( v34 == 256 || (unsigned int)(*((_DWORD *)v3 + 1) - 393728) <= 0xFEF9FDFF )
        {
          if ( NamedLocaleHashNode )
            v35 = *(_QWORD *)(NamedLocaleHashNode + 32);
          else
            v35 = 0LL;
          if ( v34 == 256 )
          {
            v14 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x110uLL);
            v15 = (signed __int64)v14;
            if ( v14 )
            {
              *(_DWORD *)v14 = 2;
              *((_QWORD *)v14 + 1) = 0LL;
              *(GUID *)(v14 + 200) = GUID_DEFAULT;
              *((_QWORD *)v14 + 24) = 0LL;
              *((_DWORD *)v14 + 54) = 256;
              *((_QWORD *)v14 + 28) = MinSortGetSortKey;
              *((_QWORD *)v14 + 29) = MinSortChangeCase;
              *((_QWORD *)v14 + 30) = &MinSortCompareString;
              *((_QWORD *)v14 + 31) = &MinSortFindString;
              *((_QWORD *)v14 + 32) = MinSortIsDefinedString;
              *((_WORD *)v14 + 8) = 0;
              goto LABEL_102;
            }
            return 0LL;
          }
        }
        else
        {
          if ( !NamedLocaleHashNode )
            return 0LL;
          v35 = *(_QWORD *)(*(_QWORD *)(NamedLocaleHashNode + 104) + 32LL);
        }
        SortVersionDllTableEntry = GetSortVersionDllTableEntry(v3);
        if ( SortVersionDllTableEntry )
        {
LABEL_101:
          v15 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(SortVersionDllTableEntry + 16))(v35, v3, 0LL);
          if ( !v15 )
            return 0LL;
LABEL_102:
          if ( a1 )
          {
            v40 = (_WORD *)(v15 + 16);
            v41 = 85LL;
            v42 = (char *)a1 - v15 - 16;
            do
            {
              if ( v41 == -2147483561 )
                break;
              v43 = *(_WORD *)&v42[(_QWORD)v40];
              if ( !v43 )
                break;
              *v40++ = v43;
              --v41;
            }
            while ( v41 );
            v44 = v40 - 1;
            if ( v41 )
              v44 = v40;
            *v44 = 0;
            if ( !v41 )
              return 0LL;
            v45 = 1;
            v111 = 1;
            SortHashValue = (unsigned int)GetSortHashValue(v15 + 16, *(unsigned int *)(v15 + 216));
            v47 = g_pSortHash[SortHashValue];
            v48 = &g_pSortHash[SortHashValue];
            *(_QWORD *)(v15 + 8) = 0LL;
            while ( 1 )
            {
              while ( !v47 )
              {
                v47 = _InterlockedCompareExchange64(v48, v15, 0LL);
                if ( !v47 )
                {
                  if ( v112 )
                  {
                    if ( v111 > 0xFFFF || (int)SortHashValue > 4095 )
                      v101 = 0;
                    else
                      v101 = SortHashValue | (v111 << 16);
                    *(_QWORD *)v112 = v101;
                  }
                  goto LABEL_114;
                }
              }
              if ( ((*(_DWORD *)(v15 + 216) ^ *(_DWORD *)(v47 + 216)) & 0xFFFFFF00) == 0 )
              {
                v88 = 85;
                v89 = (__int16 *)(v15 + 16);
                for ( kk = (__int16 *)(v47 + 16); v88 > 0; ++kk )
                {
                  v93 = *kk;
                  if ( !*kk )
                    break;
                  v94 = *v89;
                  if ( !*v89 )
                    goto LABEL_283;
                  if ( (unsigned __int16)(v93 - 65) <= 0x19u )
                    v93 |= 0x20u;
                  if ( (unsigned __int16)(v94 - 65) <= 0x19u )
                    v94 |= 0x20u;
                  if ( v93 == 95 )
                    v93 = 45;
                  if ( v94 == 95 )
                    v94 = 45;
                  if ( v93 != v94 )
                    goto LABEL_283;
                  --v88;
                  ++v89;
                }
                if ( !*kk && !*v89 )
                  break;
              }
LABEL_283:
              ++v111;
              v48 = (volatile signed __int64 *)(v47 + 8);
              v47 = *(_QWORD *)(v47 + 8);
            }
            if ( v112 )
            {
              if ( v111 > 0xFFFF || (int)SortHashValue > 4095 )
                v73 = 0;
              else
                v73 = SortHashValue | (v111 << 16);
              *(_QWORD *)v112 = v73;
            }
          }
          else
          {
            v45 = 0;
LABEL_114:
            v49 = (_DWORD *)(v15 + 200);
            v50 = *(_QWORD *)(v15 + 200) - NLS_GUID_NULL;
            if ( !v50 )
              v50 = *(_QWORD *)(v15 + 208);
            if ( !v50 )
              return (PVOID)v15;
            v51 = 1;
            v52 = (*v49 ^ (*(_DWORD *)(v15 + 216) >> 8)) & 0x7F;
            v47 = g_pSortGuidHash[v52];
            v53 = &g_pSortGuidHash[v52];
            *(_QWORD *)(v15 + 192) = 0LL;
            while ( 1 )
            {
              while ( !v47 )
              {
                v47 = _InterlockedCompareExchange64(v53, v15, 0LL);
                if ( !v47 )
                {
                  if ( v112 )
                    *(_QWORD *)v112 = (int)GetSortTokenValue(v52, v51, 1LL);
                  return (PVOID)v15;
                }
              }
              if ( ((*(_DWORD *)(v15 + 216) ^ *(_DWORD *)(v47 + 216)) & 0xFFFFFF00) == 0 )
              {
                v72 = *(_QWORD *)(v47 + 200) - *(_QWORD *)v49;
                if ( !v72 )
                  v72 = *(_QWORD *)(v47 + 208) - *(_QWORD *)(v15 + 208);
                if ( !v72 )
                  break;
              }
              v53 = (volatile signed __int64 *)(v47 + 192);
              ++v51;
              v47 = *(_QWORD *)(v47 + 192);
            }
            if ( v112 )
              *(_QWORD *)v112 = (int)GetSortTokenValue(v52, v51, 1LL);
            if ( v45 )
              return (PVOID)v15;
          }
          v16 = v47;
          if ( v47 != v15 )
          {
            v74 = *((_DWORD *)v3 + 1) & 0xFFFFFF00;
            if ( v74 == 256 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v15);
            }
            else
            {
              for ( mm = g_pSortVersionDlls; v9 < 10; ++mm )
              {
                v109 = *mm;
                if ( !*mm )
                  break;
                if ( (*(_DWORD *)v109 & 0xFFFFFF00) == v74 )
                {
                  (*(void (__fastcall **)(signed __int64))(v109 + 24))(v15);
                  return (PVOID)v16;
                }
                ++v9;
              }
            }
          }
          return (PVOID)v16;
        }
        v37 = CreateSortVersionDllTableEntry();
        if ( v37 )
        {
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          SortVersionDllTableEntry = GetSortVersionDllTableEntry(v3);
          if ( SortVersionDllTableEntry )
          {
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            CleanupSortVersionDllTableEntry(v37);
          }
          else
          {
            v38 = 0;
            for ( nn = g_pSortVersionDlls; (__int64)nn < (__int64)&IoStatusRegChange; ++nn )
            {
              if ( !*nn )
              {
                g_pSortVersionDlls[v38] = v37;
                break;
              }
              ++v38;
            }
            if ( v38 == 10 )
            {
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              CleanupSortVersionDllTableEntry(v37);
              return 0LL;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            SortVersionDllTableEntry = v37;
          }
          goto LABEL_101;
        }
        return 0LL;
      }
      if ( v13 <= 0xFFFF )
      {
        v32 = v26 | (v13 << 16);
LABEL_78:
        *a3 = v32;
        goto LABEL_79;
      }
LABEL_191:
      v32 = 0;
      goto LABEL_78;
    }
    a3 = (__int64 *)v112;
LABEL_24:
    v17 = (*((_DWORD *)v3 + 4) ^ (*((_DWORD *)v3 + 1) >> 8)) & 0x7F;
    v16 = g_pSortGuidHash[v17];
    if ( !v16 )
      goto LABEL_80;
    while ( 1 )
    {
      if ( (*((_DWORD *)v3 + 1) & 0xFFFFFF00) == (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
      {
        v18 = *((_QWORD *)v3 + 2) - *(_QWORD *)(v16 + 200);
        if ( !v18 )
          v18 = *((_QWORD *)v3 + 3) - *(_QWORD *)(v16 + 208);
        if ( !v18 )
          break;
      }
      v16 = *(_QWORD *)(v16 + 192);
      ++v13;
      if ( !v16 )
        goto LABEL_80;
    }
    if ( !a3 )
      goto LABEL_79;
    if ( v13 <= 0xFFFF )
    {
      v32 = v17 | (v13 << 16) | 0x8000;
      goto LABEL_78;
    }
    goto LABEL_191;
  }
  if ( !g_definedDefaultSortVersion )
  {
    v114 = 32LL;
    v115 = 0LL;
    v116 = 0LL;
    v117 = 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion(&v114) && (unsigned int)QueryRegSortVersionDll(&v114, 0LL, 0LL) )
      {
        v66 = HIDWORD(v114);
      }
      else
      {
        v66 = 256;
        HIDWORD(v114) = 256;
      }
      dword_1803AE2FC = v66 | 0xFF;
      dword_1803AE300 = v66 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  if ( ((dword_1803AE2FC ^ *((_DWORD *)v3 + 1)) & 0xFFFFFF00) != 0 )
  {
LABEL_18:
    v13 = 1;
    goto LABEL_54;
  }
  result = (PVOID)g_pInvariantSort;
  Context = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
    return Context;
  }
  return result;
}

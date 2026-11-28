/*
 * XREFs of CompareStringW @ 0x18000EFA0
 * Callers:
 *     PathCommonPrefixW @ 0x180005CB0 (PathCommonPrefixW.c)
 *     StrRStrIW @ 0x1800BC590 (StrRStrIW.c)
 *     StrIsIntlEqualW @ 0x1800EA670 (StrIsIntlEqualW.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800EA9A0 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     QsortStringcompareFunc @ 0x180105A50 (QsortStringcompareFunc.c)
 *     VerpQueryValue16 @ 0x180109ACC (VerpQueryValue16.c)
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
 *     FindLocaleHashNode @ 0x18003C610 (FindLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003C650 (MakeLocHashNodeFromSystemLocale.c)
 *     CreateTransientLocales @ 0x18003CABC (CreateTransientLocales.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18003D620 (NlsInitIsInteractiveUserProcess.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     GetWindowsLocaleData @ 0x180040058 (GetWindowsLocaleData.c)
 *     UpdateNlsInfoCache @ 0x1800400D0 (UpdateNlsInfoCache.c)
 *     GetNlsTebCache @ 0x180041280 (GetNlsTebCache.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C3F8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F41C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C08 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  unsigned int v6; // r14d
  PCNZWCH v7; // rsi
  unsigned __int64 v8; // rdi
  __int64 NamedLocaleHashNode; // rax
  __int64 k; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rbx
  __int64 SortNode; // rax
  HANDLE *NlsCache; // rbx
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  __int16 v21; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v23; // rbx
  NTSTATUS v24; // esi
  HANDLE v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 j; // rdx
  __int64 i; // rdx
  int v30; // eax
  ULONG v31; // ecx
  int v32; // r14d
  int GlobalizationUserModelType; // eax
  NTSTATUS v34; // eax
  __int64 v35; // rcx
  WCHAR *v36; // rax
  __int64 v37; // rax
  WCHAR *v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  char *v41; // r9
  WCHAR v42; // ax
  WCHAR *v43; // rax
  NTSTATUS v44; // ebx
  HANDLE v45; // rcx
  __int64 NlsTebCache; // rax
  unsigned int *WindowsLocaleData; // rcx
  __int64 v48; // r8
  const WCHAR *v49; // rcx
  __int64 LocHashNodeFromSystemLocale; // rax
  __int64 v51; // rax
  int v52; // eax
  HANDLE *Heap; // rax
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v56[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v57; // [rsp+80h] [rbp-80h]
  ULONG Disposition; // [rsp+84h] [rbp-7Ch] BYREF
  int v59; // [rsp+88h] [rbp-78h]
  _UNICODE_STRING LocaleName; // [rsp+90h] [rbp-70h] BYREF
  PCNZWCH v61; // [rsp+A0h] [rbp-60h]
  PCNZWCH v62; // [rsp+A8h] [rbp-58h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE ApiMessage[64]; // [rsp+F0h] [rbp-10h] BYREF
  PVOID CapturedData; // [rsp+130h] [rbp+30h] BYREF
  int v67; // [rsp+138h] [rbp+38h]
  char v68; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR SourceString[512]; // [rsp+560h] [rbp+460h] BYREF

  v59 = cchCount1;
  v6 = cchCount1;
  v61 = lpString1;
  v7 = lpString1;
  v8 = Locale;
  v62 = lpString2;
  if ( Locale == 127 )
  {
    NamedLocaleHashNode = gpInvLocHashN;
    goto LABEL_18;
  }
  if ( Locale <= 0xC00 )
  {
    if ( Locale != 3072 && Locale && Locale != 1024 )
    {
      if ( Locale == 2048 )
      {
        NamedLocaleHashNode = gpSysLocHashN;
        if ( gpSysLocHashN )
          goto LABEL_23;
        if ( !BasepIsSecureProcess )
        {
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !gpSysLocHashN )
          {
            for ( i = *((_QWORD *)P
                      + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
                  i;
                  i = *(_QWORD *)(i + 88) )
            {
              if ( *(_DWORD *)i == gSystemLocale )
                break;
            }
            gpSysLocHashN = i;
            if ( !i )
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
          NamedLocaleHashNode = gpSysLocHashN;
        }
        goto LABEL_18;
      }
      goto LABEL_7;
    }
    NlsCache = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( IsImpersonating )
    {
      v31 = IsImpersonating - 1;
      if ( !v31 )
      {
        NlsTebCache = GetNlsTebCache(1LL);
        NtCurrentTeb()->IsImpersonating = 2;
        NamedLocaleHashNode = *(_QWORD *)(NlsTebCache + 16);
        v6 = v59;
        goto LABEL_18;
      }
      if ( v31 == 1 )
      {
        v32 = 0;
        if ( BasepIsSecureProcess )
          goto LABEL_70;
        NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
        if ( !NlsCache )
        {
          Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
          NlsCache = Heap;
          if ( Heap )
          {
            *Heap = 0LL;
            v32 = 1;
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
        if ( NlsCache != &gNlsProcessLocalCache && (v32 || *((_WORD *)NlsCache + 843) == 1) )
        {
          *((_WORD *)NlsCache + 843) = 1;
          UpdateNlsInfoCache(NlsCache, 0LL);
          NamedLocaleHashNode = (__int64)NlsCache[2];
          v6 = v59;
          goto LABEL_18;
        }
      }
LABEL_71:
      NamedLocaleHashNode = (__int64)NlsCache[2];
      v6 = v59;
      goto LABEL_18;
    }
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
    if ( !IsInteractiveUserProcess )
    {
      NlsCheckStaleCache();
      goto LABEL_70;
    }
    if ( dword_1803B5550 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
      word_1803B5556 = 1;
    if ( !word_1803B5556 )
      goto LABEL_70;
    v21 = word_1803B5554;
    if ( word_1803B5554 != 3 )
    {
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      v21 = word_1803B5554;
      if ( word_1803B5554 != 3 )
      {
        if ( !word_1803B5556 )
          goto LABEL_69;
        v21 = word_1803B5554;
      }
    }
    word_1803B5556 = 2;
    if ( v21 == 1 )
    {
      memset_0(ApiMessage, 0, 0x3B8uLL);
      CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
      v23 = CaptureBuffer;
      if ( CaptureBuffer )
      {
        CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
        v67 = 1660;
        v24 = CsrClientCallServer(ApiMessage, v23, (CSR_API_NUMBER)0x1001B, 0x10u);
        if ( v24 >= 0 )
          memcpy_0(&word_1803B4ED8, CapturedData, 0x67CuLL);
        CsrFreeCaptureBuffer(v23);
      }
      else
      {
        v24 = -1073741801;
      }
      if ( word_1803B5554 == 1 && v24 >= 0 )
      {
LABEL_52:
        if ( word_1803B4ED8 == -1 )
        {
          qword_1803B4ED0 = 0LL;
        }
        else
        {
          v26 = gpOneCustomHashNode;
          _InterlockedExchange64(&qword_1803B4ED0, GetNamedLocaleHashNode(&unk_1803B4EDA, 0LL));
          if ( !v26 && gpOneCustomHashNode )
            gpOneCustomHashNode = 0LL;
          if ( qword_1803B4ED0 )
          {
LABEL_68:
            _InterlockedCompareExchange16(&word_1803B5556, 0, 2);
            if ( word_1803B5554 == 3 )
            {
LABEL_70:
              NlsCache = &gNlsProcessLocalCache;
              goto LABEL_71;
            }
LABEL_69:
            RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
            goto LABEL_70;
          }
        }
        v27 = gpSysLocHashN;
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
          v27 = gpSysLocHashN;
        }
        qword_1803B4ED0 = v27;
        goto LABEL_68;
      }
    }
    Handle = 0LL;
    if ( gNlsProcessLocalCache )
    {
      v25 = gNlsProcessLocalCache;
LABEL_48:
      Handle = v25;
LABEL_49:
      NlsUpdateCacheInfo(&word_1803B4ED8, v25, 1LL);
      if ( word_1803B5554 == 3 && v25 )
        NtClose(v25);
      goto LABEL_52;
    }
    KeyHandle = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v34 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v52 = GlobalizationUserModelType - 2;
      if ( v52 )
      {
        if ( v52 != 1 )
          goto LABEL_139;
        v57 = 0;
        v34 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v34 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    if ( v34 >= 0 )
    {
      SourceString[0] = 0;
      v35 = 512LL;
      v36 = SourceString;
      do
      {
        if ( !*v36 )
          break;
        ++v36;
        --v35;
      }
      while ( v35 );
      v37 = 512 - v35;
      if ( !v35 )
        goto LABEL_125;
      v38 = &SourceString[v37];
      v39 = 512 - v37;
      if ( 512 != v37 )
      {
        v40 = 2147483646LL;
        v41 = (char *)((char *)L"Control Panel\\International" - (char *)v38);
        do
        {
          if ( !v40 )
            break;
          v42 = *(WCHAR *)((char *)v38 + (_QWORD)v41);
          if ( !v42 )
            break;
          *v38 = v42;
          --v40;
          ++v38;
          --v39;
        }
        while ( v39 );
      }
      v43 = v38 - 1;
      if ( v39 )
        v43 = v38;
      *v43 = 0;
      if ( v39 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v44 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v44 < 0 )
          v44 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v44 >= 0 )
        {
          v45 = Handle;
        }
        else
        {
          v45 = 0LL;
          Handle = 0LL;
        }
        if ( v44 >= 0 )
        {
          v25 = (HANDLE)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v45,
                          0LL);
          if ( v25 )
          {
            if ( Handle )
              NtClose(Handle);
            goto LABEL_48;
          }
LABEL_140:
          v25 = Handle;
          goto LABEL_49;
        }
      }
      else
      {
LABEL_125:
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
LABEL_139:
    SetLastError_0(0x3F1u);
    goto LABEL_140;
  }
  if ( Locale == 4096 )
  {
    NamedLocaleHashNode = gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      goto LABEL_23;
  }
  else if ( Locale != 5120 )
  {
    goto LABEL_7;
  }
  *(_QWORD *)&LocaleName.Length = 11141120LL;
  LocaleName.Buffer = (PWCH)&v68;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
  {
    NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0LL);
    if ( NamedLocaleHashNode )
      goto LABEL_24;
  }
LABEL_7:
  NamedLocaleHashNode = gpSysLocHashN;
  if ( !gpSysLocHashN && !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN )
    {
      for ( k = *((_QWORD *)P
                + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
            k;
            k = *(_QWORD *)(k + 88) )
      {
        if ( *(_DWORD *)k == gSystemLocale )
          break;
      }
      gpSysLocHashN = k;
      if ( !k )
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
    NamedLocaleHashNode = gpSysLocHashN;
  }
  if ( (_DWORD)v8 != *(_DWORD *)NamedLocaleHashNode )
  {
LABEL_19:
    v12 = ((unsigned __int8)v8 ^ (unsigned __int8)((v8 ^ (v8 >> 7)) >> 7)) & 0x7F;
    v13 = *((_QWORD *)P + v12);
    v14 = 8 * v12;
    if ( v13 )
    {
      do
      {
        if ( *(_DWORD *)v13 == (_DWORD)v8 )
          break;
        v13 = *(_QWORD *)(v13 + 88);
      }
      while ( v13 );
      if ( v13 )
      {
LABEL_22:
        NamedLocaleHashNode = *(_QWORD *)(v13 + 104);
        if ( NamedLocaleHashNode )
          goto LABEL_23;
LABEL_158:
        if ( (_DWORD)v8 == 4096 || (v8 & 0x3FF) == 0 && (unsigned int)(v8 - 0x2000) <= 0x2C00 )
          NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
        if ( !NamedLocaleHashNode )
          goto LABEL_25;
        goto LABEL_23;
      }
    }
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    v13 = *(_QWORD *)((char *)P + v14);
    if ( v13 )
    {
      do
      {
        if ( *(_DWORD *)v13 == (_DWORD)v8 )
          break;
        v13 = *(_QWORD *)(v13 + 88);
      }
      while ( v13 );
      if ( v13 )
        goto LABEL_156;
    }
    if ( (v8 & 0xFFF00000) == 0 && !BasepIsSecureProcess )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned int)v8);
      if ( WindowsLocaleData )
      {
        if ( (_WORD)v8 == 127 )
        {
          LocHashNodeFromSystemLocale = MakeLocHashNodeFromSystemLocale(WindowsLocaleData, (unsigned int)v8, v48, 0LL);
          goto LABEL_155;
        }
        if ( (v8 & 0xF0000) == 0 )
        {
          v49 = &qword_1803AFCB0[*WindowsLocaleData + 1];
LABEL_154:
          LocHashNodeFromSystemLocale = MakeNamedLocaleHashNode(v49, 0);
          goto LABEL_155;
        }
        v51 = WindowsLocaleData[54];
        v49 = qword_1803AFCB0;
        if ( (_DWORD)v51 )
          v49 = &qword_1803AFCB0[*(unsigned int *)&qword_1803AFCB0[2 * (BYTE2(v8) & 0xF) - 1 + v51] + 1];
        if ( v49 && *v49 )
          goto LABEL_154;
      }
      else if ( !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
          && !(unsigned int)CreateTransientLocales() )
        {
          v13 = 0LL;
LABEL_156:
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          if ( v13 )
            goto LABEL_22;
LABEL_157:
          NamedLocaleHashNode = 0LL;
          goto LABEL_158;
        }
        LocHashNodeFromSystemLocale = FindLocaleHashNode((unsigned int)v8);
LABEL_155:
        v13 = LocHashNodeFromSystemLocale;
        goto LABEL_156;
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    goto LABEL_157;
  }
LABEL_18:
  if ( !NamedLocaleHashNode )
    goto LABEL_19;
LABEL_23:
  v7 = v61;
LABEL_24:
  v15 = *(_QWORD *)(NamedLocaleHashNode + 32);
  if ( !v15 )
    goto LABEL_25;
  if ( !g_definedDefaultSortVersion )
  {
    v56[0] = 32LL;
    memset(&v56[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion(v56) && (unsigned int)QueryRegSortVersionDll(v56, 0LL, 0LL) )
      {
        v30 = HIDWORD(v56[0]);
      }
      else
      {
        v30 = 256;
        HIDWORD(v56[0]) = 256;
      }
      dword_1803AE2FC = v30 | 0xFF;
      dword_1803AE300 = v30 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  SortNode = GetSortNode(v15, &g_defaultSortVersion, 0LL);
  if ( !SortNode )
  {
LABEL_25:
    SetLastError_0(0x57u);
    return 0;
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))(SortNode + 240))(
           SortNode,
           dwCmpFlags ^ 0x8000000,
           v7,
           v6,
           v62,
           cchCount2,
           0LL,
           0LL);
}

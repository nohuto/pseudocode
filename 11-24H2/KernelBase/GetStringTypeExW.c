/*
 * XREFs of GetStringTypeExW @ 0x18003DD50
 * Callers:
 *     <none>
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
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
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C3F8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F41C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C08 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetStringTypeExW(LCID Locale, DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPWORD v5; // r15
  BOOL v6; // r12d
  unsigned __int64 v8; // rsi
  _DWORD *v10; // rax
  __int64 i; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // r13
  __int64 v15; // r10
  signed __int64 v16; // r14
  unsigned int v17; // eax
  HANDLE *v19; // rdi
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  __int16 v22; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v24; // rdi
  NTSTATUS v25; // r13d
  HANDLE v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 j; // rdx
  __int64 k; // rdx
  LPCWCH m; // rbx
  ULONG v32; // ecx
  int v33; // ecx
  int GlobalizationUserModelType; // eax
  NTSTATUS v35; // eax
  __int64 v36; // rcx
  WCHAR *v37; // rax
  __int64 v38; // rax
  WCHAR *v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  char *v42; // r9
  WCHAR v43; // ax
  WCHAR *v44; // rax
  NTSTATUS v45; // edi
  HANDLE v46; // rcx
  HANDLE *NlsCache; // rdi
  signed __int64 v48; // r14
  unsigned int v49; // eax
  int v50; // eax
  signed __int64 v51; // r14
  unsigned int v52; // eax
  HANDLE *v53; // rax
  HANDLE *Heap; // rax
  unsigned int *WindowsLocaleData; // rcx
  __int64 v56; // r8
  const WCHAR *v57; // rcx
  __int64 LocHashNodeFromSystemLocale; // rax
  __int64 v59; // rax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  int v62; // [rsp+54h] [rbp-ACh]
  ULONG Disposition; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v64; // [rsp+5Ch] [rbp-A4h]
  _UNICODE_STRING LocaleName; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE ApiMessage[64]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID CapturedData; // [rsp+F0h] [rbp-10h] BYREF
  int v70; // [rsp+F8h] [rbp-8h]
  char v71; // [rsp+470h] [rbp+370h] BYREF
  WCHAR SourceString[512]; // [rsp+520h] [rbp+420h] BYREF

  v5 = lpCharType;
  v6 = 0;
  v64 = dwInfoType;
  v8 = Locale;
  if ( Locale == 127 )
  {
    v10 = (_DWORD *)gpInvLocHashN;
    goto LABEL_18;
  }
  if ( Locale > 0xC00 )
  {
    if ( Locale == 4096 )
    {
      if ( gpOneCustomHashNode )
        goto LABEL_23;
    }
    else if ( Locale != 5120 )
    {
      goto LABEL_7;
    }
    *(_QWORD *)&LocaleName.Length = 11141120LL;
    LocaleName.Buffer = (PWCH)&v71;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 && GetNamedLocaleHashNode(LocaleName.Buffer, 0) )
      goto LABEL_23;
LABEL_7:
    v10 = (_DWORD *)gpSysLocHashN;
    if ( !gpSysLocHashN && !BasepIsSecureProcess )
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
      v10 = (_DWORD *)gpSysLocHashN;
    }
    if ( (_DWORD)v8 != *v10 )
      goto LABEL_19;
    goto LABEL_18;
  }
  if ( Locale == 3072 || !Locale || Locale == 1024 )
  {
    v19 = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( IsImpersonating )
    {
      v32 = IsImpersonating - 1;
      if ( !v32 )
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
            Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
            NlsCache = Heap;
            if ( Heap )
            {
              *Heap = 0LL;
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
          if ( NlsCache != &gNlsProcessLocalCache )
          {
            *((_WORD *)NlsCache + 843) = 1;
            UpdateNlsInfoCache(NlsCache, 0LL);
          }
        }
        NtCurrentTeb()->IsImpersonating = 2;
        v10 = NlsCache[2];
        goto LABEL_18;
      }
      if ( v32 == 1 )
      {
        v33 = 0;
        if ( BasepIsSecureProcess )
          goto LABEL_75;
        v19 = (HANDLE *)NtCurrentTeb()->NlsCache;
        if ( !v19 )
        {
          v53 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
          v19 = v53;
          if ( v53 )
          {
            *v53 = 0LL;
            v53[1] = 0LL;
            v53[2] = 0LL;
            *((_WORD *)v53 + 842) = 3;
            *((_WORD *)v53 + 843) = 1;
            v33 = 1;
          }
          else
          {
            v19 = &gNlsProcessLocalCache;
            v33 = 0;
          }
          NtCurrentTeb()->NlsCache = v19;
        }
        if ( v19 != &gNlsProcessLocalCache && (v33 || *((_WORD *)v19 + 843) == 1) )
        {
          *((_WORD *)v19 + 843) = 1;
          UpdateNlsInfoCache(v19, 0LL);
          v10 = v19[2];
          goto LABEL_18;
        }
      }
LABEL_76:
      v10 = v19[2];
      goto LABEL_18;
    }
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
    if ( !IsInteractiveUserProcess )
    {
      NlsCheckStaleCache();
      goto LABEL_75;
    }
    if ( dword_1803B5550 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
      word_1803B5556 = 1;
    if ( !word_1803B5556 )
      goto LABEL_75;
    v22 = word_1803B5554;
    if ( word_1803B5554 != 3 )
    {
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      v22 = word_1803B5554;
      if ( word_1803B5554 != 3 )
      {
        if ( !word_1803B5556 )
          goto LABEL_74;
        v22 = word_1803B5554;
      }
    }
    word_1803B5556 = 2;
    if ( v22 == 1 )
    {
      memset_0(ApiMessage, 0, 0x3B8uLL);
      CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
      v24 = CaptureBuffer;
      if ( CaptureBuffer )
      {
        CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
        v70 = 1660;
        v25 = CsrClientCallServer(ApiMessage, v24, (CSR_API_NUMBER)0x1001B, 0x10u);
        if ( v25 >= 0 )
          memcpy_0(&word_1803B4ED8, CapturedData, 0x67CuLL);
        CsrFreeCaptureBuffer(v24);
      }
      else
      {
        v25 = -1073741801;
      }
      if ( word_1803B5554 == 1 && v25 >= 0 )
      {
LABEL_57:
        if ( word_1803B4ED8 == -1 )
        {
          qword_1803B4ED0 = 0LL;
        }
        else
        {
          v27 = gpOneCustomHashNode;
          _InterlockedExchange64(&qword_1803B4ED0, GetNamedLocaleHashNode(word_1803B4EDA, 0));
          if ( !v27 && gpOneCustomHashNode )
            gpOneCustomHashNode = 0LL;
          if ( qword_1803B4ED0 )
          {
LABEL_73:
            _InterlockedCompareExchange16(&word_1803B5556, 0, 2);
            if ( word_1803B5554 == 3 )
            {
LABEL_75:
              v19 = &gNlsProcessLocalCache;
              goto LABEL_76;
            }
LABEL_74:
            RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
            goto LABEL_75;
          }
        }
        v28 = gpSysLocHashN;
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
          v28 = gpSysLocHashN;
        }
        qword_1803B4ED0 = v28;
        goto LABEL_73;
      }
    }
    Handle = 0LL;
    if ( gNlsProcessLocalCache )
    {
      v26 = gNlsProcessLocalCache;
LABEL_53:
      Handle = v26;
LABEL_54:
      NlsUpdateCacheInfo(&word_1803B4ED8, v26, 1);
      if ( word_1803B5554 == 3 && v26 )
        NtClose(v26);
      goto LABEL_57;
    }
    KeyHandle = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v35 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v50 = GlobalizationUserModelType - 2;
      if ( v50 )
      {
        if ( v50 != 1 )
          goto LABEL_155;
        v62 = 0;
        v35 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v35 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    if ( v35 >= 0 )
    {
      SourceString[0] = 0;
      v36 = 512LL;
      v37 = SourceString;
      do
      {
        if ( !*v37 )
          break;
        ++v37;
        --v36;
      }
      while ( v36 );
      v38 = 512 - v36;
      if ( !v36 )
        goto LABEL_141;
      v39 = &SourceString[v38];
      v40 = 512 - v38;
      if ( 512 != v38 )
      {
        v41 = 2147483646LL;
        v42 = (char *)((char *)L"Control Panel\\International" - (char *)v39);
        do
        {
          if ( !v41 )
            break;
          v43 = *(WCHAR *)((char *)v39 + (_QWORD)v42);
          if ( !v43 )
            break;
          *v39 = v43;
          --v41;
          ++v39;
          --v40;
        }
        while ( v40 );
      }
      v44 = v39 - 1;
      if ( v40 )
        v44 = v39;
      *v44 = 0;
      if ( v40 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v45 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v45 < 0 )
          v45 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v45 >= 0 )
        {
          v46 = Handle;
        }
        else
        {
          v46 = 0LL;
          Handle = 0LL;
        }
        if ( v45 >= 0 )
        {
          v26 = (HANDLE)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v46,
                          0LL);
          if ( v26 )
          {
            if ( Handle )
              NtClose(Handle);
            goto LABEL_53;
          }
LABEL_156:
          v26 = Handle;
          goto LABEL_54;
        }
      }
      else
      {
LABEL_141:
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
LABEL_155:
    SetLastError_0(0x3F1u);
    goto LABEL_156;
  }
  if ( Locale != 2048 )
    goto LABEL_7;
  v10 = (_DWORD *)gpSysLocHashN;
  if ( gpSysLocHashN )
    goto LABEL_23;
  if ( !BasepIsSecureProcess )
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
    v10 = (_DWORD *)gpSysLocHashN;
  }
LABEL_18:
  if ( v10 )
    goto LABEL_23;
LABEL_19:
  v12 = ((unsigned __int8)v8 ^ (unsigned __int8)((v8 ^ (v8 >> 7)) >> 7)) & 0x7F;
  v13 = *((_QWORD *)P + v12);
  v14 = 8 * v12;
  if ( !v13 )
    goto LABEL_190;
  do
  {
    if ( *(_DWORD *)v13 == (_DWORD)v8 )
      break;
    v13 = *(_QWORD *)(v13 + 88);
  }
  while ( v13 );
  if ( !v13 )
  {
LABEL_190:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    v13 = *(_QWORD *)((char *)P + v14);
    if ( !v13 )
      goto LABEL_194;
    do
    {
      if ( *(_DWORD *)v13 == (_DWORD)v8 )
        break;
      v13 = *(_QWORD *)(v13 + 88);
    }
    while ( v13 );
    if ( !v13 )
    {
LABEL_194:
      if ( (v8 & 0xFFF00000) != 0 || BasepIsSecureProcess )
        goto LABEL_211;
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned int)v8);
      if ( WindowsLocaleData )
      {
        if ( (_WORD)v8 == 127 )
        {
          LocHashNodeFromSystemLocale = MakeLocHashNodeFromSystemLocale(WindowsLocaleData, v8, v56, 0LL);
          goto LABEL_200;
        }
        if ( (v8 & 0xF0000) == 0 )
        {
          v57 = &qword_1803AFCB0[*WindowsLocaleData + 1];
LABEL_199:
          LocHashNodeFromSystemLocale = MakeNamedLocaleHashNode(v57, 0);
LABEL_200:
          v13 = LocHashNodeFromSystemLocale;
          goto LABEL_201;
        }
        v59 = WindowsLocaleData[54];
        v57 = qword_1803AFCB0;
        if ( (_DWORD)v59 )
          v57 = &qword_1803AFCB0[*(unsigned int *)&qword_1803AFCB0[2 * (BYTE2(v8) & 0xF) - 1 + v59] + 1];
        if ( v57 && *v57 )
          goto LABEL_199;
LABEL_211:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        goto LABEL_202;
      }
      if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
        goto LABEL_211;
      if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
        || (unsigned int)CreateTransientLocales() )
      {
        LocHashNodeFromSystemLocale = FindLocaleHashNode(v8);
        goto LABEL_200;
      }
      v13 = 0LL;
    }
LABEL_201:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !v13 )
      goto LABEL_202;
  }
  if ( *(_QWORD *)(v13 + 104) )
    goto LABEL_23;
LABEL_202:
  if ( ((_DWORD)v8 == 4096 || (v8 & 0x3FF) == 0 && (unsigned int)(v8 - 0x2000) <= 0x2C00)
    && *(_QWORD *)(GetCurrentNlsCache() + 16) )
  {
LABEL_23:
    if ( lpSrcStr && cchSrc && lpCharType && lpSrcStr != lpCharType )
    {
      if ( cchSrc <= -1 )
      {
        for ( m = lpSrcStr; *m; ++m )
        {
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
          if ( !*++m )
            break;
        }
        cchSrc = m - lpSrcStr + 1;
      }
      v15 = cchSrc;
      switch ( v64 )
      {
        case 1u:
          if ( cchSrc > 0 )
          {
            v16 = (char *)lpSrcStr - (char *)lpCharType;
            do
            {
              v17 = *(LPWORD)((char *)v5++ + v16);
              *(v5 - 1) = *(_WORD *)(qword_1803AFCC0
                                   + 6LL
                                   * *(unsigned __int8 *)((v17 & 0xF)
                                                        + qword_1803AFCC8
                                                        + *(unsigned __int16 *)(qword_1803AFCC8
                                                                              + 2
                                                                              * (((unsigned __int64)(unsigned __int8)v17 >> 4)
                                                                               + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)v17 >> 8)) >> 1)))));
              --v15;
            }
            while ( v15 );
          }
          break;
        case 2u:
          if ( cchSrc > 0 )
          {
            v48 = (char *)lpSrcStr - (char *)lpCharType;
            do
            {
              v49 = *(LPWORD)((char *)v5++ + v48);
              *(v5 - 1) = *(_WORD *)(qword_1803AFCC0
                                   + 6LL
                                   * *(unsigned __int8 *)((v49 & 0xF)
                                                        + qword_1803AFCC8
                                                        + *(unsigned __int16 *)(qword_1803AFCC8
                                                                              + 2
                                                                              * (((unsigned __int64)(unsigned __int8)v49 >> 4)
                                                                               + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)v49 >> 8)) >> 1))))
                                   + 2);
              --v15;
            }
            while ( v15 );
          }
          break;
        case 4u:
          if ( cchSrc > 0 )
          {
            v51 = (char *)lpSrcStr - (char *)lpCharType;
            do
            {
              v52 = *(LPWORD)((char *)v5++ + v51);
              *(v5 - 1) = *(_WORD *)(qword_1803AFCC0
                                   + 6LL
                                   * *(unsigned __int8 *)((v52 & 0xF)
                                                        + qword_1803AFCC8
                                                        + *(unsigned __int16 *)(qword_1803AFCC8
                                                                              + 2
                                                                              * (((unsigned __int64)(unsigned __int8)v52 >> 4)
                                                                               + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)v52 >> 8)) >> 1))))
                                   + 4);
              --v15;
            }
            while ( v15 );
          }
          break;
        default:
          SetLastError_0(0x3ECu);
          return v6;
      }
      return 1;
    }
    else
    {
      SetLastError_0(0x57u);
    }
    return v6;
  }
  SetLastError_0(0x57u);
  return 0;
}

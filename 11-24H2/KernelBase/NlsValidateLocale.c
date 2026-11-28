/*
 * XREFs of NlsValidateLocale @ 0x180040680
 * Callers:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     EnumCalendarInfoW @ 0x180053CF0 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x180053D60 (EnumDateFormatsExW.c)
 *     SetLocaleInfoW @ 0x180056C70 (SetLocaleInfoW.c)
 *     SetLocaleInfoHelper @ 0x180056F6C (SetLocaleInfoHelper.c)
 *     GetLocaleInfoA @ 0x18005EB40 (GetLocaleInfoA.c)
 *     Internal_EnumSystemLocales @ 0x180090230 (Internal_EnumSystemLocales.c)
 *     VerLanguageNameW @ 0x1800913F0 (VerLanguageNameW.c)
 *     IsDBCSLeadByteEx @ 0x1800A2080 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x1800A2670 (GetMacCodePage.c)
 *     SetThreadUILanguage @ 0x1800BAC50 (SetThreadUILanguage.c)
 *     GetNumberFormatW @ 0x1800C4030 (GetNumberFormatW.c)
 *     GetTimeFormatW @ 0x1800ED650 (GetTimeFormatW.c)
 *     GetDateFormatW @ 0x1800EE290 (GetDateFormatW.c)
 *     IsValidLocale @ 0x1800F69F0 (IsValidLocale.c)
 *     GetNLSVersion @ 0x1800F9890 (GetNLSVersion.c)
 *     ConvertDefaultLocale @ 0x180101E90 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x18010E520 (GetCalendarInfoW.c)
 *     SetCalendarInfoW @ 0x180133C90 (SetCalendarInfoW.c)
 *     EnumCalendarInfoExW @ 0x180134210 (EnumCalendarInfoExW.c)
 *     EnumDateFormatsW @ 0x180134280 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x180134340 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x180136ED0 (GetCurrencyFormatW.c)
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
 *     GetNlsTebCache @ 0x180041280 (GetNlsTebCache.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C3F8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F41C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C08 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

LCID *__fastcall NlsValidateLocale(LCID *a1, int a2)
{
  LCID v2; // ebx
  __int64 v3; // rsi
  LCID *result; // rax
  __int64 i; // rdx
  unsigned __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // rbx
  HANDLE *NlsCache; // rbx
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  __int16 v14; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v16; // rbx
  NTSTATUS v17; // r13d
  HANDLE v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 j; // rdx
  __int64 k; // rdx
  ULONG v23; // ecx
  int v24; // r13d
  int GlobalizationUserModelType; // eax
  NTSTATUS v26; // eax
  __int64 v27; // rcx
  WCHAR *v28; // rax
  __int64 v29; // rax
  WCHAR *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  char *v33; // r9
  WCHAR v34; // ax
  WCHAR *v35; // rax
  NTSTATUS v36; // ebx
  HANDLE v37; // rcx
  __int64 NlsTebCache; // rax
  unsigned int *WindowsLocaleData; // rax
  __int64 v40; // r8
  unsigned int v41; // r15d
  const WCHAR *v42; // rcx
  __int64 LocHashNodeFromSystemLocale; // rax
  LCID v44; // ecx
  __int64 v45; // rdx
  int v46; // eax
  HANDLE *Heap; // rax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  int v50; // [rsp+50h] [rbp-B0h]
  ULONG Disposition; // [rsp+54h] [rbp-ACh] BYREF
  _UNICODE_STRING LocaleName; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _BYTE ApiMessage[64]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID CapturedData; // [rsp+F0h] [rbp-10h] BYREF
  int v57; // [rsp+F8h] [rbp-8h]
  char v58; // [rsp+470h] [rbp+370h] BYREF
  WCHAR SourceString[512]; // [rsp+520h] [rbp+420h] BYREF

  v2 = *a1;
  v3 = 0LL;
  if ( *a1 == 127 )
  {
    result = (LCID *)gpInvLocHashN;
    goto LABEL_18;
  }
  if ( v2 > 0xC00 )
  {
    if ( v2 == 4096 )
    {
      result = (LCID *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_28;
    }
    else if ( v2 != 5120 )
    {
      goto LABEL_7;
    }
    *(_QWORD *)&LocaleName.Length = 11141120LL;
    LocaleName.Buffer = (PWCH)&v58;
    if ( RtlLcidToLocaleName(v2, &LocaleName, 0, 0) >= 0 )
    {
      result = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( result )
        goto LABEL_28;
    }
LABEL_7:
    result = (LCID *)gpSysLocHashN;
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
      result = (LCID *)gpSysLocHashN;
    }
    if ( v2 != *result )
      goto LABEL_19;
    goto LABEL_18;
  }
  if ( v2 == 3072 || !v2 || v2 == 1024 )
  {
    NlsCache = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( IsImpersonating )
    {
      v23 = IsImpersonating - 1;
      if ( !v23 )
      {
        NlsTebCache = GetNlsTebCache(1LL);
        NtCurrentTeb()->IsImpersonating = 2;
        result = *(LCID **)(NlsTebCache + 16);
        goto LABEL_18;
      }
      if ( v23 == 1 )
      {
        v24 = 0;
        if ( BasepIsSecureProcess )
          goto LABEL_69;
        NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
        if ( !NlsCache )
        {
          Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
          NlsCache = Heap;
          if ( Heap )
          {
            *Heap = 0LL;
            v24 = 1;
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
        if ( NlsCache != &gNlsProcessLocalCache && (v24 || *((_WORD *)NlsCache + 843) == 1) )
        {
          *((_WORD *)NlsCache + 843) = 1;
          UpdateNlsInfoCache((__int64)NlsCache, 0);
          result = (LCID *)NlsCache[2];
          goto LABEL_18;
        }
      }
LABEL_70:
      result = (LCID *)NlsCache[2];
      goto LABEL_18;
    }
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
    if ( !IsInteractiveUserProcess )
    {
      NlsCheckStaleCache();
      goto LABEL_69;
    }
    if ( dword_1803B5550 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
      word_1803B5556 = 1;
    if ( !word_1803B5556 )
      goto LABEL_69;
    v14 = word_1803B5554;
    if ( word_1803B5554 != 3 )
    {
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      v14 = word_1803B5554;
      if ( word_1803B5554 != 3 )
      {
        if ( !word_1803B5556 )
          goto LABEL_68;
        v14 = word_1803B5554;
      }
    }
    word_1803B5556 = 2;
    if ( v14 == 1 )
    {
      memset_0(ApiMessage, 0, 0x3B8uLL);
      CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
      v16 = CaptureBuffer;
      if ( CaptureBuffer )
      {
        CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
        v57 = 1660;
        v17 = CsrClientCallServer(ApiMessage, v16, (CSR_API_NUMBER)0x1001B, 0x10u);
        if ( v17 >= 0 )
          memcpy_0(&word_1803B4ED8, CapturedData, 0x67CuLL);
        CsrFreeCaptureBuffer(v16);
      }
      else
      {
        v17 = -1073741801;
      }
      if ( word_1803B5554 == 1 && v17 >= 0 )
      {
LABEL_51:
        if ( word_1803B4ED8 == -1 )
        {
          qword_1803B4ED0 = 0LL;
        }
        else
        {
          v19 = gpOneCustomHashNode;
          _InterlockedExchange64(&qword_1803B4ED0, GetNamedLocaleHashNode(word_1803B4EDA, 0));
          if ( !v19 && gpOneCustomHashNode )
            gpOneCustomHashNode = 0LL;
          if ( qword_1803B4ED0 )
          {
LABEL_67:
            _InterlockedCompareExchange16(&word_1803B5556, 0, 2);
            if ( word_1803B5554 == 3 )
            {
LABEL_69:
              NlsCache = &gNlsProcessLocalCache;
              goto LABEL_70;
            }
LABEL_68:
            RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
            goto LABEL_69;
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
        goto LABEL_67;
      }
    }
    Handle = 0LL;
    if ( gNlsProcessLocalCache )
    {
      v18 = gNlsProcessLocalCache;
LABEL_47:
      Handle = v18;
LABEL_48:
      NlsUpdateCacheInfo(&word_1803B4ED8, v18, 1);
      if ( word_1803B5554 == 3 && v18 )
        NtClose(v18);
      goto LABEL_51;
    }
    KeyHandle = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v26 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v46 = GlobalizationUserModelType - 2;
      if ( v46 )
      {
        if ( v46 != 1 )
          goto LABEL_130;
        v50 = 0;
        v26 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v26 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    if ( v26 >= 0 )
    {
      SourceString[0] = 0;
      v27 = 512LL;
      v28 = SourceString;
      do
      {
        if ( !*v28 )
          break;
        ++v28;
        --v27;
      }
      while ( v27 );
      v29 = 512 - v27;
      if ( !v27 )
        goto LABEL_117;
      v30 = &SourceString[v29];
      v31 = 512 - v29;
      if ( 512 != v29 )
      {
        v32 = 2147483646LL;
        v33 = (char *)((char *)L"Control Panel\\International" - (char *)v30);
        do
        {
          if ( !v32 )
            break;
          v34 = *(WCHAR *)((char *)v30 + (_QWORD)v33);
          if ( !v34 )
            break;
          *v30 = v34;
          --v32;
          ++v30;
          --v31;
        }
        while ( v31 );
      }
      v35 = v30 - 1;
      if ( v31 )
        v35 = v30;
      *v35 = 0;
      if ( v31 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v36 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v36 < 0 )
          v36 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v36 >= 0 )
        {
          v37 = Handle;
        }
        else
        {
          v37 = 0LL;
          Handle = 0LL;
        }
        if ( v36 >= 0 )
        {
          v18 = (HANDLE)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v37,
                          0LL);
          if ( v18 )
          {
            if ( Handle )
              NtClose(Handle);
            goto LABEL_47;
          }
LABEL_131:
          v18 = Handle;
          goto LABEL_48;
        }
      }
      else
      {
LABEL_117:
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
LABEL_130:
    SetLastError_0(0x3F1u);
    goto LABEL_131;
  }
  if ( v2 != 2048 )
    goto LABEL_7;
  result = (LCID *)gpSysLocHashN;
  if ( gpSysLocHashN )
    goto LABEL_28;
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
    result = (LCID *)gpSysLocHashN;
  }
LABEL_18:
  if ( result )
    goto LABEL_28;
LABEL_19:
  v8 = *a1;
  v9 = 8LL * (((unsigned __int8)v8 ^ (unsigned __int8)((v8 ^ (v8 >> 7)) >> 7)) & 0x7F);
  v10 = *(_QWORD *)((char *)P + v9);
  if ( v10 )
  {
    do
    {
      if ( *(_DWORD *)v10 == (_DWORD)v8 )
        break;
      v10 = *(_QWORD *)(v10 + 88);
    }
    while ( v10 );
    if ( v10 )
    {
LABEL_22:
      if ( a2 )
        v3 = v10;
      else
        v3 = *(_QWORD *)(v10 + 104);
      if ( v3 )
        return (LCID *)v3;
      goto LABEL_148;
    }
  }
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  v10 = *(_QWORD *)((char *)P + v9);
  if ( v10 )
  {
    do
    {
      if ( *(_DWORD *)v10 == (_DWORD)v8 )
        break;
      v10 = *(_QWORD *)(v10 + 88);
    }
    while ( v10 );
    if ( v10 )
      goto LABEL_147;
  }
  if ( (v8 & 0xFFF00000) != 0 || BasepIsSecureProcess )
    goto LABEL_156;
  WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(v8);
  if ( WindowsLocaleData )
  {
    if ( (_WORD)v8 == 127 )
    {
      LocHashNodeFromSystemLocale = MakeLocHashNodeFromSystemLocale(WindowsLocaleData, v8, v40, 0LL);
      goto LABEL_146;
    }
    v41 = WORD1(v8);
    if ( (v41 & 0xF) == 0 )
    {
      v42 = &qword_1803AFCB0[*WindowsLocaleData + 1];
LABEL_145:
      LocHashNodeFromSystemLocale = MakeNamedLocaleHashNode(v42, 0);
LABEL_146:
      v10 = LocHashNodeFromSystemLocale;
      goto LABEL_147;
    }
    v45 = WindowsLocaleData[54];
    v42 = qword_1803AFCB0;
    if ( (_DWORD)v45 )
      v42 = &qword_1803AFCB0[*(unsigned int *)&qword_1803AFCB0[2 * (v41 & 0xF) - 1 + v45] + 1];
    if ( v42 && *v42 )
      goto LABEL_145;
LABEL_156:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    goto LABEL_148;
  }
  if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
    goto LABEL_156;
  if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
    || (unsigned int)CreateTransientLocales() )
  {
    LocHashNodeFromSystemLocale = FindLocaleHashNode(v8);
    goto LABEL_146;
  }
  v10 = 0LL;
LABEL_147:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( v10 )
    goto LABEL_22;
LABEL_148:
  v44 = *a1;
  if ( *a1 != 4096 && ((v44 & 0x3FF) != 0 || v44 - 0x2000 > 0x2C00) )
    return (LCID *)v3;
  result = (LCID *)GetCurrentNlsCache()[2];
LABEL_28:
  *a1 = *result;
  return result;
}

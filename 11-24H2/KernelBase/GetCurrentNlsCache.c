/*
 * XREFs of GetCurrentNlsCache @ 0x18003EC60
 * Callers:
 *     ChrCmpIW @ 0x18000AF00 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     LCMapStringW @ 0x180011EB0 (LCMapStringW.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     StrStrW @ 0x180039830 (StrStrW.c)
 *     StrCmpW @ 0x180039A00 (StrCmpW.c)
 *     StrCmpNW @ 0x180039BA0 (StrCmpNW.c)
 *     StrCmpNIW @ 0x180039E30 (StrCmpNIW.c)
 *     lstrcmpiA @ 0x18003A020 (lstrcmpiA.c)
 *     ChrCmpIA @ 0x18003A520 (ChrCmpIA.c)
 *     lstrcmpW @ 0x18003AA90 (lstrcmpW.c)
 *     SetThreadLocale @ 0x18003B850 (SetThreadLocale.c)
 *     StrChrIW @ 0x18003C0A0 (StrChrIW.c)
 *     StrCmpIW @ 0x18003C360 (StrCmpIW.c)
 *     IsValidCalendarType @ 0x18003CBE8 (IsValidCalendarType.c)
 *     GetUserDefaultCalendarId @ 0x18003CC78 (GetUserDefaultCalendarId.c)
 *     GetUserOverrideWord @ 0x18003D530 (GetUserOverrideWord.c)
 *     NlsIsUserDefaultLocale @ 0x18003D7D0 (NlsIsUserDefaultLocale.c)
 *     GetUserDefaultLCID @ 0x18003D800 (GetUserDefaultLCID.c)
 *     lstrcmpiW @ 0x18003D850 (lstrcmpiW.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     EnumDateTime @ 0x1800554B8 (EnumDateTime.c)
 *     SetLocaleInfoHelper @ 0x180056F6C (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x18005747C (SetUserInfo.c)
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 *     GetCalendarInfoWorker @ 0x18005E030 (GetCalendarInfoWorker.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDB0 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x18005F0C0 (GetLocaleInfoW.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     GetUserDefaultLocaleName @ 0x1800878A0 (GetUserDefaultLocaleName.c)
 *     ResolveLocaleName @ 0x18008F890 (ResolveLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x180090230 (Internal_EnumSystemLocales.c)
 *     LCIDToLocaleName @ 0x1800A1860 (LCIDToLocaleName.c)
 *     NlsUpdateLocale @ 0x1800B5920 (NlsUpdateLocale.c)
 *     IsIcuSortingDefaultEnabled @ 0x1800BC6A0 (IsIcuSortingDefaultEnabled.c)
 *     FindNLSString @ 0x1800C19A0 (FindNLSString.c)
 *     GetNumberFormatWorker @ 0x1800C4390 (GetNumberFormatWorker.c)
 *     LocaleNameToLCID @ 0x1800C9040 (LocaleNameToLCID.c)
 *     GetNLSVersion @ 0x1800F9890 (GetNLSVersion.c)
 *     GetNLSVersionEx @ 0x1800F9900 (GetNLSVersionEx.c)
 *     NlsClearUserOverrides @ 0x1801148AC (NlsClearUserOverrides.c)
 *     SetUserOverrideSparse @ 0x180116A7C (SetUserOverrideSparse.c)
 *     NlsSetUserLocale @ 0x18012428C (NlsSetUserLocale.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     NlsUpdateCacheInfo @ 0x180014330 (NlsUpdateCacheInfo.c)
 *     GetGlobalizationUserModelType @ 0x18001489C (GetGlobalizationUserModelType.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     UpdateNlsInfoCache @ 0x1800400D0 (UpdateNlsInfoCache.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C3F8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C08 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __chkstk_1 @ 0x180199DA3 (__chkstk_1.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

HANDLE *__fastcall GetCurrentNlsCache()
{
  int v0; // esi
  ULONG IsImpersonating; // ecx
  int v2; // ebx
  __int16 v3; // ax
  struct _CSR_CAPTURE_BUFFER *v4; // rax
  struct _CSR_CAPTURE_BUFFER *v5; // rbx
  NTSTATUS v6; // r13d
  HANDLE v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 i; // rdx
  HANDLE *result; // rax
  HANDLE v12; // r12
  __int64 v13; // rbx
  __int16 v14; // ax
  struct _CSR_CAPTURE_BUFFER *v15; // rax
  struct _CSR_CAPTURE_BUFFER *v16; // r13
  NTSTATUS v17; // r13d
  HANDLE v18; // rbx
  __int64 v19; // rbx
  __int64 j; // rdx
  ULONG v21; // ecx
  int GlobalizationUserModelType; // eax
  NTSTATUS v23; // eax
  __int64 v24; // rcx
  WCHAR *v25; // rax
  __int64 v26; // rdi
  WCHAR *v27; // rax
  __int64 v28; // rbx
  char *v29; // r14
  WCHAR v30; // cx
  WCHAR *v31; // rcx
  int v32; // eax
  NTSTATUS v33; // eax
  WCHAR *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  WCHAR *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  char *v40; // r9
  WCHAR v41; // ax
  WCHAR *v42; // rax
  int v43; // eax
  NTSTATUS v44; // eax
  WCHAR *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  WCHAR *v48; // rcx
  __int64 v49; // rdi
  char *v50; // r14
  WCHAR v51; // ax
  WCHAR *v52; // rax
  HANDLE *NlsCache; // rdi
  NTSTATUS v54; // ebx
  HANDLE v55; // rcx
  HANDLE *v56; // rdi
  int v57; // eax
  NTSTATUS v58; // r12d
  HANDLE v59; // rcx
  void *v60; // r12
  NTSTATUS v61; // ebx
  HANDLE v62; // rcx
  int v63; // eax
  int v64; // eax
  ULONG v65; // ecx
  HANDLE v66; // rax
  int v67; // eax
  HANDLE *v68; // rax
  HANDLE *v69; // rax
  PSID *Heap; // rdi
  HANDLE v71; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v72; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v73; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v76; // [rsp+78h] [rbp-88h] BYREF
  ULONG ReturnLength[2]; // [rsp+80h] [rbp-80h] BYREF
  ULONG Disposition[2]; // [rsp+88h] [rbp-78h] BYREF
  ULONG v79[2]; // [rsp+90h] [rbp-70h] BYREF
  ULONG v80; // [rsp+98h] [rbp-68h] BYREF
  HANDLE EventHandle; // [rsp+A0h] [rbp-60h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+A8h] [rbp-58h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES v84; // [rsp+E0h] [rbp-20h] BYREF
  _OBJECT_ATTRIBUTES v85; // [rsp+110h] [rbp+10h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+140h] [rbp+40h] BYREF
  _UNICODE_STRING v87; // [rsp+150h] [rbp+50h] BYREF
  _UNICODE_STRING v88; // [rsp+160h] [rbp+60h] BYREF
  __int128 v89; // [rsp+170h] [rbp+70h]
  __int128 v90; // [rsp+180h] [rbp+80h]
  __int64 v91; // [rsp+190h] [rbp+90h]
  int v92; // [rsp+198h] [rbp+98h]
  __int128 v93; // [rsp+1A0h] [rbp+A0h]
  _OWORD TokenInformation[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v95; // [rsp+1E0h] [rbp+E0h]
  _BYTE ApiMessage[64]; // [rsp+1F0h] [rbp+F0h] BYREF
  PVOID CapturedData; // [rsp+230h] [rbp+130h] BYREF
  int v98; // [rsp+238h] [rbp+138h]
  _BYTE v99[64]; // [rsp+5B0h] [rbp+4B0h] BYREF
  PVOID Src; // [rsp+5F0h] [rbp+4F0h] BYREF
  int v101; // [rsp+5F8h] [rbp+4F8h]
  WCHAR SourceString[512]; // [rsp+970h] [rbp+870h] BYREF
  WCHAR v103[512]; // [rsp+D70h] [rbp+C70h] BYREF
  WCHAR v104[512]; // [rsp+1170h] [rbp+1070h] BYREF

  v0 = 0;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !IsImpersonating )
  {
    v2 = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess != -1 )
      goto LABEL_3;
    ReturnLength[0] = 0;
    v2 = 0;
    memset(TokenInformation, 0, sizeof(TokenInformation));
    v95 = 0LL;
    if ( !BasepIsSecureProcess
      && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, TokenInformation, 0x38u, ReturnLength) >= 0 )
    {
      if ( *(_QWORD *)(gpServerNlsUserInfo + 1580) == *((_QWORD *)&TokenInformation[0] + 1) )
      {
        v2 = 1;
        gInteractiveLogonUserProcess = 1;
        word_1803B5554 = 1;
        goto LABEL_3;
      }
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
      if ( Heap )
      {
        if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Heap, 0x54u, ReturnLength) >= 0 )
          v2 = RtlEqualSid(*Heap, (PSID)(gpServerNlsUserInfo + 1588)) != 0;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
    }
    gInteractiveLogonUserProcess = v2;
    if ( v2 )
      word_1803B5554 = 1;
    else
      word_1803B5554 = 20;
LABEL_3:
    if ( v2 )
    {
      if ( dword_1803B5550 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1803B5556 = 1;
      if ( !word_1803B5556 )
        return &gNlsProcessLocalCache;
      v3 = word_1803B5554;
      if ( word_1803B5554 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v3 = word_1803B5554;
        if ( word_1803B5554 != 3 )
        {
          if ( !word_1803B5556 )
            goto LABEL_36;
          v3 = word_1803B5554;
        }
      }
      word_1803B5556 = 2;
      if ( v3 == 1 )
      {
        memset_0(ApiMessage, 0, 0x3B8uLL);
        v4 = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        v5 = v4;
        if ( v4 )
        {
          CsrCaptureMessageBuffer(v4, 0LL, 0x67Cu, &CapturedData);
          v98 = 1660;
          v6 = CsrClientCallServer(ApiMessage, v5, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v6 >= 0 )
            memcpy_0(&word_1803B4ED8, CapturedData, 0x67CuLL);
          CsrFreeCaptureBuffer(v5);
        }
        else
        {
          v6 = -1073741801;
        }
        if ( word_1803B5554 == 1 && v6 >= 0 )
          goto LABEL_19;
      }
      v71 = 0LL;
      if ( gNlsProcessLocalCache )
      {
        v7 = gNlsProcessLocalCache;
LABEL_15:
        v71 = v7;
LABEL_16:
        NlsUpdateCacheInfo(&word_1803B4ED8, v7, 1);
        if ( word_1803B5554 == 3 && v7 )
          NtClose(v7);
LABEL_19:
        if ( word_1803B4ED8 == -1 )
        {
          qword_1803B4ED0 = 0LL;
LABEL_24:
          v9 = gpSysLocHashN;
          if ( gpSysLocHashN || BasepIsSecureProcess )
            goto LABEL_34;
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
LABEL_33:
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v9 = gpSysLocHashN;
LABEL_34:
          qword_1803B4ED0 = v9;
          goto LABEL_35;
        }
        v8 = gpOneCustomHashNode;
        _InterlockedExchange64(&qword_1803B4ED0, GetNamedLocaleHashNode(word_1803B4EDA, 0));
        if ( !v8 && gpOneCustomHashNode )
          gpOneCustomHashNode = 0LL;
        if ( !qword_1803B4ED0 )
          goto LABEL_24;
LABEL_35:
        _InterlockedCompareExchange16(&word_1803B5556, 0, 2);
        if ( word_1803B5554 == 3 )
          return &gNlsProcessLocalCache;
LABEL_36:
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        return &gNlsProcessLocalCache;
      }
      KeyHandle = 0LL;
      Disposition[0] = 0;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      GlobalizationUserModelType = GetGlobalizationUserModelType();
      if ( GlobalizationUserModelType == 1 )
      {
        v23 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      }
      else
      {
        v57 = GlobalizationUserModelType - 2;
        if ( v57 )
        {
          if ( v57 != 1 )
            goto LABEL_158;
          ReturnLength[1] = 0;
          v23 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        }
        else
        {
          v23 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        }
      }
      if ( v23 >= 0 )
      {
        SourceString[0] = 0;
        v24 = 512LL;
        v25 = SourceString;
        do
        {
          if ( !*v25 )
            break;
          ++v25;
          --v24;
        }
        while ( v24 );
        if ( !v24 )
          goto LABEL_96;
        v26 = v24;
        v27 = &SourceString[512 - v24];
        v28 = 2147483646LL;
        v29 = (char *)((char *)L"Control Panel\\International" - (char *)v27);
        do
        {
          if ( !v28 )
            break;
          v30 = *(WCHAR *)((char *)v27 + (_QWORD)v29);
          if ( !v30 )
            break;
          *v27 = v30;
          --v28;
          ++v27;
          --v26;
        }
        while ( v26 );
        v31 = v27 - 1;
        if ( v26 )
          v31 = v27;
        *v31 = 0;
        if ( v26 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v54 = NtOpenKey(&v71, 0x20019u, &ObjectAttributes);
          if ( v54 < 0 )
            v54 = NtCreateKey(&v71, 0x20019u, &ObjectAttributes, 0, 0LL, 0, Disposition);
          if ( KeyHandle )
            NtClose(KeyHandle);
          if ( v54 >= 0 )
          {
            v55 = v71;
          }
          else
          {
            v55 = 0LL;
            v71 = 0LL;
          }
          if ( v54 >= 0 )
          {
            v7 = (HANDLE)_InterlockedCompareExchange64(
                           (volatile signed __int64 *)&gNlsProcessLocalCache,
                           (signed __int64)v55,
                           0LL);
            if ( v7 )
            {
              if ( v71 )
                NtClose(v71);
              goto LABEL_15;
            }
LABEL_159:
            v7 = v71;
            goto LABEL_16;
          }
        }
        else
        {
LABEL_96:
          if ( KeyHandle )
            NtClose(KeyHandle);
        }
      }
LABEL_158:
      SetLastError_0(0x3F1u);
      goto LABEL_159;
    }
    v12 = gNlsProcessLocalCache;
    if ( BasepIsSecureProcess )
      return &gNlsProcessLocalCache;
    v13 = 2147483646LL;
    if ( gNlsProcessLocalCache )
    {
LABEL_50:
      if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
      {
        word_1803B5556 = 1;
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !Event )
        {
          v91 = 0LL;
          v92 = 0;
          EventHandle = 0LL;
          v89 = 0LL;
          v90 = 0LL;
          v93 = 0LL;
          v64 = NtCreateEvent(&EventHandle, 0x1F0003u, 0LL, SynchronizationEvent, 0);
          if ( v64 < 0 )
          {
            BaseSetLastNTError(v64);
            v66 = 0LL;
          }
          else
          {
            if ( v64 == 0x40000000 )
              v65 = 183;
            else
              v65 = 0;
            RtlSetLastWin32Error(v65);
            v66 = EventHandle;
          }
          Event = v66;
        }
        if ( Event )
          NtNotifyChangeKey(v12, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
LABEL_52:
      if ( !word_1803B5556 )
        return &gNlsProcessLocalCache;
      v14 = word_1803B5554;
      if ( word_1803B5554 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v14 = word_1803B5554;
        if ( word_1803B5554 != 3 )
        {
          if ( !word_1803B5556 )
            goto LABEL_36;
          v14 = word_1803B5554;
        }
      }
      word_1803B5556 = 2;
      if ( v14 == 1 )
      {
        memset_0(v99, 0, 0x3B8uLL);
        v15 = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        CaptureBuffer = v15;
        v16 = v15;
        if ( v15 )
        {
          CsrCaptureMessageBuffer(v15, 0LL, 0x67Cu, &Src);
          v101 = 1660;
          v17 = CsrClientCallServer(v99, v16, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v17 >= 0 )
            memcpy_0(&word_1803B4ED8, Src, 0x67CuLL);
          CsrFreeCaptureBuffer(CaptureBuffer);
        }
        else
        {
          v17 = -1073741801;
        }
        if ( word_1803B5554 == 1 && v17 >= 0 )
        {
LABEL_65:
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
              goto LABEL_35;
          }
          v9 = gpSysLocHashN;
          if ( gpSysLocHashN || BasepIsSecureProcess )
            goto LABEL_34;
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
          goto LABEL_33;
        }
      }
      v72 = 0LL;
      if ( gNlsProcessLocalCache )
      {
        v18 = gNlsProcessLocalCache;
LABEL_61:
        v72 = v18;
LABEL_62:
        NlsUpdateCacheInfo(&word_1803B4ED8, v18, 1);
        if ( word_1803B5554 == 3 && v18 )
          NtClose(v18);
        goto LABEL_65;
      }
      v76 = 0LL;
      v80 = 0;
      memset(&v85, 0, 44);
      v88 = 0LL;
      v43 = GetGlobalizationUserModelType();
      if ( v43 == 1 )
      {
        v44 = RtlOpenCurrentUser(0x2000000u, &v76);
      }
      else
      {
        v67 = v43 - 2;
        if ( v67 )
        {
          if ( v67 != 1 )
            goto LABEL_191;
          v79[1] = 0;
          v44 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &v76);
        }
        else
        {
          v44 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &v76);
        }
      }
      if ( v44 >= 0 )
      {
        v104[0] = 0;
        v45 = v104;
        v46 = 512LL;
        do
        {
          if ( !*v45 )
            break;
          ++v45;
          --v46;
        }
        while ( v46 );
        v47 = 512 - v46;
        if ( !v46 )
          goto LABEL_140;
        v48 = &v104[v47];
        v49 = 512 - v47;
        if ( 512 != v47 )
        {
          v50 = (char *)((char *)L"Control Panel\\International" - (char *)v48);
          do
          {
            if ( !v13 )
              break;
            v51 = *(_WORD *)&v50[(_QWORD)v48];
            if ( !v51 )
              break;
            *v48 = v51;
            --v13;
            ++v48;
            --v49;
          }
          while ( v49 );
        }
        v52 = v48 - 1;
        if ( v49 )
          v52 = v48;
        *v52 = 0;
        if ( v49 )
        {
          RtlInitUnicodeString(&v88, v104);
          v85.RootDirectory = v76;
          v85.Length = 48;
          v85.ObjectName = &v88;
          v85.Attributes = 64;
          *(_OWORD *)&v85.SecurityDescriptor = 0LL;
          v61 = NtOpenKey(&v72, 0x20019u, &v85);
          if ( v61 < 0 )
            v61 = NtCreateKey(&v72, 0x20019u, &v85, 0, 0LL, 0, &v80);
          if ( v76 )
            NtClose(v76);
          if ( v61 >= 0 )
          {
            v62 = v72;
          }
          else
          {
            v62 = 0LL;
            v72 = 0LL;
          }
          if ( v61 >= 0 )
          {
            v18 = (HANDLE)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&gNlsProcessLocalCache,
                            (signed __int64)v62,
                            0LL);
            if ( v18 )
            {
              if ( v72 )
                NtClose(v72);
              goto LABEL_61;
            }
LABEL_192:
            v18 = v72;
            goto LABEL_62;
          }
        }
        else
        {
LABEL_140:
          if ( v76 )
            NtClose(v76);
        }
      }
LABEL_191:
      SetLastError_0(0x3F1u);
      goto LABEL_192;
    }
    v73 = 0LL;
    Handle = 0LL;
    v79[0] = 0;
    memset(&v84, 0, 44);
    v87 = 0LL;
    v32 = GetGlobalizationUserModelType();
    if ( v32 == 1 )
    {
      v33 = RtlOpenCurrentUser(0x2000000u, &Handle);
    }
    else
    {
      v63 = v32 - 2;
      if ( v63 )
      {
        if ( v63 != 1 )
          goto LABEL_177;
        Disposition[1] = 0;
        v33 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &Handle);
      }
      else
      {
        v33 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &Handle);
      }
    }
    if ( v33 >= 0 )
    {
      v103[0] = 0;
      v34 = v103;
      v35 = 512LL;
      do
      {
        if ( !*v34 )
          break;
        ++v34;
        --v35;
      }
      while ( v35 );
      v36 = 512 - v35;
      if ( !v35 )
        goto LABEL_121;
      v37 = &v103[v36];
      v38 = 512 - v36;
      if ( v36 != 512 )
      {
        v39 = 2147483646LL;
        v40 = (char *)((char *)L"Control Panel\\International" - (char *)v37);
        do
        {
          if ( !v39 )
            break;
          v41 = *(WCHAR *)((char *)v37 + (_QWORD)v40);
          if ( !v41 )
            break;
          *v37 = v41;
          --v39;
          ++v37;
          --v38;
        }
        while ( v38 );
      }
      v42 = v37 - 1;
      if ( v38 )
        v42 = v37;
      *v42 = 0;
      if ( v38 )
      {
        RtlInitUnicodeString(&v87, v103);
        v84.RootDirectory = Handle;
        v84.Length = 48;
        v84.ObjectName = &v87;
        v84.Attributes = 64;
        *(_OWORD *)&v84.SecurityDescriptor = 0LL;
        v58 = NtOpenKey(&v73, 0x20019u, &v84);
        if ( v58 < 0 )
          v58 = NtCreateKey(&v73, 0x20019u, &v84, 0, 0LL, 0, v79);
        if ( Handle )
          NtClose(Handle);
        if ( v58 >= 0 )
        {
          v59 = v73;
        }
        else
        {
          v59 = 0LL;
          v73 = 0LL;
        }
        if ( v58 >= 0 )
        {
          v60 = (void *)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v59,
                          0LL);
          if ( v60 )
          {
            if ( v73 )
              NtClose(v73);
            v73 = v60;
          }
LABEL_49:
          v12 = v73;
          if ( !v73 )
            goto LABEL_52;
          goto LABEL_50;
        }
      }
      else
      {
LABEL_121:
        if ( Handle )
          NtClose(Handle);
      }
    }
LABEL_177:
    SetLastError_0(0x3F1u);
    goto LABEL_49;
  }
  v21 = IsImpersonating - 1;
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      if ( BasepIsSecureProcess )
      {
        return &gNlsProcessLocalCache;
      }
      else
      {
        NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
        if ( !NlsCache )
        {
          v68 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
          NlsCache = v68;
          if ( v68 )
          {
            *v68 = 0LL;
            v68[1] = 0LL;
            v68[2] = 0LL;
            v0 = 1;
            *((_WORD *)v68 + 842) = 3;
            *((_WORD *)v68 + 843) = 1;
          }
          else
          {
            NlsCache = &gNlsProcessLocalCache;
          }
          NtCurrentTeb()->NlsCache = NlsCache;
        }
        if ( NlsCache != &gNlsProcessLocalCache && (v0 || *((_WORD *)NlsCache + 843) == 1) )
        {
          *((_WORD *)NlsCache + 843) = 1;
          UpdateNlsInfoCache(NlsCache, 0LL);
        }
        return NlsCache;
      }
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    if ( BasepIsSecureProcess )
    {
      v56 = &gNlsProcessLocalCache;
    }
    else
    {
      v56 = (HANDLE *)NtCurrentTeb()->NlsCache;
      if ( !v56 )
      {
        v69 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
        v56 = v69;
        if ( v69 )
        {
          *v69 = 0LL;
          v69[1] = 0LL;
          v69[2] = 0LL;
          *((_WORD *)v69 + 842) = 3;
          *((_WORD *)v69 + 843) = 1;
        }
        else
        {
          v56 = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = v56;
      }
      if ( v56 != &gNlsProcessLocalCache )
      {
        *((_WORD *)v56 + 843) = 1;
        UpdateNlsInfoCache(v56, 0LL);
      }
    }
    result = v56;
    NtCurrentTeb()->IsImpersonating = 2;
  }
  return result;
}

/*
 * XREFs of CheckSpecialLocales @ 0x18000CB10
 * Callers:
 *     ChrCmpIW @ 0x18000AF00 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     LCMapStringW @ 0x180011EB0 (LCMapStringW.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     lstrcmpiA @ 0x18003A020 (lstrcmpiA.c)
 *     ChrCmpIA @ 0x18003A520 (ChrCmpIA.c)
 *     lstrcmpW @ 0x18003AA90 (lstrcmpW.c)
 *     SetThreadLocale @ 0x18003B850 (SetThreadLocale.c)
 *     VerpQueryValue @ 0x18003BA30 (VerpQueryValue.c)
 *     StrChrIW @ 0x18003C0A0 (StrChrIW.c)
 *     StrCmpIW @ 0x18003C360 (StrCmpIW.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDB0 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x18005F0C0 (GetLocaleInfoW.c)
 *     FindNLSString @ 0x1800C19A0 (FindNLSString.c)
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

_DWORD *__fastcall CheckSpecialLocales(LCID a1)
{
  _DWORD *result; // rax
  __int64 i; // rdx
  HANDLE *v4; // rdi
  ULONG IsImpersonating; // ecx
  int v6; // ebx
  __int16 v7; // ax
  struct _CSR_CAPTURE_BUFFER *v8; // rax
  struct _CSR_CAPTURE_BUFFER *v9; // rbx
  NTSTATUS v10; // r13d
  HANDLE v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rax
  DWORD v14; // r8d
  __int64 v15; // rdx
  bool v16; // zf
  __int64 j; // rdx
  HANDLE v18; // r14
  __int64 v19; // rsi
  __int16 v20; // ax
  struct _CSR_CAPTURE_BUFFER *v21; // rax
  struct _CSR_CAPTURE_BUFFER *v22; // r13
  NTSTATUS v23; // r13d
  HANDLE v24; // rbx
  __int64 v25; // rbx
  ULONG v26; // ecx
  HANDLE *NlsCache; // rsi
  int GlobalizationUserModelType; // ecx
  NTSTATUS v29; // eax
  __int64 v30; // rcx
  WCHAR *v31; // rax
  __int64 v32; // rax
  WCHAR *v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rsi
  char *v36; // r12
  WCHAR v37; // ax
  WCHAR *v38; // rax
  int v39; // eax
  NTSTATUS v40; // eax
  WCHAR *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  WCHAR *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  char *v47; // r9
  WCHAR v48; // ax
  WCHAR *v49; // rax
  int v50; // ecx
  NTSTATUS v51; // eax
  WCHAR *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  WCHAR *v55; // rcx
  __int64 v56; // rbx
  char *v57; // r12
  WCHAR v58; // ax
  WCHAR *v59; // rax
  NTSTATUS v60; // ebx
  HANDLE v61; // rcx
  HANDLE *v62; // rsi
  int v63; // ecx
  NTSTATUS v64; // r14d
  HANDLE v65; // rcx
  void *v66; // r14
  NTSTATUS v67; // ebx
  HANDLE v68; // rcx
  NTSTATUS v69; // eax
  ULONG v70; // ecx
  HANDLE v71; // rax
  int v72; // ecx
  HANDLE *Heap; // rax
  HANDLE *v74; // rax
  PSID *v75; // rsi
  HANDLE v76; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v77; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v78; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v81; // [rsp+78h] [rbp-88h] BYREF
  ULONG ReturnLength[2]; // [rsp+80h] [rbp-80h] BYREF
  ULONG Disposition[2]; // [rsp+88h] [rbp-78h] BYREF
  ULONG v84[2]; // [rsp+90h] [rbp-70h] BYREF
  ULONG v85; // [rsp+98h] [rbp-68h] BYREF
  HANDLE EventHandle; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+A8h] [rbp-58h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+B8h] [rbp-48h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES v90; // [rsp+F0h] [rbp-10h] BYREF
  _OBJECT_ATTRIBUTES v91; // [rsp+120h] [rbp+20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+150h] [rbp+50h] BYREF
  _UNICODE_STRING v93; // [rsp+160h] [rbp+60h] BYREF
  _UNICODE_STRING v94; // [rsp+170h] [rbp+70h] BYREF
  __int128 v95; // [rsp+180h] [rbp+80h]
  __int128 v96; // [rsp+190h] [rbp+90h]
  __int64 v97; // [rsp+1A0h] [rbp+A0h]
  int v98; // [rsp+1A8h] [rbp+A8h]
  __int128 v99; // [rsp+1B0h] [rbp+B0h]
  _OWORD TokenInformation[3]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v101; // [rsp+1F0h] [rbp+F0h]
  _BYTE ApiMessage[64]; // [rsp+200h] [rbp+100h] BYREF
  PVOID CapturedData; // [rsp+240h] [rbp+140h] BYREF
  int v104; // [rsp+248h] [rbp+148h]
  _BYTE v105[64]; // [rsp+5C0h] [rbp+4C0h] BYREF
  PVOID Src; // [rsp+600h] [rbp+500h] BYREF
  int v107; // [rsp+608h] [rbp+508h]
  char v108; // [rsp+980h] [rbp+880h] BYREF
  WCHAR SourceString[512]; // [rsp+A30h] [rbp+930h] BYREF
  WCHAR v110[512]; // [rsp+E30h] [rbp+D30h] BYREF
  WCHAR v111[512]; // [rsp+1230h] [rbp+1130h] BYREF

  if ( a1 == 127 )
    return (_DWORD *)gpInvLocHashN;
  if ( a1 > 0xC00 )
  {
    if ( a1 == 4096 )
    {
      result = (_DWORD *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        return result;
    }
    else if ( a1 != 5120 )
    {
LABEL_7:
      result = (_DWORD *)gpSysLocHashN;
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
              gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
              if ( !gpSysLocHashN )
                gpSysLocHashN = gpInvLocHashN;
            }
          }
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        result = (_DWORD *)gpSysLocHashN;
      }
      if ( a1 != *result )
        return 0LL;
      return result;
    }
    *(_QWORD *)&LocaleName.Length = 11141120LL;
    LocaleName.Buffer = (PWCH)&v108;
    if ( RtlLcidToLocaleName(a1, &LocaleName, 0, 0) >= 0 )
    {
      result = (_DWORD *)GetNamedLocaleHashNode(LocaleName.Buffer, 0LL);
      if ( result )
        return result;
    }
    goto LABEL_7;
  }
  if ( a1 == 3072 || !a1 || a1 == 1024 )
  {
    v4 = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( IsImpersonating )
    {
      v26 = IsImpersonating - 1;
      if ( v26 )
      {
        if ( v26 == 1 )
        {
          if ( BasepIsSecureProcess )
          {
            v4 = &gNlsProcessLocalCache;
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
                LODWORD(v4) = 1;
                *((_WORD *)Heap + 842) = 3;
                *((_WORD *)Heap + 843) = 1;
              }
              else
              {
                NlsCache = &gNlsProcessLocalCache;
              }
              NtCurrentTeb()->NlsCache = NlsCache;
            }
            if ( NlsCache != &gNlsProcessLocalCache && ((_DWORD)v4 || *((_WORD *)NlsCache + 843) == 1) )
            {
              *((_WORD *)NlsCache + 843) = 1;
              UpdateNlsInfoCache(NlsCache, 0LL);
            }
            v4 = NlsCache;
          }
        }
      }
      else
      {
        if ( BasepIsSecureProcess )
        {
          v62 = &gNlsProcessLocalCache;
        }
        else
        {
          v62 = (HANDLE *)NtCurrentTeb()->NlsCache;
          if ( !v62 )
          {
            v74 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
            v62 = v74;
            if ( v74 )
            {
              *v74 = 0LL;
              v74[1] = 0LL;
              v74[2] = 0LL;
              *((_WORD *)v74 + 842) = 3;
              *((_WORD *)v74 + 843) = 1;
            }
            else
            {
              v62 = &gNlsProcessLocalCache;
            }
            NtCurrentTeb()->NlsCache = v62;
          }
          if ( v62 != &gNlsProcessLocalCache )
          {
            *((_WORD *)v62 + 843) = 1;
            UpdateNlsInfoCache(v62, 0LL);
          }
        }
        v4 = v62;
        NtCurrentTeb()->IsImpersonating = 2;
      }
      return v4[2];
    }
    v6 = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
    {
      ReturnLength[0] = 0;
      v6 = 0;
      memset(TokenInformation, 0, sizeof(TokenInformation));
      v101 = 0LL;
      if ( !BasepIsSecureProcess
        && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, TokenInformation, 0x38u, ReturnLength) >= 0 )
      {
        if ( *(_QWORD *)(gpServerNlsUserInfo + 1580) == *((_QWORD *)&TokenInformation[0] + 1) )
        {
          v6 = 1;
          gInteractiveLogonUserProcess = 1;
          word_1803B5554 = 1;
          goto LABEL_26;
        }
        v75 = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
        if ( v75 )
        {
          if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, v75, 0x54u, ReturnLength) >= 0 )
            v6 = RtlEqualSid(*v75, (PSID)(gpServerNlsUserInfo + 1588)) != 0;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v75);
        }
      }
      gInteractiveLogonUserProcess = v6;
      if ( v6 )
        word_1803B5554 = 1;
      else
        word_1803B5554 = 20;
    }
LABEL_26:
    if ( v6 )
    {
      if ( dword_1803B5550 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1803B5556 = 1;
      if ( !word_1803B5556 )
        goto LABEL_61;
      v7 = word_1803B5554;
      if ( word_1803B5554 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v7 = word_1803B5554;
        if ( word_1803B5554 != 3 )
        {
          if ( !word_1803B5556 )
            goto LABEL_60;
          v7 = word_1803B5554;
        }
      }
      word_1803B5556 = 2;
      if ( v7 == 1 )
      {
        memset_0(ApiMessage, 0, 0x3B8uLL);
        v8 = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        v9 = v8;
        if ( v8 )
        {
          CsrCaptureMessageBuffer(v8, 0LL, 0x67Cu, &CapturedData);
          v104 = 1660;
          v10 = CsrClientCallServer(ApiMessage, v9, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v10 >= 0 )
            memcpy_0(&word_1803B4ED8, CapturedData, 0x67CuLL);
          CsrFreeCaptureBuffer(v9);
        }
        else
        {
          v10 = -1073741801;
        }
        if ( word_1803B5554 == 1 && v10 >= 0 )
          goto LABEL_42;
      }
      v76 = 0LL;
      if ( gNlsProcessLocalCache )
      {
        v11 = gNlsProcessLocalCache;
LABEL_38:
        v76 = v11;
LABEL_39:
        NlsUpdateCacheInfo(&word_1803B4ED8, v11, 1LL);
        if ( word_1803B5554 == 3 && v11 )
          NtClose(v11);
LABEL_42:
        if ( word_1803B4ED8 == -1 )
        {
          qword_1803B4ED0 = 0LL;
LABEL_47:
          v13 = gpSysLocHashN;
          if ( gpSysLocHashN || BasepIsSecureProcess )
            goto LABEL_58;
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( gpSysLocHashN )
          {
LABEL_57:
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v13 = gpSysLocHashN;
LABEL_58:
            qword_1803B4ED0 = v13;
            goto LABEL_59;
          }
          v14 = gSystemLocale;
          v15 = *((_QWORD *)P
                + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
          v16 = v15 == 0;
          if ( !v15 )
          {
LABEL_53:
            gpSysLocHashN = v15;
            if ( v16 )
            {
              gpSysLocHashN = MakeLocHashNode(v14);
              if ( !gpSysLocHashN )
              {
                gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
                if ( !gpSysLocHashN )
                  gpSysLocHashN = gpInvLocHashN;
              }
            }
            goto LABEL_57;
          }
          do
          {
            if ( *(_DWORD *)v15 == gSystemLocale )
              break;
            v15 = *(_QWORD *)(v15 + 88);
          }
          while ( v15 );
LABEL_52:
          v16 = v15 == 0;
          goto LABEL_53;
        }
        v12 = gpOneCustomHashNode;
        _InterlockedExchange64(&qword_1803B4ED0, GetNamedLocaleHashNode(&unk_1803B4EDA, 0LL));
        if ( !v12 && gpOneCustomHashNode )
          gpOneCustomHashNode = 0LL;
        if ( !qword_1803B4ED0 )
          goto LABEL_47;
LABEL_59:
        _InterlockedCompareExchange16(&word_1803B5556, 0, 2);
        if ( word_1803B5554 == 3 )
        {
LABEL_61:
          v4 = &gNlsProcessLocalCache;
          return v4[2];
        }
LABEL_60:
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        goto LABEL_61;
      }
      KeyHandle = 0LL;
      Disposition[0] = 0;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      GlobalizationUserModelType = GetGlobalizationUserModelType();
      if ( GlobalizationUserModelType == 1 )
      {
        v29 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      }
      else
      {
        v63 = GlobalizationUserModelType - 2;
        if ( v63 )
        {
          if ( v63 != 1 )
            goto LABEL_195;
          ReturnLength[1] = 0;
          v29 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        }
        else
        {
          v29 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        }
      }
      if ( v29 >= 0 )
      {
        SourceString[0] = 0;
        v30 = 512LL;
        v31 = SourceString;
        do
        {
          if ( !*v31 )
            break;
          ++v31;
          --v30;
        }
        while ( v30 );
        v32 = 512 - v30;
        if ( !v30 )
          goto LABEL_137;
        v33 = &SourceString[v32];
        v34 = 512 - v32;
        if ( 512 != v32 )
        {
          v35 = 2147483646LL;
          v36 = (char *)((char *)L"Control Panel\\International" - (char *)v33);
          do
          {
            if ( !v35 )
              break;
            v37 = *(WCHAR *)((char *)v33 + (_QWORD)v36);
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
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v60 = NtOpenKey(&v76, 0x20019u, &ObjectAttributes);
          if ( v60 < 0 )
            v60 = NtCreateKey(&v76, 0x20019u, &ObjectAttributes, 0, 0LL, 0, Disposition);
          if ( KeyHandle )
            NtClose(KeyHandle);
          if ( v60 >= 0 )
          {
            v61 = v76;
          }
          else
          {
            v61 = 0LL;
            v76 = 0LL;
          }
          if ( v60 >= 0 )
          {
            v11 = (HANDLE)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&gNlsProcessLocalCache,
                            (signed __int64)v61,
                            0LL);
            if ( v11 )
            {
              if ( v76 )
                NtClose(v76);
              goto LABEL_38;
            }
LABEL_196:
            v11 = v76;
            goto LABEL_39;
          }
        }
        else
        {
LABEL_137:
          if ( KeyHandle )
            NtClose(KeyHandle);
        }
      }
LABEL_195:
      SetLastError_0(0x3F1u);
      goto LABEL_196;
    }
    v18 = gNlsProcessLocalCache;
    if ( BasepIsSecureProcess )
      goto LABEL_61;
    v19 = 2147483646LL;
    if ( gNlsProcessLocalCache )
    {
LABEL_87:
      if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
      {
        word_1803B5556 = 1;
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !Event )
        {
          v97 = 0LL;
          v98 = 0;
          EventHandle = 0LL;
          v95 = 0LL;
          v96 = 0LL;
          v99 = 0LL;
          v69 = NtCreateEvent(&EventHandle, 0x1F0003u, 0LL, SynchronizationEvent, 0);
          if ( v69 < 0 )
          {
            BaseSetLastNTError((unsigned int)v69);
            v71 = 0LL;
          }
          else
          {
            if ( v69 == 0x40000000 )
              v70 = 183;
            else
              v70 = 0;
            RtlSetLastWin32Error(v70);
            v71 = EventHandle;
          }
          Event = v71;
        }
        if ( Event )
          NtNotifyChangeKey(v18, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
LABEL_89:
      if ( !word_1803B5556 )
        goto LABEL_61;
      v20 = word_1803B5554;
      if ( word_1803B5554 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v20 = word_1803B5554;
        if ( word_1803B5554 != 3 )
        {
          if ( !word_1803B5556 )
            goto LABEL_60;
          v20 = word_1803B5554;
        }
      }
      word_1803B5556 = 2;
      if ( v20 == 1 )
      {
        memset_0(v105, 0, 0x3B8uLL);
        v21 = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        CaptureBuffer = v21;
        v22 = v21;
        if ( v21 )
        {
          CsrCaptureMessageBuffer(v21, 0LL, 0x67Cu, &Src);
          v107 = 1660;
          v23 = CsrClientCallServer(v105, v22, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v23 >= 0 )
            memcpy_0(&word_1803B4ED8, Src, 0x67CuLL);
          CsrFreeCaptureBuffer(CaptureBuffer);
        }
        else
        {
          v23 = -1073741801;
        }
        if ( word_1803B5554 == 1 && v23 >= 0 )
        {
LABEL_102:
          if ( word_1803B4ED8 == -1 )
          {
            qword_1803B4ED0 = 0LL;
          }
          else
          {
            v25 = gpOneCustomHashNode;
            _InterlockedExchange64(&qword_1803B4ED0, GetNamedLocaleHashNode(&unk_1803B4EDA, 0LL));
            if ( !v25 && gpOneCustomHashNode )
              gpOneCustomHashNode = 0LL;
            if ( qword_1803B4ED0 )
              goto LABEL_59;
          }
          v13 = gpSysLocHashN;
          if ( gpSysLocHashN || BasepIsSecureProcess )
            goto LABEL_58;
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( gpSysLocHashN )
            goto LABEL_57;
          v14 = gSystemLocale;
          v15 = *((_QWORD *)P
                + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
          v16 = v15 == 0;
          if ( !v15 )
            goto LABEL_53;
          do
          {
            if ( *(_DWORD *)v15 == gSystemLocale )
              break;
            v15 = *(_QWORD *)(v15 + 88);
          }
          while ( v15 );
          goto LABEL_52;
        }
      }
      v77 = 0LL;
      if ( gNlsProcessLocalCache )
      {
        v24 = gNlsProcessLocalCache;
LABEL_98:
        v77 = v24;
LABEL_99:
        NlsUpdateCacheInfo(&word_1803B4ED8, v24, 1LL);
        if ( word_1803B5554 == 3 && v24 )
          NtClose(v24);
        goto LABEL_102;
      }
      v81 = 0LL;
      v85 = 0;
      memset(&v91, 0, 44);
      v94 = 0LL;
      v50 = GetGlobalizationUserModelType();
      if ( v50 == 1 )
      {
        v51 = RtlOpenCurrentUser(0x2000000u, &v81);
      }
      else
      {
        v72 = v50 - 2;
        if ( v72 )
        {
          if ( v72 != 1 )
            goto LABEL_230;
          v84[1] = 0;
          v51 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &v81);
        }
        else
        {
          v51 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &v81);
        }
      }
      if ( v51 >= 0 )
      {
        v111[0] = 0;
        v52 = v111;
        v53 = 512LL;
        do
        {
          if ( !*v52 )
            break;
          ++v52;
          --v53;
        }
        while ( v53 );
        v54 = 512 - v53;
        if ( !v53 )
          goto LABEL_183;
        v55 = &v111[v54];
        v56 = 512 - v54;
        if ( 512 != v54 )
        {
          v57 = (char *)((char *)L"Control Panel\\International" - (char *)v55);
          do
          {
            if ( !v19 )
              break;
            v58 = *(_WORD *)&v57[(_QWORD)v55];
            if ( !v58 )
              break;
            *v55 = v58;
            --v19;
            ++v55;
            --v56;
          }
          while ( v56 );
        }
        v59 = v55 - 1;
        if ( v56 )
          v59 = v55;
        *v59 = 0;
        if ( v56 )
        {
          RtlInitUnicodeString(&v94, v111);
          v91.RootDirectory = v81;
          v91.Length = 48;
          v91.ObjectName = &v94;
          v91.Attributes = 64;
          *(_OWORD *)&v91.SecurityDescriptor = 0LL;
          v67 = NtOpenKey(&v77, 0x20019u, &v91);
          if ( v67 < 0 )
            v67 = NtCreateKey(&v77, 0x20019u, &v91, 0, 0LL, 0, &v85);
          if ( v81 )
            NtClose(v81);
          if ( v67 >= 0 )
          {
            v68 = v77;
          }
          else
          {
            v68 = 0LL;
            v77 = 0LL;
          }
          if ( v67 >= 0 )
          {
            v24 = (HANDLE)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&gNlsProcessLocalCache,
                            (signed __int64)v68,
                            0LL);
            if ( v24 )
            {
              if ( v77 )
                NtClose(v77);
              goto LABEL_98;
            }
LABEL_231:
            v24 = v77;
            goto LABEL_99;
          }
        }
        else
        {
LABEL_183:
          if ( v81 )
            NtClose(v81);
        }
      }
LABEL_230:
      SetLastError_0(0x3F1u);
      goto LABEL_231;
    }
    v78 = 0LL;
    Handle = 0LL;
    v84[0] = 0;
    memset(&v90, 0, 44);
    v93 = 0LL;
    v39 = GetGlobalizationUserModelType();
    switch ( v39 )
    {
      case 1:
        v40 = RtlOpenCurrentUser(0x2000000u, &Handle);
        break;
      case 2:
        v40 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &Handle);
        break;
      case 3:
        Disposition[1] = 0;
        v40 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &Handle);
        break;
      default:
        goto LABEL_214;
    }
    if ( v40 >= 0 )
    {
      v110[0] = 0;
      v41 = v110;
      v42 = 512LL;
      do
      {
        if ( !*v41 )
          break;
        ++v41;
        --v42;
      }
      while ( v42 );
      v43 = 512 - v42;
      if ( !v42 )
        goto LABEL_164;
      v44 = &v110[v43];
      v45 = 512 - v43;
      if ( v43 != 512 )
      {
        v46 = 2147483646LL;
        v47 = (char *)((char *)L"Control Panel\\International" - (char *)v44);
        do
        {
          if ( !v46 )
            break;
          v48 = *(WCHAR *)((char *)v44 + (_QWORD)v47);
          if ( !v48 )
            break;
          *v44 = v48;
          --v46;
          ++v44;
          --v45;
        }
        while ( v45 );
      }
      v49 = v44 - 1;
      if ( v45 )
        v49 = v44;
      *v49 = 0;
      if ( v45 )
      {
        RtlInitUnicodeString(&v93, v110);
        v90.RootDirectory = Handle;
        v90.Length = 48;
        v90.ObjectName = &v93;
        v90.Attributes = 64;
        *(_OWORD *)&v90.SecurityDescriptor = 0LL;
        v64 = NtOpenKey(&v78, 0x20019u, &v90);
        if ( v64 < 0 )
          v64 = NtCreateKey(&v78, 0x20019u, &v90, 0, 0LL, 0, v84);
        if ( Handle )
          NtClose(Handle);
        if ( v64 >= 0 )
        {
          v65 = v78;
        }
        else
        {
          v65 = 0LL;
          v78 = 0LL;
        }
        if ( v64 >= 0 )
        {
          v66 = (void *)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v65,
                          0LL);
          if ( v66 )
          {
            if ( v78 )
              NtClose(v78);
            v78 = v66;
          }
LABEL_86:
          v18 = v78;
          if ( !v78 )
            goto LABEL_89;
          goto LABEL_87;
        }
      }
      else
      {
LABEL_164:
        if ( Handle )
          NtClose(Handle);
      }
    }
LABEL_214:
    SetLastError_0(0x3F1u);
    goto LABEL_86;
  }
  if ( a1 != 2048 )
    goto LABEL_7;
  result = (_DWORD *)gpSysLocHashN;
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
          gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
          if ( !gpSysLocHashN )
            gpSysLocHashN = gpInvLocHashN;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    return (_DWORD *)gpSysLocHashN;
  }
  return result;
}

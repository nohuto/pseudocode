/*
 * XREFs of NlsCheckStaleCache @ 0x180013850
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     NlsUpdateCacheInfo @ 0x180014330 (NlsUpdateCacheInfo.c)
 *     GetGlobalizationUserModelType @ 0x18001489C (GetGlobalizationUserModelType.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C3F8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C08 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void NlsCheckStaleCache()
{
  HANDLE v0; // rbx
  __int64 v1; // r14
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v3; // rbx
  NTSTATUS v4; // edi
  HANDLE v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 i; // rdx
  int GlobalizationUserModelType; // eax
  NTSTATUS v10; // eax
  WCHAR *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  bool v14; // zf
  __int64 v15; // r8
  WCHAR *v16; // rax
  __int64 v17; // rdx
  char *v18; // r9
  WCHAR v19; // cx
  WCHAR *v20; // rcx
  int v21; // eax
  NTSTATUS v22; // eax
  WCHAR *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  WCHAR *v26; // rcx
  __int64 v27; // rsi
  char *v28; // r15
  WCHAR v29; // ax
  WCHAR *v30; // rax
  NTSTATUS v31; // ebx
  HANDLE v32; // rcx
  void *v33; // rbx
  NTSTATUS v34; // ebx
  HANDLE v35; // rcx
  int v36; // eax
  NTSTATUS v37; // eax
  ULONG v38; // ecx
  HANDLE v39; // rax
  int v40; // eax
  HANDLE v41; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE v42; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-98h] BYREF
  int v45; // [rsp+78h] [rbp-90h]
  ULONG Disposition[2]; // [rsp+7Ch] [rbp-8Ch] BYREF
  ULONG v47; // [rsp+84h] [rbp-84h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES v50; // [rsp+C0h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-18h] BYREF
  _UNICODE_STRING v52; // [rsp+100h] [rbp-8h] BYREF
  __int128 v53; // [rsp+110h] [rbp+8h]
  __int128 v54; // [rsp+120h] [rbp+18h]
  __int64 v55; // [rsp+130h] [rbp+28h]
  int v56; // [rsp+138h] [rbp+30h]
  __int128 v57; // [rsp+140h] [rbp+38h]
  _BYTE ApiMessage[64]; // [rsp+158h] [rbp+50h] BYREF
  PVOID CapturedData; // [rsp+198h] [rbp+90h] BYREF
  int v60; // [rsp+1A0h] [rbp+98h]
  WCHAR SourceString[512]; // [rsp+518h] [rbp+410h] BYREF
  WCHAR v62[512]; // [rsp+918h] [rbp+810h] BYREF

  v0 = gNlsProcessLocalCache;
  if ( BasepIsSecureProcess )
    return;
  v1 = 2147483646LL;
  if ( !gNlsProcessLocalCache )
  {
    v42 = 0LL;
    KeyHandle = 0LL;
    Disposition[0] = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v10 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v36 = GlobalizationUserModelType - 2;
      if ( v36 )
      {
        if ( v36 != 1 )
          goto LABEL_88;
        v45 = 0;
        v10 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v10 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    if ( v10 >= 0 )
    {
      SourceString[0] = 0;
      v11 = SourceString;
      v12 = 512LL;
      do
      {
        if ( !*v11 )
          break;
        ++v11;
        --v12;
      }
      while ( v12 );
      v13 = 512 - v12;
      if ( !v12 )
        goto LABEL_62;
      v15 = v12;
      v14 = v13 == 512;
      v16 = &SourceString[v13];
      if ( !v14 )
      {
        v17 = 2147483646LL;
        v18 = (char *)((char *)L"Control Panel\\International" - (char *)v16);
        do
        {
          if ( !v17 )
            break;
          v19 = *(WCHAR *)((char *)v16 + (_QWORD)v18);
          if ( !v19 )
            break;
          *v16 = v19;
          --v17;
          ++v16;
          --v15;
        }
        while ( v15 );
      }
      v20 = v16 - 1;
      if ( v15 )
        v20 = v16;
      *v20 = 0;
      if ( v15 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v31 = NtOpenKey(&v42, 0x20019u, &ObjectAttributes);
        if ( v31 < 0 )
          v31 = NtCreateKey(&v42, 0x20019u, &ObjectAttributes, 0, 0LL, 0, Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v31 >= 0 )
        {
          v32 = v42;
        }
        else
        {
          v32 = 0LL;
          v42 = 0LL;
        }
        if ( v31 >= 0 )
        {
          v33 = (void *)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v32,
                          0LL);
          if ( v33 )
          {
            if ( v42 )
              NtClose(v42);
            v42 = v33;
          }
LABEL_4:
          v0 = v42;
          if ( !v42 )
            goto LABEL_7;
          goto LABEL_5;
        }
      }
      else
      {
LABEL_62:
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
LABEL_88:
    SetLastError_0(0x3F1u);
    goto LABEL_4;
  }
LABEL_5:
  if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
  {
    word_1803B5556 = 1;
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    if ( !Event )
    {
      v55 = 0LL;
      v56 = 0;
      EventHandle = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      v57 = 0LL;
      v37 = NtCreateEvent(&EventHandle, 0x1F0003u, 0LL, SynchronizationEvent, 0);
      if ( v37 < 0 )
      {
        BaseSetLastNTError((unsigned int)v37);
        v39 = 0LL;
      }
      else
      {
        if ( v37 == 0x40000000 )
          v38 = 183;
        else
          v38 = 0;
        RtlSetLastWin32Error(v38);
        v39 = EventHandle;
      }
      Event = v39;
    }
    if ( Event )
      NtNotifyChangeKey(v0, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  }
LABEL_7:
  if ( !word_1803B5556 )
    return;
  if ( word_1803B5554 != 3 )
  {
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    if ( word_1803B5554 != 3 && !word_1803B5556 )
      goto LABEL_37;
  }
  word_1803B5556 = 2;
  if ( word_1803B5554 == 1 )
  {
    memset_0(ApiMessage, 0, 0x3B8uLL);
    CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
    v3 = CaptureBuffer;
    if ( CaptureBuffer )
    {
      CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
      v60 = 1660;
      v4 = CsrClientCallServer(ApiMessage, v3, (CSR_API_NUMBER)0x1001B, 0x10u);
      if ( v4 >= 0 )
        memcpy_0(&word_1803B4ED8, CapturedData, 0x67CuLL);
      CsrFreeCaptureBuffer(v3);
    }
    else
    {
      v4 = -1073741801;
    }
    if ( word_1803B5554 == 1 && v4 >= 0 )
      goto LABEL_20;
  }
  v41 = 0LL;
  if ( !gNlsProcessLocalCache )
  {
    Handle = 0LL;
    v47 = 0;
    memset(&v50, 0, 44);
    v52 = 0LL;
    v21 = GetGlobalizationUserModelType();
    if ( v21 == 1 )
    {
      v22 = RtlOpenCurrentUser(0x2000000u, &Handle);
    }
    else
    {
      v40 = v21 - 2;
      if ( v40 )
      {
        if ( v40 != 1 )
          goto LABEL_102;
        Disposition[1] = 0;
        v22 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &Handle);
      }
      else
      {
        v22 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &Handle);
      }
    }
    if ( v22 >= 0 )
    {
      v62[0] = 0;
      v23 = v62;
      v24 = 512LL;
      do
      {
        if ( !*v23 )
          break;
        ++v23;
        --v24;
      }
      while ( v24 );
      v25 = 512 - v24;
      if ( !v24 )
        goto LABEL_79;
      v26 = &v62[v25];
      v27 = 512 - v25;
      if ( 512 != v25 )
      {
        v28 = (char *)((char *)L"Control Panel\\International" - (char *)v26);
        do
        {
          if ( !v1 )
            break;
          v29 = *(WCHAR *)((char *)v26 + (_QWORD)v28);
          if ( !v29 )
            break;
          *v26 = v29;
          --v1;
          ++v26;
          --v27;
        }
        while ( v27 );
      }
      v30 = v26 - 1;
      if ( v27 )
        v30 = v26;
      *v30 = 0;
      if ( v27 )
      {
        RtlInitUnicodeString(&v52, v62);
        v50.RootDirectory = Handle;
        v50.Length = 48;
        v50.ObjectName = &v52;
        v50.Attributes = 64;
        *(_OWORD *)&v50.SecurityDescriptor = 0LL;
        v34 = NtOpenKey(&v41, 0x20019u, &v50);
        if ( v34 < 0 )
          v34 = NtCreateKey(&v41, 0x20019u, &v50, 0, 0LL, 0, &v47);
        if ( Handle )
          NtClose(Handle);
        if ( v34 >= 0 )
        {
          v35 = v41;
        }
        else
        {
          v35 = 0LL;
          v41 = 0LL;
        }
        if ( v34 >= 0 )
        {
          v5 = (HANDLE)_InterlockedCompareExchange64(
                         (volatile signed __int64 *)&gNlsProcessLocalCache,
                         (signed __int64)v35,
                         0LL);
          if ( v5 )
          {
            if ( v41 )
              NtClose(v41);
            goto LABEL_16;
          }
LABEL_103:
          v5 = v41;
          goto LABEL_17;
        }
      }
      else
      {
LABEL_79:
        if ( Handle )
          NtClose(Handle);
      }
    }
LABEL_102:
    SetLastError_0(0x3F1u);
    goto LABEL_103;
  }
  v5 = gNlsProcessLocalCache;
LABEL_16:
  v41 = v5;
LABEL_17:
  NlsUpdateCacheInfo(&word_1803B4ED8, v5, 1LL);
  if ( word_1803B5554 == 3 && v5 )
    NtClose(v5);
LABEL_20:
  if ( word_1803B4ED8 == -1 )
  {
    qword_1803B4ED0 = 0LL;
  }
  else
  {
    v6 = gpOneCustomHashNode;
    _InterlockedExchange64(&qword_1803B4ED0, GetNamedLocaleHashNode(word_1803B4EDA, 0));
    if ( !v6 && gpOneCustomHashNode )
      gpOneCustomHashNode = 0LL;
  }
  if ( !qword_1803B4ED0 )
  {
    v7 = gpSysLocHashN;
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
      v7 = gpSysLocHashN;
    }
    qword_1803B4ED0 = v7;
  }
  _InterlockedCompareExchange16(&word_1803B5556, 0, 2);
  if ( word_1803B5554 != 3 )
LABEL_37:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
}

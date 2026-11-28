/*
 * XREFs of InternalLcidToName @ 0x18000BD30
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     StrChrIA @ 0x180038CA0 (StrChrIA.c)
 *     StrStrW @ 0x180039830 (StrStrW.c)
 *     StrCmpW @ 0x180039A00 (StrCmpW.c)
 *     StrCmpNW @ 0x180039BA0 (StrCmpNW.c)
 *     StrCmpLogicalW @ 0x180039D50 (StrCmpLogicalW.c)
 *     StrCmpNIW @ 0x180039E30 (StrCmpNIW.c)
 *     LCMapStringA @ 0x18005D1D0 (LCMapStringA.c)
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

__int64 __fastcall InternalLcidToName(LCID lcid, int a2)
{
  unsigned __int64 v2; // rdi
  __int64 NamedLocaleHashNode; // rbx
  __int64 k; // rdx
  __int64 v6; // r14
  HANDLE *NlsCache; // rbx
  ULONG IsImpersonating; // ecx
  int v10; // ebx
  __int16 v11; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v13; // rbx
  NTSTATUS v14; // r12d
  HANDLE v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 j; // rdx
  __int64 i; // rdx
  ULONG v20; // ecx
  int v21; // r12d
  int GlobalizationUserModelType; // eax
  NTSTATUS v23; // eax
  __int64 v24; // rcx
  WCHAR *v25; // rax
  __int64 v26; // rax
  WCHAR *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  char *v30; // r9
  WCHAR v31; // ax
  WCHAR *v32; // rax
  NTSTATUS v33; // ebx
  HANDLE v34; // rcx
  unsigned int *WindowsLocaleData; // rcx
  __int64 v36; // r8
  const wchar_t *v37; // rcx
  __int64 LocHashNodeFromSystemLocale; // rax
  __int64 v39; // rax
  int v40; // eax
  HANDLE *v41; // rax
  HANDLE *Heap; // rax
  PSID *v43; // r14
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG ReturnLength[2]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Disposition; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD TokenInformation[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v52; // [rsp+E0h] [rbp-20h]
  _BYTE ApiMessage[64]; // [rsp+F0h] [rbp-10h] BYREF
  PVOID CapturedData; // [rsp+130h] [rbp+30h] BYREF
  int v55; // [rsp+138h] [rbp+38h]
  char v56; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR SourceString[512]; // [rsp+560h] [rbp+460h] BYREF

  v2 = lcid;
  if ( lcid == 127 )
  {
    NamedLocaleHashNode = gpInvLocHashN;
    goto LABEL_18;
  }
  if ( lcid <= 0xC00 )
  {
    if ( lcid != 3072 && lcid && lcid != 1024 )
    {
      if ( lcid == 2048 )
      {
        NamedLocaleHashNode = gpSysLocHashN;
        if ( gpSysLocHashN )
          return *(_QWORD *)(NamedLocaleHashNode + 32);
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
                gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
                if ( !gpSysLocHashN )
                  gpSysLocHashN = gpInvLocHashN;
              }
            }
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          NamedLocaleHashNode = gpSysLocHashN;
        }
LABEL_18:
        if ( !NamedLocaleHashNode )
          goto LABEL_19;
        return *(_QWORD *)(NamedLocaleHashNode + 32);
      }
      goto LABEL_7;
    }
    NlsCache = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( IsImpersonating )
    {
      v20 = IsImpersonating - 1;
      if ( !v20 )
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
        goto LABEL_67;
      }
      if ( v20 != 1 )
      {
LABEL_67:
        NamedLocaleHashNode = (__int64)NlsCache[2];
        goto LABEL_18;
      }
      v21 = 0;
      if ( !BasepIsSecureProcess )
      {
        NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
        if ( !NlsCache )
        {
          v41 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
          NlsCache = v41;
          if ( v41 )
          {
            *v41 = 0LL;
            v21 = 1;
            v41[1] = 0LL;
            v41[2] = 0LL;
            *((_WORD *)v41 + 842) = 3;
            *((_WORD *)v41 + 843) = 1;
          }
          else
          {
            NlsCache = &gNlsProcessLocalCache;
          }
          NtCurrentTeb()->NlsCache = NlsCache;
        }
        if ( NlsCache != &gNlsProcessLocalCache && (v21 || *((_WORD *)NlsCache + 843) == 1) )
        {
          *((_WORD *)NlsCache + 843) = 1;
          UpdateNlsInfoCache(NlsCache, 0LL);
        }
        goto LABEL_67;
      }
      goto LABEL_66;
    }
    v10 = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
    {
      ReturnLength[0] = 0;
      v10 = 0;
      memset(TokenInformation, 0, sizeof(TokenInformation));
      v52 = 0LL;
      if ( !BasepIsSecureProcess
        && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, TokenInformation, 0x38u, ReturnLength) >= 0 )
      {
        if ( *(_QWORD *)(gpServerNlsUserInfo + 1580) == *((_QWORD *)&TokenInformation[0] + 1) )
        {
          v10 = 1;
          gInteractiveLogonUserProcess = 1;
          word_1803B5554 = 1;
          goto LABEL_32;
        }
        v43 = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
        if ( v43 )
        {
          if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, v43, 0x54u, ReturnLength) >= 0 )
            v10 = RtlEqualSid(*v43, (PSID)(gpServerNlsUserInfo + 1588)) != 0;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v43);
        }
      }
      gInteractiveLogonUserProcess = v10;
      if ( v10 )
        word_1803B5554 = 1;
      else
        word_1803B5554 = 20;
    }
LABEL_32:
    if ( !v10 )
    {
      NlsCheckStaleCache();
      goto LABEL_66;
    }
    if ( dword_1803B5550 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
      word_1803B5556 = 1;
    if ( !word_1803B5556 )
      goto LABEL_66;
    v11 = word_1803B5554;
    if ( word_1803B5554 != 3 )
    {
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      v11 = word_1803B5554;
      if ( word_1803B5554 != 3 )
      {
        if ( !word_1803B5556 )
          goto LABEL_65;
        v11 = word_1803B5554;
      }
    }
    word_1803B5556 = 2;
    if ( v11 == 1 )
    {
      memset_0(ApiMessage, 0, 0x3B8uLL);
      CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
      v13 = CaptureBuffer;
      if ( CaptureBuffer )
      {
        CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
        v55 = 1660;
        v14 = CsrClientCallServer(ApiMessage, v13, (CSR_API_NUMBER)0x1001B, 0x10u);
        if ( v14 >= 0 )
          memcpy_0(&word_1803B4ED8, CapturedData, 0x67CuLL);
        CsrFreeCaptureBuffer(v13);
      }
      else
      {
        v14 = -1073741801;
      }
      if ( word_1803B5554 == 1 && v14 >= 0 )
      {
LABEL_48:
        if ( word_1803B4ED8 == -1 )
        {
          qword_1803B4ED0 = 0LL;
        }
        else
        {
          v16 = gpOneCustomHashNode;
          _InterlockedExchange64(&qword_1803B4ED0, GetNamedLocaleHashNode(&unk_1803B4EDA, 0LL));
          if ( !v16 && gpOneCustomHashNode )
            gpOneCustomHashNode = 0LL;
          if ( qword_1803B4ED0 )
          {
LABEL_64:
            _InterlockedCompareExchange16(&word_1803B5556, 0, 2);
            if ( word_1803B5554 != 3 )
LABEL_65:
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
LABEL_66:
            NlsCache = &gNlsProcessLocalCache;
            goto LABEL_67;
          }
        }
        v17 = gpSysLocHashN;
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
          v17 = gpSysLocHashN;
        }
        qword_1803B4ED0 = v17;
        goto LABEL_64;
      }
    }
    Handle = 0LL;
    if ( gNlsProcessLocalCache )
    {
      v15 = gNlsProcessLocalCache;
LABEL_44:
      Handle = v15;
LABEL_45:
      NlsUpdateCacheInfo(&word_1803B4ED8, v15, 1LL);
      if ( word_1803B5554 == 3 && v15 )
        NtClose(v15);
      goto LABEL_48;
    }
    KeyHandle = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v23 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v40 = GlobalizationUserModelType - 2;
      if ( v40 )
      {
        if ( v40 != 1 )
          goto LABEL_130;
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
      v26 = 512 - v24;
      if ( !v24 )
        goto LABEL_114;
      v27 = &SourceString[v26];
      v28 = 512 - v26;
      if ( 512 != v26 )
      {
        v29 = 2147483646LL;
        v30 = (char *)((char *)L"Control Panel\\International" - (char *)v27);
        do
        {
          if ( !v29 )
            break;
          v31 = *(WCHAR *)((char *)v27 + (_QWORD)v30);
          if ( !v31 )
            break;
          *v27 = v31;
          --v29;
          ++v27;
          --v28;
        }
        while ( v28 );
      }
      v32 = v27 - 1;
      if ( v28 )
        v32 = v27;
      *v32 = 0;
      if ( v28 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v33 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v33 < 0 )
          v33 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v33 >= 0 )
        {
          v34 = Handle;
        }
        else
        {
          v34 = 0LL;
          Handle = 0LL;
        }
        if ( v33 >= 0 )
        {
          v15 = (HANDLE)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v34,
                          0LL);
          if ( v15 )
          {
            if ( Handle )
              NtClose(Handle);
            goto LABEL_44;
          }
LABEL_131:
          v15 = Handle;
          goto LABEL_45;
        }
      }
      else
      {
LABEL_114:
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
LABEL_130:
    SetLastError_0(0x3F1u);
    goto LABEL_131;
  }
  if ( lcid == 4096 )
  {
    NamedLocaleHashNode = gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      return *(_QWORD *)(NamedLocaleHashNode + 32);
  }
  else if ( lcid != 5120 )
  {
    goto LABEL_7;
  }
  *(_QWORD *)&LocaleName.Length = 11141120LL;
  LocaleName.Buffer = (PWCH)&v56;
  if ( RtlLcidToLocaleName(lcid, &LocaleName, 0, 0) >= 0 )
  {
    NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0LL);
    if ( NamedLocaleHashNode )
      return *(_QWORD *)(NamedLocaleHashNode + 32);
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
          gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
          if ( !gpSysLocHashN )
            gpSysLocHashN = gpInvLocHashN;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = gpSysLocHashN;
  }
  if ( (_DWORD)v2 == *(_DWORD *)NamedLocaleHashNode )
    goto LABEL_18;
LABEL_19:
  v6 = 8LL * (((unsigned __int8)v2 ^ (unsigned __int8)((v2 ^ (v2 >> 7)) >> 7)) & 0x7F);
  NamedLocaleHashNode = *(_QWORD *)((char *)P + v6);
  if ( !NamedLocaleHashNode )
    goto LABEL_140;
  do
  {
    if ( *(_DWORD *)NamedLocaleHashNode == (_DWORD)v2 )
      break;
    NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 88);
  }
  while ( NamedLocaleHashNode );
  if ( !NamedLocaleHashNode )
  {
LABEL_140:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = *(_QWORD *)((char *)P + v6);
    if ( !NamedLocaleHashNode )
      goto LABEL_144;
    do
    {
      if ( *(_DWORD *)NamedLocaleHashNode == (_DWORD)v2 )
        break;
      NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 88);
    }
    while ( NamedLocaleHashNode );
    if ( !NamedLocaleHashNode )
    {
LABEL_144:
      if ( (v2 & 0xFFF00000) != 0 || BasepIsSecureProcess )
        goto LABEL_162;
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned int)v2);
      if ( WindowsLocaleData )
      {
        if ( (_WORD)v2 == 127 )
        {
          LocHashNodeFromSystemLocale = MakeLocHashNodeFromSystemLocale(WindowsLocaleData, (unsigned int)v2, v36, 0LL);
          goto LABEL_150;
        }
        if ( (v2 & 0xF0000) == 0 )
        {
          v37 = &qword_1803AFCB0[*WindowsLocaleData + 1];
LABEL_149:
          LocHashNodeFromSystemLocale = MakeNamedLocaleHashNode(v37, 0LL);
LABEL_150:
          NamedLocaleHashNode = LocHashNodeFromSystemLocale;
          goto LABEL_151;
        }
        v39 = WindowsLocaleData[54];
        v37 = qword_1803AFCB0;
        if ( (_DWORD)v39 )
          v37 = &qword_1803AFCB0[*(unsigned int *)&qword_1803AFCB0[2 * (BYTE2(v2) & 0xF) - 1 + v39] + 1];
        if ( v37 && *v37 )
          goto LABEL_149;
LABEL_162:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        goto LABEL_152;
      }
      if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
        goto LABEL_162;
      if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
        || (unsigned int)CreateTransientLocales() )
      {
        LocHashNodeFromSystemLocale = FindLocaleHashNode((unsigned int)v2);
        goto LABEL_150;
      }
      NamedLocaleHashNode = 0LL;
    }
LABEL_151:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( NamedLocaleHashNode )
      goto LABEL_22;
LABEL_152:
    NamedLocaleHashNode = 0LL;
    goto LABEL_153;
  }
LABEL_22:
  if ( !a2 )
    NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 104);
  if ( NamedLocaleHashNode )
    return *(_QWORD *)(NamedLocaleHashNode + 32);
LABEL_153:
  if ( (_DWORD)v2 == 4096 || (v2 & 0x3FF) == 0 && (unsigned int)(v2 - 0x2000) <= 0x2C00 )
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( NamedLocaleHashNode )
    return *(_QWORD *)(NamedLocaleHashNode + 32);
  return 0LL;
}

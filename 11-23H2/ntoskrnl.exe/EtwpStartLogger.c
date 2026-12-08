/*
 * XREFs of EtwpStartLogger
 * Callers:
 *     EtwpStartBootLogger
 *     EtwpStartTrace
 *     EtwStartAutoLogger
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     EtwEventEnabled
 *     EtwpAccessCheck
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAllocateTraceBufferPool
 *     EtwpCaptureString
 *     EtwpCheckForPoolTagFilterExtension
 *     EtwpCheckForStackTracingExtension
 *     EtwpCheckGuidAccess
 *     EtwpCreateLogFile
 *     EtwpEventWriteTemplateAdmin
 *     EtwpEventWriteTemplateSession
 *     EtwpFreeLoggerContext
 *     EtwpFreeSecurityDescriptor
 *     EtwpFreeTraceBufferPool
 *     EtwpGenerateFileName
 *     EtwpGetFlagExtension
 *     EtwpGetLoggerInfoFromContext
 *     EtwpGetSecurityDescriptorByGuid
 *     EtwpInitializeLoggerSecurityDescriptor
 *     EtwpInitializeTimeStamp
 *     EtwpInitLoggerContext
 *     EtwpLookupLoggerIdByName
 *     EtwpReleaseLoggerContext
 *     EtwpSendSessionNotification
 *     EtwpSetPartitionContext
 *     EtwpSetQpcDeltaTracking
 *     EtwpStartLoggerThread
 *     EtwpStopLoggerInstance
 *     EtwpUpdateLoggerGroupMasks
 *     EtwpUpdatePerProcessTracing
 *     EtwpValidateFlagExtension
 *     EtwWrite
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtectionCacheAwareEx
 *     ExUuidCreate
 *     Feature_2100534587__private_IsEnabledDeviceUsage
 *     KeWaitForSingleObject
 *     memcmp
 *     MmGetSessionId
 *     PsGetCurrentServerSilo
 *     RtlCreateUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     SeCreateClientSecurity
 *     ZwClose
 */

__int64 __fastcall EtwpStartLogger(ULONGLONG a1, __int64 a2)
{
  int v4; // edx
  unsigned int v5; // ecx
  int v6; // r15d
  int v7; // eax
  int FileName; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v12; // eax
  ACCESS_MASK v13; // esi
  __int64 v14; // rdi
  __int64 v15; // r13
  __int64 v16; // rbx
  const WCHAR *v17; // rdx
  unsigned int v18; // ebx
  bool v19; // zf
  ULONGLONG Ptr; // rax
  unsigned int v21; // r13d
  unsigned int *v22; // rsi
  unsigned int *v23; // rax
  unsigned int v24; // eax
  __int64 v25; // r13
  signed __int64 v26; // rdx
  ULONGLONG v27; // r13
  unsigned int v28; // ebx
  __int64 inited; // rsi
  unsigned __int16 *FlagExtension; // rax
  __int64 v31; // r8
  int v32; // eax
  int v33; // eax
  int v34; // ecx
  unsigned int v35; // eax
  int v36; // eax
  _WORD *v37; // r13
  void *v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // rdx
  ULONGLONG v41; // rbx
  char v42; // al
  int v43; // eax
  int v44; // eax
  unsigned int v45; // eax
  int v46; // ecx
  int v47; // edx
  __int64 v48; // rdx
  int v49; // ecx
  PVOID Pool2; // rax
  unsigned int v51; // ecx
  unsigned __int64 v52; // rdx
  int v53; // eax
  ULONGLONG v54; // r15
  __int64 v55; // rbx
  PESILO CurrentServerSilo; // rax
  __int64 v57; // rcx
  __int64 v58; // rcx
  unsigned int v59; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int8 v60; // [rsp+44h] [rbp-55h]
  unsigned int v61; // [rsp+48h] [rbp-51h]
  int v62; // [rsp+4Ch] [rbp-4Dh] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-49h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+60h] [rbp-39h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-31h] BYREF
  ACCESS_MASK v66; // [rsp+78h] [rbp-21h]
  __int64 v67; // [rsp+80h] [rbp-19h]
  struct _SECURITY_QUALITY_OF_SERVICE ClientSecurityQos; // [rsp+88h] [rbp-11h] BYREF
  UUID Uuid; // [rsp+98h] [rbp-1h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp+Fh] BYREF

  UserData.Ptr = a1;
  v59 = 0;
  *(_WORD *)(&ClientSecurityQos.EffectiveOnly + 1) = 0;
  SecurityDescriptor = 0LL;
  v62 = 0;
  v61 = 8;
  Uuid = 0LL;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&UnicodeString, 0LL);
  v4 = *(_DWORD *)(a2 + 64);
  v5 = v4 & 0x9DECE5FF;
  if ( (*(_BYTE *)(a2 + 64) & 3) == 0 && ((v4 & 8) != 0 || (v4 & 4) != 0) )
  {
    v5 = *(_DWORD *)(a2 + 64) & 0x9DECE5FE | 1;
  }
  v6 = v5 | 0x80;
  if ( (v5 & 0x40000) == 0 )
  {
    v6 = v5;
  }
  if ( (v6 & 0x80000) != 0 && (v6 & 0x1000000) != 0 )
  {
    v6 &= ~0x1000000u;
  }
  if ( (v6 & 0x400) != 0 )
  {
    if ( *(_QWORD *)(a2 + 136) || (v6 & 0xF) != 0 )
    {
      goto LABEL_54;
    }
    v7 = v6;
    v6 &= ~0x100u;
    if ( (v7 & 0x100) == 0 )
    {
      v6 = v7;
    }
    if ( *(_DWORD *)(a2 + 68) )
    {
      *(_DWORD *)(a2 + 68) = 0;
    }
    if ( *(_DWORD *)(a2 + 76) )
    {
      *(_DWORD *)(a2 + 76) = 0;
    }
  }
  if ( (v6 & 3) == 3
    || (v6 & 0xC000) == 0xC000
    || (v6 & 0x700) == 0 && !*(_QWORD *)(a2 + 136)
    || (v6 & 6) == 6
    || (v6 & 2) != 0 && !*(_DWORD *)(a2 + 60)
    || (v6 & 0x20) != 0 && (!*(_DWORD *)(a2 + 60) || (v4 & 0xC) != 0)
    || (v6 & 0x40) != 0
    && ((*(_DWORD *)(a2 + 112) & 2) == 0 || (v6 & 0x402) == 0 && ((v6 & 0x100) == 0 || *(_QWORD *)(a2 + 136)))
    || (v6 & 0xC00000) == 0xC00000
    || (v6 & 8) != 0
    && (!*(_QWORD *)(a2 + 136)
     || (v6 & 2) != 0
     || !*(_DWORD *)(a2 + 60)
     || (*(_DWORD *)(a2 + 112) & 2) != 0
     || (v4 & 0x2000000) != 0
     || *(_QWORD *)(a2 + 24) == *(_QWORD *)&SystemTraceControlGuid.Data1
     && *(_QWORD *)(a2 + 32) == *(_QWORD *)SystemTraceControlGuid.Data4
     || *(_QWORD *)(a2 + 24) == *(_QWORD *)&CKCLGuid.Data1 && *(_QWORD *)(a2 + 32) == *(_QWORD *)CKCLGuid.Data4
     || (v6 & 4) != 0)
    || (v4 & 0x3000000) == 0x3000000
    || (v4 & 0x4000000) != 0 && (v4 & 0x106) != 0
    || (v4 & 0x10000) != 0 )
  {
    goto LABEL_54;
  }
  if ( (*(_BYTE *)(a2 + 80) & 4) != 0 )
  {
    if ( !EtwpKsrCallbackObject )
    {
      FileName = -1073741637;
      goto LABEL_55;
    }
    if ( (v4 & 0x400) == 0 || (v4 & 0x1000000) != 0 )
    {
      goto LABEL_54;
    }
  }
  v12 = *(_DWORD *)(a2 + 112);
  if ( v12 < 0
    && (EtwpBootPhase
     || (v12 & 2) == 0
     || (v4 & 0x2000000) == 0
     || ((*(_DWORD *)(a2 + 40) - 2) & 0xFFFFFFFD) == 0
     || *(_QWORD *)(a2 + 24) == *(_QWORD *)&NullGuid.Data1 && *(_QWORD *)(a2 + 32) == *(_QWORD *)NullGuid.Data4) )
  {
    goto LABEL_54;
  }
  FileName = EtwpValidateFlagExtension((unsigned int *)a2);
  if ( FileName < 0 )
  {
    goto LABEL_55;
  }
  v13 = ((v6 & 0x100 | 0x400u) >> 3) | 0x40;
  if ( !*(_WORD *)(a2 + 128) )
  {
    v13 = (v6 & 0x100 | 0x400u) >> 3;
  }
  v66 = v13;
  if ( !*(_WORD *)(a2 + 144) || !*(_QWORD *)(a2 + 152) )
  {
LABEL_54:
    FileName = -1073741811;
    goto LABEL_55;
  }
  FileName = EtwpCaptureString((unsigned __int16 *)(a2 + 144), &DestinationString);
  if ( FileName )
  {
    goto LABEL_55;
  }
  if ( !(unsigned int)EtwpLookupLoggerIdByName(a1, &DestinationString, &v59) )
  {
    goto LABEL_74;
  }
  if ( *(_QWORD *)(a2 + 24) == *(_QWORD *)&NullGuid.Data1 && *(_QWORD *)(a2 + 32) == *(_QWORD *)NullGuid.Data4 )
  {
    FileName = ExUuidCreate(&Uuid);
    if ( FileName < 0 )
    {
      goto LABEL_55;
    }
  }
  else
  {
    Uuid = *(UUID *)(a2 + 24);
  }
  if ( (v6 & 0xC00000) == 0 )
  {
    if ( KeGetCurrentThread()->PreviousMode
      && (unsigned int)MmGetSessionId((__int64)KeGetCurrentThread()->ApcState.Process) )
    {
      v6 |= 0x400000u;
    }
    else
    {
      v6 |= 0x800000u;
    }
  }
  v14 = *(_QWORD *)&Uuid.Data1;
  v15 = *(_QWORD *)(a1 + 456);
  v16 = *(_QWORD *)Uuid.Data4;
  v67 = v15;
  if ( *(_QWORD *)&Uuid.Data1 == *(_QWORD *)&SystemTraceControlGuid.Data1
    && *(_QWORD *)Uuid.Data4 == *(_QWORD *)SystemTraceControlGuid.Data4
    || *(_QWORD *)&Uuid.Data1 == *(_QWORD *)&CKCLGuid.Data1 && *(_QWORD *)Uuid.Data4 == *(_QWORD *)CKCLGuid.Data4 )
  {
    RtlFreeUnicodeString(&DestinationString);
    if ( v14 == *(_QWORD *)&SystemTraceControlGuid.Data1 && v16 == *(_QWORD *)SystemTraceControlGuid.Data4 )
    {
      v17 = L"NT Kernel Logger";
      v18 = 0;
      v59 = 0;
      v61 = 0;
    }
    else
    {
      v18 = 2;
      v61 = 1;
      v59 = 2;
      v17 = L"Circular Kernel Context Logger";
    }
    if ( !RtlCreateUnicodeString(&DestinationString, v17) )
    {
      goto LABEL_94;
    }
    v6 |= 0x80u;
    if ( (v6 & 0x1000000) == 0 )
    {
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 8LL * v18), v15 | 1, 1LL) == 1;
      goto LABEL_97;
    }
    goto LABEL_54;
  }
  if ( *(_QWORD *)&Uuid.Data1 == *(_QWORD *)&GlobalLoggerGuid.Data1
    && *(_QWORD *)Uuid.Data4 == *(_QWORD *)GlobalLoggerGuid.Data4 )
  {
    v59 = 1;
    if ( !EtwpGetFlagExtension(a2, 1) )
    {
LABEL_105:
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 8), v15 | 1, 1LL) == 1;
      goto LABEL_97;
    }
    if ( (v6 & 0x1000000) != 0 )
    {
      goto LABEL_54;
    }
    RtlFreeUnicodeString(&DestinationString);
    if ( RtlCreateUnicodeString(&DestinationString, L"NT Kernel Logger") )
    {
      v61 = 0;
      goto LABEL_105;
    }
LABEL_94:
    FileName = -1073741801;
    goto LABEL_55;
  }
  if ( *(_QWORD *)&Uuid.Data1 == *(_QWORD *)&AuditLoggerGuid.Data1
    && *(_QWORD *)Uuid.Data4 == *(_QWORD *)AuditLoggerGuid.Data4 )
  {
    v59 = 3;
    if ( (v6 & 0x1000000) != 0 )
    {
      goto LABEL_54;
    }
    RtlFreeUnicodeString(&DestinationString);
    if ( RtlCreateUnicodeString(&DestinationString, L"Eventlog-Security") )
    {
      v6 |= 0x80u;
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 24), v15 | 1, 1LL) == 1;
LABEL_97:
      if ( v19 )
      {
        v16 = *(_QWORD *)Uuid.Data4;
        v14 = *(_QWORD *)&Uuid.Data1;
        goto LABEL_133;
      }
LABEL_74:
      FileName = -1073741771;
      goto LABEL_55;
    }
    goto LABEL_94;
  }
  if ( !wcsicmp(DestinationString.Buffer, L"Eventlog-Security")
    && (v14 != *(_QWORD *)&AuditLoggerGuid.Data1 || v16 != *(_QWORD *)AuditLoggerGuid.Data4) )
  {
    goto LABEL_74;
  }
  Ptr = UserData.Ptr;
  v21 = 4;
  v22 = (unsigned int *)(UserData.Ptr + 16);
  if ( *(_DWORD *)(UserData.Ptr + 16) <= 4u )
  {
    goto LABEL_122;
  }
  while ( 1 )
  {
    v23 = EtwpAcquireLoggerContextByLoggerId(Ptr, v21, 0);
    if ( !v23 )
    {
      goto LABEL_119;
    }
    if ( *(_QWORD *)(v23 + 69) == v14 && *(_QWORD *)(v23 + 71) == v16 )
    {
      break;
    }
    EtwpReleaseLoggerContext(v23, 0);
LABEL_119:
    if ( ++v21 >= *v22 )
    {
      goto LABEL_122;
    }
    Ptr = UserData.Ptr;
  }
  EtwpReleaseLoggerContext(v23, 0);
LABEL_122:
  v24 = *v22;
  if ( v21 < *v22 )
  {
    goto LABEL_74;
  }
  v59 = 4;
  if ( v24 > 4 )
  {
    v25 = v67;
    v26 = v67 | 1;
    do
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 8LL * v59), v26, 1LL) == 1 )
      {
        break;
      }
      ++v59;
    }
    while ( v59 < *v22 );
    v14 = *(_QWORD *)&Uuid.Data1;
    v16 = *(_QWORD *)Uuid.Data4;
  }
  if ( v59 < *v22 )
  {
    v13 = v66;
LABEL_133:
    v27 = UserData.Ptr;
    ExAcquireRundownProtectionCacheAwareEx(
      *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(UserData.Ptr + 448) + 8LL * v59),
      1u);
    if ( *(int *)(a2 + 112) >= 0 )
    {
      EtwpGetSecurityDescriptorByGuid(&Uuid.Data1, &SecurityDescriptor);
      FileName = EtwpAccessCheck(SecurityDescriptor, v13, 0LL);
      if ( FileName < 0 )
      {
LABEL_192:
        v39 = v59;
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v27 + 448) + 8LL * v59), 1u);
        _InterlockedExchange64((volatile __int64 *)(v67 + 8 * v39), 1LL);
        goto LABEL_55;
      }
      v16 = *(_QWORD *)Uuid.Data4;
      v14 = *(_QWORD *)&Uuid.Data1;
    }
    if ( *(_QWORD *)&HeapGuid.Data1 == v14 && *(_QWORD *)HeapGuid.Data4 == v16 )
    {
      v60 = 0;
    }
    else
    {
      v60 = memcmp(&CritSecGuid, &Uuid, 0x10uLL) != 0 ? 9 : 1;
    }
    if ( (*(_DWORD *)(a2 + 64) & 0x2000000) != 0 && v61 == 8 )
    {
      if ( *(int *)(a2 + 112) >= 0 )
      {
        FileName = EtwpCheckGuidAccess(&SystemTraceControlGuid.Data1, 0x80u, 0LL);
        if ( FileName < 0 )
        {
          goto LABEL_192;
        }
      }
      v28 = 2;
      v61 = 2;
      while ( _bittest((const signed __int32 *)(v27 + 4248), v28) )
      {
        v61 = ++v28;
        if ( v28 >= 8 )
        {
          v61 = v28;
          if ( v28 != 8 )
          {
            break;
          }
          FileName = -1073741670;
          goto LABEL_192;
        }
      }
    }
    inited = EtwpInitLoggerContext((const void **)&DestinationString, v6, *(_DWORD *)(a2 + 112));
    FlagExtension = EtwpGetFlagExtension(a2, 6);
    if ( FlagExtension )
    {
      if ( 4 * *FlagExtension == 12 )
      {
        FileName = EtwpSetPartitionContext((__int64 *)(inited + 1344), *(_QWORD *)(FlagExtension + 2));
        if ( FileName < 0 )
        {
          goto LABEL_183;
        }
      }
    }
    RtlFreeUnicodeString(&DestinationString);
    v31 = 0LL;
    if ( !inited )
    {
      FileName = -1073741801;
      goto LABEL_192;
    }
    *(UUID *)(inited + 276) = Uuid;
    *(_DWORD *)(inited + 292) = *(_DWORD *)(a2 + 60);
    if ( (*(_BYTE *)(a2 + 80) & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x10u);
    }
    *(_DWORD *)(inited + 200) = *(_DWORD *)(a2 + 40);
    if ( (*(_BYTE *)(a2 + 80) & 2) != 0 )
    {
      FileName = EtwpSetQpcDeltaTracking(inited);
      if ( FileName < 0 )
      {
        goto LABEL_183;
      }
    }
    if ( (*(_BYTE *)(a2 + 80) & 8) != 0 )
    {
      *(_DWORD *)(inited + 816) |= 0x40000000u;
    }
    v32 = *(_DWORD *)(a2 + 68);
    if ( v32 )
    {
      *(_DWORD *)(inited + 208) = v32;
    }
    else if ( (v6 & 0x100) != 0 )
    {
      if ( (v6 & 0x10) != 0 )
      {
        *(_DWORD *)(inited + 208) = 1000;
      }
      else
      {
        *(_DWORD *)(inited + 208) = 1;
      }
    }
    v33 = *(_DWORD *)(a2 + 76);
    v34 = v33;
    if ( v33 && (*(_DWORD *)(inited + 208) > (unsigned int)v31 || v33 < 0) )
    {
      *(_DWORD *)(a2 + 76) = v31;
      v34 = v31;
    }
    v35 = v59;
    FileName = v31;
    *(_DWORD *)(inited + 212) = v34;
    *(_DWORD *)inited = v35;
    *(_QWORD *)(inited + 1096) = v27;
    if ( *(_WORD *)(a2 + 128) > (unsigned __int16)v31 && *(_QWORD *)(a2 + 136) != v31 )
    {
      v36 = EtwpCaptureString((unsigned __int16 *)(a2 + 128), &UnicodeString);
      LODWORD(v31) = 0;
      FileName = v36;
      if ( v36 < 0 )
      {
LABEL_183:
        if ( (*(_DWORD *)(inited + 12) & 0x2000000) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(v27 + 4248), v61);
        }
        if ( (*(_DWORD *)(inited + 816) & 0x80u) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(inited + 1000), 0);
        }
        if ( (*(_DWORD *)(inited + 816) & 0x2000) != 0 )
        {
          _InterlockedDecrement(&dword_140C6B4B0);
        }
        RtlFreeUnicodeString((PUNICODE_STRING)(inited + 152));
        RtlFreeUnicodeString((PUNICODE_STRING)(inited + 168));
        v38 = *(void **)(inited + 800);
        if ( v38 )
        {
          ZwClose(v38);
        }
        ExFreePoolWithTag((PVOID)inited, 0);
        goto LABEL_192;
      }
    }
    if ( (*(_DWORD *)(a2 + 112) & 2) != 0 )
    {
      *(_DWORD *)(inited + 296) = *(_DWORD *)(a2 + 96);
      *(_DWORD *)(a2 + 96) = v31;
    }
    if ( (*(_DWORD *)(inited + 12) & 8) != 0 )
    {
      *(UNICODE_STRING *)(inited + 168) = UnicodeString;
      RtlInitUnicodeString(&UnicodeString, 0LL);
      FileName = EtwpGenerateFileName(
                   (unsigned __int16 *)(inited + 168),
                   (volatile signed __int32 *)(inited + 296),
                   (UNICODE_STRING *)(inited + 152));
      if ( FileName < 0 )
      {
LABEL_182:
        v27 = UserData.Ptr;
        goto LABEL_183;
      }
      v37 = (_WORD *)(inited + 152);
    }
    else
    {
      v37 = (_WORD *)(inited + 152);
      *(UNICODE_STRING *)(inited + 152) = UnicodeString;
      RtlInitUnicodeString(&UnicodeString, 0LL);
    }
    if ( (unsigned int)Feature_2100534587__private_IsEnabledDeviceUsage()
      && (unsigned __int16)*v37 + (unsigned int)*(unsigned __int16 *)(inited + 136) > 0x7FFF )
    {
      FileName = -1073741811;
      goto LABEL_182;
    }
    if ( *(int *)(a2 + 112) >= 0 )
    {
      ClientSecurityQos.ImpersonationLevel = SecurityImpersonation;
      ClientSecurityQos.Length = 12;
      *(_WORD *)&ClientSecurityQos.ContextTrackingMode = 257;
      FileName = SeCreateClientSecurity(
                   KeGetCurrentThread(),
                   &ClientSecurityQos,
                   0,
                   (PSECURITY_CLIENT_CONTEXT)(inited + 704));
    }
    if ( FileName < 0 )
    {
      goto LABEL_182;
    }
    if ( (*(_DWORD *)(inited + 12) & 0x100) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 816), 8u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(inited + 816), 0xFFFFFFF7);
    }
    if ( (*(_DWORD *)(a2 + 112) & 2) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 816), 2u);
    }
    if ( *(int *)(a2 + 112) < 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x80000000);
    }
    if ( (*(_DWORD *)(a2 + 112) & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 816), 1u);
    }
    if ( (*(_DWORD *)(a2 + 112) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x4000u);
    }
    EtwpInitializeTimeStamp(inited);
    v40 = v61;
    if ( v61 >= 8 )
    {
      v41 = UserData.Ptr;
    }
    else
    {
      *(_DWORD *)(inited + 12) |= 0x2000000u;
      *(_BYTE *)(inited + 818) = v40;
      if ( (unsigned int)v40 <= 1 )
      {
        _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x20u);
      }
      v41 = UserData.Ptr;
      *(_BYTE *)(UserData.Ptr + 2 * v40 + 4232) = v59;
      v42 = (unsigned int)(*(_DWORD *)(inited + 200) - 1) >= 4 ? 1 : *(_BYTE *)(inited + 200);
      *(_BYTE *)(v41 + 2 * v40 + 4233) = v42;
      _interlockedbittestandset((volatile signed __int32 *)(v41 + 4248), v40);
    }
    FileName = EtwpCheckForStackTracingExtension(a2, (RTL_BITMAP *)inited);
    if ( FileName < 0 )
    {
      goto LABEL_182;
    }
    v43 = *(_DWORD *)(a2 + 52);
    if ( v43 )
    {
      *(_DWORD *)(inited + 224) = v43;
    }
    v44 = *(_DWORD *)(a2 + 56);
    if ( v44 )
    {
      *(_DWORD *)(inited + 236) = v44;
    }
    v45 = *(_DWORD *)(a2 + 48);
    if ( v45 )
    {
      if ( v45 > 0x4000 )
      {
        *(_DWORD *)(a2 + 48) = 0x4000;
        v45 = 0x4000;
      }
      *(_DWORD *)(inited + 4) = v45 << 10;
    }
    if ( (*(_BYTE *)(a2 + 80) & 4) != 0 )
    {
      *(_DWORD *)(inited + 4) = (*(_DWORD *)(inited + 4) + 0x1FFFFF) & 0xFFE00000;
      _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x20000000u);
    }
    if ( *v37 )
    {
      *(_QWORD *)(inited + 32) = KeGetCurrentThread();
      while ( 1 )
      {
        _InterlockedOr((volatile signed __int32 *)(inited + 824), 1u);
        FileName = EtwpCreateLogFile(inited, 0, &v62);
        if ( FileName >= 0 )
        {
          break;
        }
        if ( FileName != -1073741306 )
        {
          goto LABEL_182;
        }
        v46 = *(_DWORD *)(inited + 4);
        v47 = ~(v62 - 1) & (v46 + v62 - 1);
        if ( v46 == v47 )
        {
          goto LABEL_182;
        }
        *(_DWORD *)(inited + 4) = v47;
      }
    }
    if ( *(_DWORD *)(inited + 4) < 0x1000u && (*v37 || (*(_DWORD *)(inited + 12) & 0x400) != 0) )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x1000u);
    }
    v48 = *(unsigned int *)(inited + 4);
    v49 = 0xFFFF;
    if ( (unsigned __int64)(v48 - 72) < 0xFFFF )
    {
      v49 = v48 - 72;
    }
    *(_DWORD *)(inited + 8) = v49 & 0xFFFFFFF8;
    FileName = EtwpAllocateTraceBufferPool((unsigned int *)inited);
    if ( FileName < 0 )
    {
      goto LABEL_239;
    }
    if ( (v6 & 0x4000000) != 0 && (v6 & 0x400) == 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(inited + 4), 'ZwtE');
      *(_QWORD *)(inited + 1152) = Pool2;
      if ( !Pool2 )
      {
        FileName = -1073741801;
        goto LABEL_182;
      }
    }
    v51 = *(_DWORD *)(inited + 292);
    if ( !v51 || (*(_DWORD *)(inited + 12) & 0x2000) != 0 )
    {
      v52 = 10485760LL;
    }
    else
    {
      v52 = (unsigned __int64)v51 << 20;
    }
    v53 = *(_DWORD *)(inited + 4) * *(_DWORD *)(inited + 236);
    if ( v52 <= (unsigned int)(2 * v53) )
    {
      v52 = (unsigned int)(2 * v53);
    }
    *(_QWORD *)(inited + 416) = v52;
    if ( *(int *)(a2 + 112) >= 0 )
    {
      FileName = EtwpInitializeLoggerSecurityDescriptor(inited, (__int16 *)SecurityDescriptor);
      EtwpFreeSecurityDescriptor(&SecurityDescriptor);
      if ( FileName < 0 )
      {
LABEL_239:
        EtwpFreeTraceBufferPool((unsigned int *)inited);
        goto LABEL_182;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v41 + 4132), 1u);
    v54 = UserData.Ptr;
    v55 = v59;
    ExAcquireRundownProtectionCacheAwareEx(
      *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(UserData.Ptr + 448) + 8LL * v59),
      1u);
    if ( (*(_DWORD *)(inited + 12) & 0x400) == 0 && *(int *)(a2 + 112) >= 0 )
    {
      CurrentServerSilo = PsGetCurrentServerSilo();
      FileName = EtwpStartLoggerThread((__int64)CurrentServerSilo, inited);
      if ( FileName < 0 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v54 + 448) + 8 * v55), 1u);
LABEL_256:
        EtwpFreeLoggerContext((char *)inited);
        return (unsigned int)FileName;
      }
    }
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_START_TRACE) )
    {
      EtwpEventWriteTemplateSession(v57, &ETW_EVENT_START_TRACE, inited);
    }
    KeWaitForSingleObject((PVOID)(inited + 632), Executive, 0, 0, 0LL);
    _InterlockedExchange64((volatile __int64 *)(v67 + 8 * v55), inited);
    EtwpSendSessionNotification(inited, 5u, 0);
    if ( (*(_DWORD *)(inited + 12) & 0x2000000) == 0 )
    {
LABEL_266:
      if ( v60 != 9 )
      {
        EtwpUpdatePerProcessTracing(a2, v54, *(_DWORD *)inited, v60);
      }
      EtwpGetLoggerInfoFromContext(a2, inited);
      EtwpReleaseLoggerContext((unsigned int *)inited, 1);
      return (unsigned int)FileName;
    }
    if ( v54 == EtwpHostSiloState )
    {
      FileName = EtwpCheckForPoolTagFilterExtension(inited, a2, 1);
      if ( FileName < 0 )
      {
LABEL_264:
        *(_DWORD *)(inited + 40) = FileName;
        EtwpStopLoggerInstance(inited);
        if ( (*(_DWORD *)(inited + 12) & 0x400) != 0 )
        {
          EtwpGetLoggerInfoFromContext(a2, inited);
          EtwpReleaseLoggerContext((unsigned int *)inited, 1);
          goto LABEL_256;
        }
        goto LABEL_266;
      }
      v58 = 5LL * v61;
      *((_WORD *)&EtwpObjectTypeFilter + 2 * v58) = 1;
      *((_DWORD *)&EtwpObjectTypeFilter + v58 + 1) = 42;
    }
    FileName = EtwpUpdateLoggerGroupMasks(inited, a2);
    if ( FileName >= 0 )
    {
      goto LABEL_266;
    }
    goto LABEL_264;
  }
  if ( !byte_140C64B38 )
  {
    byte_140C64B38 = 1;
    UserData.Ptr = (ULONGLONG)v22;
    *(_QWORD *)&UserData.Size = 4LL;
    EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_OUT_OF_LOGGER_SLOTS, 0LL, 1u, &UserData);
  }
  FileName = -1073741670;
LABEL_55:
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_SESSION_START_FAILED) )
  {
    EtwpEventWriteTemplateAdmin(
      v9,
      &ETW_EVENT_SESSION_START_FAILED,
      v10,
      &DestinationString.Length,
      &UnicodeString.Length,
      FileName,
      v6);
  }
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&UnicodeString);
  EtwpFreeSecurityDescriptor(&SecurityDescriptor);
  return (unsigned int)FileName;
}

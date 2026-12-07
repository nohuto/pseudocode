/*
 * XREFs of ?HampAppCheckQueueLicenseUpgradeForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppExitLicenseWorker@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockShared@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppRequestLicensingActivityStops@@YAXPEAU_HAM_APPLICATION@@J@Z
 *     ?HampAppTraceWaitForLicenseWorkerForHost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppWaitForFlagChange@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampUserAcquireLockShared@@YAXPEAU_HAM_USER@@@Z
 *     ?HampUserReleaseLockShared@@YAXPEAU_HAM_USER@@@Z
 *     ?HampUserTryRefreshContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 *     ?RmAcquireEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmReleaseEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsPackageRundownNotificationForStoreLicense2Present
 *     IsUMgrQueryUserContextFromSidPresent
 */

__int64 __fastcall HampAppCheckQueueLicenseUpgradeForHost(_RTL_SRWLOCK *a1, struct _RM_HAM_ACTIVITY_HOST *a2)
{
  unsigned int v2; // ebx
  DWORD v3; // r15d
  __int64 v5; // rsi
  unsigned int v7; // r12d
  _QWORD *Value; // rdi
  __int64 *v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int Ptr; // ecx
  __int64 v17; // r15
  NTSTATUS v18; // edx
  unsigned int i; // eax
  __int64 *v20; // rax
  __int64 v21; // rcx
  const wchar_t *v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  int refreshed; // [rsp+50h] [rbp-B0h]
  unsigned int v29; // [rsp+50h] [rbp-B0h]
  char v30; // [rsp+54h] [rbp-ACh] BYREF
  char v31; // [rsp+55h] [rbp-ABh] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-A0h] BYREF
  NTSTATUS v35; // [rsp+68h] [rbp-98h] BYREF
  struct _RM_ACTIVITY_HOST *v36; // [rsp+70h] [rbp-90h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  void *v41; // [rsp+B0h] [rbp-50h]
  int v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+BCh] [rbp-44h]
  NTSTATUS *v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  const wchar_t *v46; // [rsp+D0h] [rbp-30h]
  int v47; // [rsp+D8h] [rbp-28h]
  int v48; // [rsp+DCh] [rbp-24h]
  __int64 *v49; // [rsp+E0h] [rbp-20h]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  char *v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]

  v2 = 0;
  v3 = HampLockTrackerId;
  v5 = *((_QWORD *)a2 + 83) >> 61;
  v34 = 0LL;
  v7 = v5 & 3;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v3) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 0x20uLL;
    ++Value[6];
  }
  RtlAcquireSRWLockShared(a1 + 73);
  if ( ((LODWORD(a1[77].Ptr) >> 21) & 3) >= v7 )
  {
    if ( HampLockTrackerId != -1 )
    {
      v9 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v10 = *v9;
      if ( (*v9 & 0x20) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v11 = v9[6]-- == 1;
      if ( v11 )
      {
        *v9 = v10 & 0xFFFFFFFFFFFFFFDFuLL;
      }
    }
    RtlReleaseSRWLockShared(a1 + 73);
    return v2;
  }
  HampAppReleaseLockShared(a1);
  v36 = (struct _RM_HAM_ACTIVITY_HOST *)((char *)a2 - 64);
  RmReleaseEnforcementLocks((struct _RM_HAM_ACTIVITY_HOST *)((char *)a2 - 64));
  HampAppAcquireLockExclusive(a1);
  while ( 1 )
  {
    Ptr = (unsigned int)a1[77].Ptr;
    if ( ((Ptr >> 21) & 3) >= v7 )
    {
      v36 = (struct _RM_HAM_ACTIVITY_HOST *)((char *)a2 - 64);
      goto LABEL_24;
    }
    if ( (Ptr & 0x100000) == 0 )
    {
      break;
    }
    HampAppTraceWaitForLicenseWorkerForHost(a2, v13, v14, v15);
    HampAppWaitForFlagChange((struct _HAM_APPLICATION *)a1);
  }
  LODWORD(a1[77].Ptr) = Ptr | 0x100000;
  HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)a1);
  v17 = *((_QWORD *)a1[11].Ptr + 11);
  HampUserAcquireLockShared((_RTL_SRWLOCK *)v17);
  if ( (*(_BYTE *)(v17 + 192) & 2) != 0 )
  {
    v34 = *(_QWORD *)(v17 + 184);
    HampUserReleaseLockShared((_RTL_SRWLOCK *)v17);
  }
  else
  {
    HampUserReleaseLockShared((_RTL_SRWLOCK *)v17);
    refreshed = HampUserTryRefreshContextToken((struct _HAM_USER *)v17, &v34);
    v18 = refreshed;
    if ( refreshed < 0 )
    {
      goto LABEL_17;
    }
  }
  refreshed = 0;
  v18 = 0;
LABEL_17:
  for ( i = (v18 >> 31) & 2; ; i = v32 + 1 )
  {
    v32 = i;
    if ( i >= 2 )
    {
      break;
    }
    switch ( v7 )
    {
      case 1u:
        v29 = 4;
        break;
      case 2u:
        v29 = 2;
        break;
      case 3u:
        v29 = 1;
        break;
      default:
        v18 = STATUS_INVALID_PARAMETER_2;
        refreshed = -1073741584;
        goto LABEL_49;
    }
    if ( !IsPackageRundownNotificationForStoreLicense2Present() )
    {
      goto LABEL_43;
    }
    if ( IsUMgrQueryUserContextFromSidPresent() )
    {
      if ( IsWellKnownSid((char *)a1[11].Ptr + 228, WinAccountDefaultSystemManagedSid)
        && *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1[11].Ptr + 11) + 160LL) + 88LL) )
      {
        v18 = STATUS_NOT_SUPPORTED;
        refreshed = -1073741637;
      }
      else
      {
        refreshed = BeginAcquireStoreLicenseForPackageActivation2((__int64)&a1[12], v29);
        v18 = refreshed;
        if ( refreshed >= 0 )
        {
LABEL_43:
          v18 = 0;
          refreshed = 0;
          if ( v32 )
          {
            if ( (unsigned int)dword_1800E92B0 <= 4 )
            {
              goto LABEL_21;
            }
            if ( tlgKeywordOn((__int64)&dword_1800E92B0, 8LL) )
            {
              v38 = *((_QWORD *)a2 - 4);
              *(_QWORD *)&EventDescriptor.Id = (char *)a2 + 24;
              v32 = v26;
              v30 = v5 & 3;
              v33 = 0;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                v25,
                byte_1800D7677,
                v26,
                v27,
                (__int64)&v33,
                (const wchar_t **)&EventDescriptor,
                (__int64)&v38,
                (__int64)&v30,
                (__int64)&v32);
            }
            v18 = 0;
          }
          break;
        }
      }
    }
    else
    {
      v18 = STATUS_NOT_IMPLEMENTED;
      refreshed = -1073741822;
    }
LABEL_49:
    if ( !v32 )
    {
      refreshed = HampUserTryRefreshContextToken((struct _HAM_USER *)v17, &v34);
      v18 = refreshed;
      if ( refreshed >= 0 )
      {
        continue;
      }
    }
    break;
  }
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
  {
    v22 = (const wchar_t *)((char *)a2 + 24);
    v39 = *((_QWORD *)a2 - 4);
    v51 = &v31;
    v49 = &v39;
    v31 = v5 & 3;
    v35 = v18;
    v52 = 1LL;
    v50 = 8LL;
    if ( a2 == (struct _RM_HAM_ACTIVITY_HOST *)-24LL )
    {
      v22 = &word_1800C2A3C;
      v24 = 2;
    }
    else
    {
      v23 = -1LL;
      do
      {
        v11 = v22[++v23] == 0;
      }
      while ( !v11 );
      v24 = 2 * v23 + 2;
    }
    v47 = v24;
    v46 = v22;
    v44 = &v35;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800E92B8;
    v48 = 0;
    v45 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_1800E92B8;
    v41 = &unk_1800D7638;
    UserData.Reserved = 2;
    v42 = 62;
    v43 = 1;
    v33 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
    v18 = refreshed;
  }
LABEL_21:
  if ( v18 < 0 )
  {
    HampAppRequestLicensingActivityStops((struct _HAM_APPLICATION *)a1, v18);
    HampAppAcquireLockExclusive(a1);
  }
  else
  {
    HampAppAcquireLockExclusive(a1);
    LODWORD(a1[77].Ptr) ^= (LODWORD(a1[77].Ptr) ^ ((_DWORD)v5 << 21)) & 0x600000;
  }
  HampAppExitLicenseWorker((struct _HAM_APPLICATION *)a1);
LABEL_24:
  if ( HampLockTrackerId != -1 )
  {
    v20 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v21 = *v20;
    if ( (*v20 & 0x20) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v11 = v20[6]-- == 1;
    if ( v11 )
    {
      *v20 = v21 & 0xFFFFFFFFFFFFFFDFuLL;
    }
  }
  LODWORD(a1[74].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 73);
  v2 = 1;
  RmAcquireEnforcementLocks((_RTL_SRWLOCK *)v36);
  return v2;
}

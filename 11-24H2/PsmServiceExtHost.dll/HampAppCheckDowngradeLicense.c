/*
 * XREFs of ?HampAppCheckDowngradeLicense@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppCheckQueueHostWorkersPostLicensing@@YAXPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppExitLicenseWorker@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppTraceWaitForLicenseWorkerForHost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppTryReferenceMixedHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppWaitForFlagChange@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostVetoesSuspendLicense@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmAcquireEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     ?RmReleaseEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     IsPackageRundownNotificationForStoreLicense2Present
 */

__int64 __fastcall HampAppCheckDowngradeLicense(_RTL_SRWLOCK *a1, _RTL_SRWLOCK *a2)
{
  unsigned __int64 Ptr; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int i; // esi
  int v11; // esi
  unsigned int v12; // r15d
  unsigned int v13; // r13d
  _RTL_SRWLOCK *j; // rax
  _RTL_SRWLOCK *v15; // r14
  struct _RM_HAM_ACTIVITY_HOST *v16; // rsi
  int v17; // eax
  DWORD v18; // r14d
  __int64 v19; // rsi
  _RTL_SRWLOCK *k; // rsi
  __int64 *v21; // rax
  __int64 v22; // rcx
  bool v23; // zf
  DWORD v24; // r15d
  _QWORD *v25; // r14
  __int64 *v26; // rax
  __int64 v27; // rcx
  int v28; // edx
  const wchar_t *v29; // rax
  int v30; // esi
  const wchar_t *v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  _QWORD *Value; // r13
  __int64 *v35; // rax
  __int64 v36; // rcx
  int v37; // esi
  char v38; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v39; // [rsp+34h] [rbp-CCh] BYREF
  DWORD dwTlsIndex; // [rsp+38h] [rbp-C8h] BYREF
  int v41; // [rsp+3Ch] [rbp-C4h] BYREF
  int v42; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v43; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v44; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR v45; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  void *v48; // [rsp+90h] [rbp-70h]
  int v49; // [rsp+98h] [rbp-68h]
  int v50; // [rsp+9Ch] [rbp-64h]
  unsigned int *v51; // [rsp+A0h] [rbp-60h]
  __int64 v52; // [rsp+A8h] [rbp-58h]
  const wchar_t *v53; // [rsp+B0h] [rbp-50h]
  int v54; // [rsp+B8h] [rbp-48h]
  int v55; // [rsp+BCh] [rbp-44h]
  PVOID *v56; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+D0h] [rbp-30h] BYREF
  void *v59; // [rsp+E0h] [rbp-20h]
  int v60; // [rsp+E8h] [rbp-18h]
  int v61; // [rsp+ECh] [rbp-14h]
  DWORD *p_dwTlsIndex; // [rsp+F0h] [rbp-10h]
  __int64 v63; // [rsp+F8h] [rbp-8h]
  const wchar_t *v64; // [rsp+100h] [rbp+0h]
  int v65; // [rsp+108h] [rbp+8h]
  int v66; // [rsp+10Ch] [rbp+Ch]
  PVOID *v67; // [rsp+110h] [rbp+10h]
  __int64 v68; // [rsp+118h] [rbp+18h]
  char *v69; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+128h] [rbp+28h]

  if ( (((unsigned __int64)a2[83].Ptr >> 61) & 3) != 0 )
  {
    return 0LL;
  }
  v41 = 0;
  v42 = 0;
  RmHamHostGetCurrentState(
    (struct _RM_HAM_ACTIVITY_HOST *)a2,
    (union _RM_OPTIMIZATION_STATE *)&v41,
    (union _RM_OPTIMIZATION_STATE *)&v42);
  if ( (v41 & 0x100) == 0
    || (v42 & 0x100) != 0
    || LOBYTE(a2[74].Ptr) == 1 && ((__int64)a2[83].Ptr & 0x2000000000000LL) != 0 )
  {
    return 0LL;
  }
  Ptr = (unsigned __int64)a2[84].Ptr;
  if ( (Ptr & 1) == 0 && ((Ptr & 2) == 0 || ((__int64)a2[83].Ptr & 0x2000000000000LL) != 0) )
  {
    return 0LL;
  }
  v6 = Ptr & 0xFFFFFFFFFFFFFFFEuLL;
  a2[84].Ptr = (PVOID)v6;
  if ( ((__int64)a2[83].Ptr & 0x2000000000000LL) == 0 )
  {
    a2[84].Ptr = (PVOID)(v6 & 0xFFFFFFFFFFFFFFFDuLL);
  }
  RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)&a2[-8]);
  HampAppAcquireLockExclusive(a1);
  for ( i = (int)a1[77].Ptr; (i & 0x100000) != 0; i = (int)a1[77].Ptr )
  {
    HampAppTraceWaitForLicenseWorkerForHost((struct _RM_HAM_ACTIVITY_HOST *)a2, v7, v8, v9);
    HampAppWaitForFlagChange((struct _HAM_APPLICATION *)a1);
  }
  v11 = i | 0x100000;
  v12 = (v11 & 0xFF9FFFFF) >> 23;
  LODWORD(a1[77].Ptr) = v11 & 0xFE1FFFFF;
  HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)a1);
  v39 = 0;
  v13 = 0;
  for ( j = (_RTL_SRWLOCK *)HampAppGetFirstHost((struct _HAM_APPLICATION *)a1);
        ;
        j = HampAppGetNextHost((struct _RM_HAM_ACTIVITY_HOST *)v15) )
  {
    v15 = j;
    if ( !j )
    {
      break;
    }
    dwTlsIndex = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(dwTlsIndex) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *Value |= 2uLL;
      ++Value[2];
      v13 = v39;
    }
    RtlAcquireSRWLockShared(v15);
    if ( (unsigned int)HampHostVetoesSuspendLicense((struct _RM_HAM_ACTIVITY_HOST *)v15) )
    {
      HampHostReleaseLockSharedEx(v15);
      RmHamHostDereference((struct _RM_HAM_ACTIVITY_HOST *)v15);
      HampAppAcquireLockExclusive(a1);
      v37 = LODWORD(a1[77].Ptr) ^ (LODWORD(a1[77].Ptr) ^ v11) & 0x600000;
      LODWORD(a1[77].Ptr) = v37 ^ (v37 ^ (v12 << 23)) & 0x1800000;
      HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)a1);
      HampAppCheckQueueHostWorkersPostLicensing((struct _HAM_APPLICATION *)a1, (struct _RM_HAM_ACTIVITY_HOST *)a2);
      goto LABEL_25;
    }
    v13 |= ((unsigned __int64)v15[83].Ptr >> 49) & 1;
    v39 = v13;
    if ( HampLockTrackerId != -1 )
    {
      v35 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v36 = *v35;
      if ( (*v35 & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v23 = v35[2]-- == 1;
      if ( v23 )
      {
        *v35 = v36 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    RtlReleaseSRWLockShared(v15);
  }
  if ( IsPackageRundownNotificationForStoreLicense2Present() )
  {
    v16 = HampAppTryReferenceMixedHost(a1);
    v17 = PackageSuspendedNotificationForStoreLicense2(
            (__int64)&a1[12],
            *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1[11].Ptr + 11) + 160LL) + 88LL),
            (__int64)a1[11].Ptr + 228);
    v18 = 0;
    if ( v17 < 0 )
    {
      v18 = v17;
    }
    if ( v16 )
    {
      RmHamHostDereference(v16);
    }
  }
  else
  {
    v18 = 0;
  }
  v19 = -1LL;
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
  {
    v31 = (const wchar_t *)&a2[3];
    v43 = a2[-4].Ptr;
    v38 = v12 & 3;
    v69 = &v38;
    v67 = &v43;
    dwTlsIndex = v18;
    v70 = 1LL;
    v68 = 8LL;
    if ( a2 == (_RTL_SRWLOCK *)-24LL )
    {
      v31 = &word_1800C2A3C;
      v33 = 2;
    }
    else
    {
      v32 = -1LL;
      do
      {
        v23 = v31[++v32] == 0;
      }
      while ( !v23 );
      v33 = 2 * v32 + 2;
    }
    v65 = v33;
    v64 = v31;
    p_dwTlsIndex = &dwTlsIndex;
    *(_DWORD *)&v45.Level = 4;
    v58.Ptr = (ULONGLONG)off_1800E92B8;
    v66 = 0;
    v63 = 4LL;
    *(_DWORD *)&v45.Id = 184549376;
    v45.Keyword = 8LL;
    v58.Size = *(unsigned __int16 *)off_1800E92B8;
    v59 = &unk_1800D7558;
    v58.Reserved = 2;
    v60 = 65;
    v61 = 1;
    v39 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v45, 0LL, 0LL, 6u, &v58);
  }
  if ( !v13 )
  {
    if ( !IsPackageRundownNotificationForStoreLicense2Present()
      || (v28 = PackageRundownNotificationForStoreLicense2(
                  (__int64)&a1[12],
                  *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1[11].Ptr + 11) + 160LL) + 88LL),
                  (__int64)a1[11].Ptr + 228),
          v28 >= 0) )
    {
      v28 = 0;
    }
    if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
    {
      v44 = a2[-4].Ptr;
      v29 = (const wchar_t *)&a2[3];
      v39 = v28;
      v56 = &v44;
      v57 = 8LL;
      if ( a2 == (_RTL_SRWLOCK *)-24LL )
      {
        v29 = &word_1800C2A3C;
        v30 = 2;
      }
      else
      {
        do
        {
          v23 = v29[++v19] == 0;
        }
        while ( !v23 );
        v30 = 2 * v19 + 2;
      }
      v53 = v29;
      v54 = v30;
      v51 = &v39;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1800E92B8;
      v55 = 0;
      v52 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 8LL;
      UserData.Size = *(unsigned __int16 *)off_1800E92B8;
      v48 = &unk_1800D77A5;
      UserData.Reserved = 2;
      v49 = 55;
      v50 = 1;
      dwTlsIndex = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
  for ( k = (_RTL_SRWLOCK *)HampAppGetFirstHost((struct _HAM_APPLICATION *)a1);
        k;
        k = HampAppGetNextHost((struct _RM_HAM_ACTIVITY_HOST *)k) )
  {
    if ( k != a2 )
    {
      v24 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        v25 = TlsGetValue(HampLockTrackerId);
        if ( (*(_QWORD *)TlsGetValue(v24) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
        }
        *v25 |= 2uLL;
        ++v25[2];
      }
      RtlAcquireSRWLockExclusive(k);
      LODWORD(k[1].Ptr) = GetCurrentThreadId();
      HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)k, 0);
      if ( HampLockTrackerId != -1 )
      {
        v26 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v27 = *v26;
        if ( (*v26 & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v23 = v26[2]-- == 1;
        if ( v23 )
        {
          *v26 = v27 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      LODWORD(k[1].Ptr) = 0;
      RtlReleaseSRWLockExclusive(k);
    }
  }
LABEL_25:
  HampAppAcquireLockExclusive(a1);
  HampAppExitLicenseWorker((struct _HAM_APPLICATION *)a1);
  if ( HampLockTrackerId != -1 )
  {
    v21 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v22 = *v21;
    if ( (*v21 & 0x20) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v23 = v21[6]-- == 1;
    if ( v23 )
    {
      *v21 = v22 & 0xFFFFFFFFFFFFFFDFuLL;
    }
  }
  LODWORD(a1[74].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 73);
  RmAcquireEnforcementLocks(a2 - 8);
  return 1LL;
}

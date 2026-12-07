/*
 * XREFs of ?HampAppCheckQueueLicenseUpgradeForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ?HampAppExitLicenseWorker@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppRequestLicensingActivityStops@@YAXPEAU_HAM_APPLICATION@@J@Z
 *     ?HampAppTraceWaitForLicenseWorkerForHost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppWaitForFlagChange@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampSystemBeginStoreLicenseAcquisition@@YAJPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_LICENSE_TYPE@@_K@Z
 *     ?HampUserTryGetContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 *     ?HampUserTryRefreshContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall HampAppCheckQueueLicenseUpgradeForHost(_RTL_SRWLOCK *a1, struct _RM_HAM_ACTIVITY_HOST *a2)
{
  unsigned int v2; // ebx
  DWORD v3; // edi
  __int64 v6; // r14
  _QWORD *Value; // rbx
  _RTL_SRWLOCK *v8; // r13
  __int64 *v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 v15; // rcx
  DWORD v16; // edi
  _QWORD *v17; // rbx
  unsigned int Ptr; // ecx
  __int64 *v19; // rax
  __int64 v20; // rcx
  _RTL_SRWLOCK *v21; // r15
  NTSTATUS ContextToken; // edi
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  unsigned __int16 *v27; // rcx
  __int64 v28; // rax
  int v29; // edx
  DWORD v30; // r15d
  _QWORD *v31; // rbx
  int v32; // edi
  __int64 *v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // esi
  DWORD v36; // edi
  _QWORD *v37; // rbx
  __int64 *v39; // rax
  __int64 v40; // rcx
  char v41; // [rsp+50h] [rbp-89h] BYREF
  char v42; // [rsp+51h] [rbp-88h] BYREF
  int v43; // [rsp+54h] [rbp-85h] BYREF
  int v44; // [rsp+58h] [rbp-81h]
  unsigned int v45; // [rsp+5Ch] [rbp-7Dh] BYREF
  NTSTATUS v46; // [rsp+60h] [rbp-79h] BYREF
  unsigned __int64 v47; // [rsp+68h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-69h] BYREF
  __int64 v49; // [rsp+80h] [rbp-59h] BYREF
  __int64 v50; // [rsp+88h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-49h] BYREF
  void *v52; // [rsp+A0h] [rbp-39h]
  int v53; // [rsp+A8h] [rbp-31h]
  int v54; // [rsp+ACh] [rbp-2Dh]
  NTSTATUS *v55; // [rsp+B0h] [rbp-29h]
  __int64 v56; // [rsp+B8h] [rbp-21h]
  unsigned __int16 *v57; // [rsp+C0h] [rbp-19h]
  int v58; // [rsp+C8h] [rbp-11h]
  int v59; // [rsp+CCh] [rbp-Dh]
  __int64 *v60; // [rsp+D0h] [rbp-9h]
  __int64 v61; // [rsp+D8h] [rbp-1h]
  char *v62; // [rsp+E0h] [rbp+7h]
  __int64 v63; // [rsp+E8h] [rbp+Fh]

  v2 = 0;
  v3 = HampLockTrackerId;
  v6 = (*((_QWORD *)a2 + 83) >> 61) & 3LL;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v3) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 0x20uLL;
    ++Value[6];
    v2 = 0;
  }
  v8 = a1 + 73;
  RtlAcquireSRWLockShared(a1 + 73);
  if ( ((LODWORD(a1[77].Ptr) >> 21) & 3) >= (unsigned int)v6 )
  {
    goto LABEL_76;
  }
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
  v44 = 0;
  if ( HampLockTrackerId != -1 )
  {
    v12 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v13 = *v12;
    if ( (*v12 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v11 = v12[2]-- == 1;
    if ( v11 )
    {
      *v12 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  v14 = 64LL;
  v15 = 64LL;
  if ( a2 )
  {
    v15 = (__int64)a2;
  }
  *(_DWORD *)(v15 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v15);
  RmpReleaseGlobalLock();
  v16 = HampLockTrackerId;
  v43 = 1;
  if ( HampLockTrackerId != -1 )
  {
    v17 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v16) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v17 |= 0x20uLL;
    ++v17[6];
    v2 = 0;
  }
  RtlAcquireSRWLockExclusive(a1 + 73);
  LODWORD(a1[74].Ptr) = GetCurrentThreadId();
  Ptr = (unsigned int)a1[77].Ptr;
  if ( ((Ptr >> 21) & 3) < (unsigned int)v6 )
  {
    while ( (Ptr & 0x100000) != 0 )
    {
      HampAppTraceWaitForLicenseWorkerForHost(a2);
      HampAppWaitForFlagChange((struct _HAM_APPLICATION *)a1);
      Ptr = (unsigned int)a1[77].Ptr;
      if ( ((Ptr >> 21) & 3) >= (unsigned int)v6 )
      {
        goto LABEL_63;
      }
    }
    LODWORD(a1[77].Ptr) = Ptr | 0x100000;
    if ( HampLockTrackerId != -1 )
    {
      v19 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v20 = *v19;
      if ( (*v19 & 0x20) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v11 = v19[6]-- == 1;
      if ( v11 )
      {
        *v19 = v20 & 0xFFFFFFFFFFFFFFDFuLL;
      }
    }
    LODWORD(a1[74].Ptr) = 0;
    RtlReleaseSRWLockExclusive(a1 + 73);
    v21 = (_RTL_SRWLOCK *)*((_QWORD *)a1[11].Ptr + 11);
    ContextToken = HampUserTryGetContextToken(v21, &v47);
    v23 = 32LL;
    if ( ContextToken >= 0 )
    {
      while ( 1 )
      {
        ContextToken = HampSystemBeginStoreLicenseAcquisition((__int64)a1, v23, v6, v47);
        if ( ContextToken >= 0 )
        {
          break;
        }
        if ( v2 )
        {
          goto LABEL_42;
        }
        ContextToken = HampUserTryRefreshContextToken(v21, &v47);
        if ( ContextToken < 0 )
        {
          goto LABEL_42;
        }
        v2 = 1;
      }
      if ( v2 && (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
      {
        v43 = v2;
        v41 = v6;
        v26 = 32LL;
        v45 = ContextToken;
        if ( a2 )
        {
          v26 = (__int64)a2 - 32;
        }
        v49 = *(_QWORD *)v26;
        *(_QWORD *)&EventDescriptor.Id = (char *)a2 + 24;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v26,
          byte_1800C29BD,
          v24,
          v25,
          (__int64)&v45,
          (unsigned __int16 **)&EventDescriptor,
          (__int64)&v49,
          (__int64)&v41,
          (__int64)&v43);
      }
LABEL_42:
      v23 = 32LL;
    }
    if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
    {
      v42 = v6;
      v46 = ContextToken;
      if ( a2 )
      {
        v23 = (__int64)a2 - 32;
      }
      v61 = 8LL;
      v27 = (unsigned __int16 *)((char *)a2 + 24);
      v63 = 1LL;
      v50 = *(_QWORD *)v23;
      v62 = &v42;
      v60 = &v50;
      if ( a2 == (struct _RM_HAM_ACTIVITY_HOST *)-24LL )
      {
        v27 = word_1800B66B4;
        v29 = 2;
      }
      else
      {
        v28 = -1LL;
        do
        {
          v11 = v27[++v28] == 0;
        }
        while ( !v11 );
        v29 = 2 * v28 + 2;
      }
      v57 = v27;
      v55 = &v46;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1800DB220;
      v58 = v29;
      v59 = 0;
      v56 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 8LL;
      UserData.Size = *(unsigned __int16 *)off_1800DB220;
      v52 = &unk_1800C2A29;
      UserData.Reserved = 2;
      v53 = 62;
      v54 = 1;
      v45 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
    }
    if ( ContextToken < 0 )
    {
      HampAppRequestLicensingActivityStops((struct _HAM_APPLICATION *)a1, ContextToken);
    }
    v43 = 1;
    v30 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v31 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v30) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v31 |= 0x20uLL;
      ++v31[6];
    }
    RtlAcquireSRWLockExclusive(a1 + 73);
    LODWORD(a1[74].Ptr) = GetCurrentThreadId();
    if ( ContextToken >= 0 )
    {
      LODWORD(a1[77].Ptr) &= 0xFF9FFFFF;
      LODWORD(a1[77].Ptr) |= (_DWORD)v6 << 21;
    }
    HampAppExitLicenseWorker((struct _HAM_APPLICATION *)a1);
    v14 = 64LL;
  }
LABEL_63:
  v32 = v44;
  if ( HampLockTrackerId != -1 )
  {
    v33 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v34 = *v33;
    if ( (*v33 & 0x20) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v11 = v33[6]-- == 1;
    if ( v11 )
    {
      *v33 = v34 & 0xFFFFFFFFFFFFFFDFuLL;
    }
  }
  LODWORD(a1[74].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 73);
  v35 = v43;
  v2 = v43;
  if ( v32 )
  {
LABEL_76:
    if ( HampLockTrackerId != -1 )
    {
      v39 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v40 = *v39;
      if ( (*v39 & 0x20) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v11 = v39[6]-- == 1;
      if ( v11 )
      {
        *v39 = v40 & 0xFFFFFFFFFFFFFFDFuLL;
      }
    }
    RtlReleaseSRWLockShared(v8);
    return v2;
  }
  else
  {
    RmpAcquireGlobalLock();
    v36 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v37 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v36) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v37 |= 2uLL;
      ++v37[2];
    }
    if ( a2 )
    {
      v14 = (__int64)a2;
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v14);
    *(_DWORD *)(v14 + 8) = GetCurrentThreadId();
    return v35;
  }
}

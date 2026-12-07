/*
 * XREFs of ?HampHostRundown@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpActivityHostRemoveFromTables@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampDepGroupInvalidateDependency@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampDepGroupRemoveHost@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     CempLockTrackerMarkAcquired
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampHostRundown(struct _RM_HAM_ACTIVITY_HOST *a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int16 *v4; // rdx
  char *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  bool v9; // zf
  int v10; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v12; // ecx
  __int64 *Value; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  struct _HAM_HOST_DEPENDENCY *v16; // rcx
  char *v17; // rcx
  _RTL_SRWLOCK *v18; // rsi
  __int64 v19; // rdx
  DWORD v20; // r14d
  _QWORD *v21; // rsi
  DWORD v22; // eax
  __int64 v23; // rdx
  char *v24; // rcx
  __int64 *v25; // rax
  char v26; // al
  __int64 v27; // rcx
  char v28; // [rsp+30h] [rbp-89h] BYREF
  char v29; // [rsp+31h] [rbp-88h] BYREF
  _DWORD v30[3]; // [rsp+34h] [rbp-85h] BYREF
  __int64 v31; // [rsp+40h] [rbp-79h] BYREF
  __int64 v32; // [rsp+48h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-59h] BYREF
  void *v35; // [rsp+70h] [rbp-49h]
  int v36; // [rsp+78h] [rbp-41h]
  int v37; // [rsp+7Ch] [rbp-3Dh]
  unsigned __int16 *v38; // [rsp+80h] [rbp-39h]
  int v39; // [rsp+88h] [rbp-31h]
  int v40; // [rsp+8Ch] [rbp-2Dh]
  __int64 *v41; // [rsp+90h] [rbp-29h]
  __int64 v42; // [rsp+98h] [rbp-21h]
  char *v43; // [rsp+A0h] [rbp-19h]
  __int64 v44; // [rsp+A8h] [rbp-11h]
  char *v45; // [rsp+B0h] [rbp-9h]
  __int64 v46; // [rsp+B8h] [rbp-1h]
  _DWORD *v47; // [rsp+C0h] [rbp+7h]
  __int64 v48; // [rsp+C8h] [rbp+Fh]
  __int64 v49; // [rsp+D0h] [rbp+17h]
  int v50; // [rsp+D8h] [rbp+1Fh]
  int v51; // [rsp+DCh] [rbp+23h]
  __int64 *v52; // [rsp+E0h] [rbp+27h]
  __int64 v53; // [rsp+E8h] [rbp+2Fh]

  v2 = *((_QWORD *)a1 + 99);
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v4 = (unsigned __int16 *)((char *)a1 + 24);
    v31 = *((_QWORD *)a1 + 102);
    v5 = (char *)a1 + 488;
    v53 = 8LL;
    v6 = 552LL;
    if ( a1 )
    {
      v6 = (__int64)v5;
    }
    v30[0] = *((_DWORD *)a1 + 139);
    v28 = *((_BYTE *)a1 + 592);
    v29 = *((_BYTE *)a1 + 560);
    v32 = *((_QWORD *)a1 - 4);
    v52 = &v31;
    v7 = *(unsigned __int8 *)(v6 + 1);
    v49 = v6;
    v51 = 0;
    v48 = 4LL;
    v46 = 1LL;
    v50 = 4 * v7 + 8;
    v47 = v30;
    v45 = &v28;
    v43 = &v29;
    v41 = &v32;
    v44 = 1LL;
    v42 = 8LL;
    if ( a1 == (struct _RM_HAM_ACTIVITY_HOST *)-24LL )
    {
      v4 = word_1800B66B4;
      v10 = 2;
    }
    else
    {
      v8 = -1LL;
      do
      {
        v9 = v4[++v8] == 0;
      }
      while ( !v9 );
      v10 = 2 * v8 + 2;
    }
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800DB220;
    v39 = v10;
    v38 = v4;
    v40 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_1800DB220;
    v35 = &unk_1800BFE37;
    UserData.Reserved = 2;
    v36 = 81;
    v37 = 1;
    v30[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 9u, &UserData);
  }
  CempLockTrackerMarkAcquired(HampLockTrackerId, a2, 1u, 0);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1);
  CurrentThreadId = GetCurrentThreadId();
  v12 = HampLockTrackerId;
  *((_DWORD *)a1 + 2) = CurrentThreadId;
  *((_QWORD *)a1 + 83) |= 0x100000000000000uLL;
  if ( v12 != -1 )
  {
    Value = (__int64 *)TlsGetValue(v12);
    v14 = *Value;
    if ( (*Value & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v9 = Value[2]-- == 1;
    if ( v9 )
    {
      *Value = v14 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *((_DWORD *)a1 + 2) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
  v16 = (struct _HAM_HOST_DEPENDENCY *)*((_QWORD *)a1 + 89);
  if ( v16 )
  {
    HampDepGroupInvalidateDependency(v16, v15);
  }
  v17 = (char *)*((_QWORD *)a1 + 88);
  if ( v17 )
  {
    HampDepGroupRemoveHost(v17, (_RTL_BALANCED_NODE *)a1);
  }
  if ( v2 )
  {
    v18 = *(_RTL_SRWLOCK **)(v2 + 88);
    if ( a1 == v18[41].Ptr )
    {
      HampPkgAcquireLockExclusive(v18);
      v18[41].Ptr = 0LL;
      HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v18, v19);
    }
    v20 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v21 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v20) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v21 |= 0x20uLL;
      ++v21[6];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v2 + 584));
    v22 = GetCurrentThreadId();
    v24 = (char *)a1 + 824;
    *(_DWORD *)(v2 + 592) = v22;
    if ( *((_QWORD *)a1 + 103) && *((_QWORD *)a1 + 104) )
    {
      v23 = *(_QWORD *)v24;
      if ( *(char **)(*(_QWORD *)v24 + 8LL) != v24 || (v25 = (__int64 *)*((_QWORD *)a1 + 104), (char *)*v25 != v24) )
      {
        __fastfail(3u);
      }
      *v25 = v23;
      *(_QWORD *)(v23 + 8) = v25;
    }
    v26 = *((_BYTE *)a1 + 592);
    if ( v26 )
    {
      if ( v26 == 1 && a1 == *(struct _RM_HAM_ACTIVITY_HOST **)(v2 + 576) )
      {
        *(_QWORD *)(v2 + 576) = 0LL;
      }
    }
    else if ( a1 == *(struct _RM_HAM_ACTIVITY_HOST **)(v2 + 568) )
    {
      *(_QWORD *)(v2 + 568) = 0LL;
    }
    CempLockTrackerMarkReleased(HampLockTrackerId, v23, 5u);
    *(_DWORD *)(v2 + 592) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v2 + 584));
  }
  v27 = *((_QWORD *)a1 + 100);
  if ( v27 )
  {
    v9 = (*(_QWORD *)(v27 + 600))-- == 1LL;
    if ( v9 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(v27 - 64));
    }
  }
}

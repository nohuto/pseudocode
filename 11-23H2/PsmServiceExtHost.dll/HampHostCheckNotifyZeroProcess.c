/*
 * XREFs of ?HampHostCheckNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?OnApplicationTerminated@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_PSM_HOST_INFO@@@Z
 * Callees:
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CempLockSleepConditionVariableExclusive
 */

void __fastcall HampHostCheckNotifyZeroProcess(PRTL_SRWLOCK SRWLock)
{
  DWORD v2; // esi
  unsigned int v3; // r15d
  _QWORD *Value; // rdi
  unsigned __int64 Ptr; // rax
  __int64 v6; // r13
  int v7; // edi
  __int64 v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v13; // r11
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rsi
  char v20; // al
  __int64 v21; // rcx
  DWORD v22; // esi
  _QWORD *v23; // rdi
  __int64 *v24; // rax
  __int64 v25; // rcx
  struct _RM_ACTIVITY_HOST *v26; // rcx
  PRTL_SRWLOCK v27; // rbx
  __int64 v28; // rax
  int v29; // ecx
  char v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-ACh] BYREF
  PVOID v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR v35; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+88h] [rbp-78h] BYREF
  void *v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+A0h] [rbp-60h]
  int v39; // [rsp+A4h] [rbp-5Ch]
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+B0h] [rbp-50h] BYREF
  void *v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  PRTL_SRWLOCK v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+D8h] [rbp-28h]
  int v46; // [rsp+DCh] [rbp-24h]
  PVOID *v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  char *v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]

  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 0x40) != 0 && (qword_1800DB230 & 0x40) == qword_1800DB230 )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800DB220;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1800DB220;
    v37 = &unk_1800BFA7F;
    UserData.Reserved = 2;
    v38 = 27;
    v39 = 1;
    v31 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  v2 = HampLockTrackerId;
  v3 = 0;
  v31 = 0;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v2) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  RtlAcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  Ptr = (unsigned __int64)SRWLock[83].Ptr;
  v6 = 624LL;
  if ( (Ptr & 0x800000000LL) != 0 )
  {
    v7 = 1;
  }
  else
  {
    LODWORD(v32) = 0;
    v7 = 0;
    if ( (Ptr & 0x1000000000000LL) != 0 )
    {
      do
      {
        CempLockSleepConditionVariableExclusive(SRWLock, (PRTL_CONDITION_VARIABLE)&SRWLock[87], 0LL);
        Ptr = (unsigned __int64)SRWLock[83].Ptr;
      }
      while ( (Ptr & 0x1000000000000LL) != 0 );
      v7 = 0;
    }
    v8 = Ptr | 0x1000000000000LL;
    SRWLock[83].Ptr = (PVOID)v8;
    if ( (v8 & 0x2000000000000LL) != 0 )
    {
      if ( HampLockTrackerId != -1 )
      {
        v9 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v10 = *v9;
        if ( (*v9 & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v11 = v9[2]-- == 1;
        if ( v11 )
        {
          *v9 = v10 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      LODWORD(SRWLock[1].Ptr) = 0;
      RtlReleaseSRWLockExclusive(SRWLock);
      v33 = 0;
      v12 = 48LL;
      if ( SRWLock )
      {
        v12 = (__int64)&SRWLock[-2];
      }
      v13 = 32LL;
      v14 = 624LL;
      v15 = 88LL;
      v16 = 620LL;
      v17 = *(_QWORD *)v12;
      v18 = 656LL;
      v19 = *(_QWORD *)(v17 + 40);
      if ( SRWLock )
      {
        v18 = (__int64)&SRWLock[74];
      }
      v20 = *(_BYTE *)v18;
      v21 = 552LL;
      if ( SRWLock )
      {
        v13 = (__int64)&SRWLock[-4];
        v14 = (__int64)&SRWLock[70];
        v15 = (__int64)&SRWLock[3];
        v16 = (__int64)&SRWLock[69].Ptr + 4;
        v21 = (__int64)&SRWLock[61];
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, int, _QWORD, int *))(v19 + 72))(
        v21,
        *(unsigned int *)v16,
        v15,
        *(unsigned int *)v14,
        *(_QWORD *)v13,
        v20 != 0 ? 4 : 0,
        0LL,
        &v33);
      if ( v33 )
      {
        v22 = HampLockTrackerId;
        if ( HampLockTrackerId != -1 )
        {
          v23 = TlsGetValue(HampLockTrackerId);
          if ( (*(_QWORD *)TlsGetValue(v22) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
          }
          *v23 |= 2uLL;
          ++v23[2];
        }
        RtlAcquireSRWLockExclusive(SRWLock);
        LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
        SRWLock[83].Ptr = (PVOID)((unsigned __int64)SRWLock[83].Ptr & ~0x1000000000000uLL);
        RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)&SRWLock[87]);
        v7 = 0;
      }
      else
      {
        HampHostNotifyZeroProcess((__int64)SRWLock, 0, 0, 0, &v31);
        SRWLock[83].Ptr = (PVOID)((unsigned __int64)SRWLock[83].Ptr & ~0x1000000000000uLL);
        RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)&SRWLock[87]);
        v3 = v31;
        v7 = (int)v32;
      }
    }
    else
    {
      SRWLock[83].Ptr = (PVOID)((unsigned __int64)SRWLock[83].Ptr & ~0x1000000000000uLL);
      RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)&SRWLock[87]);
    }
  }
  if ( HampLockTrackerId != -1 )
  {
    v24 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v25 = *v24;
    if ( (*v24 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v11 = v24[2]-- == 1;
    if ( v11 )
    {
      *v24 = v25 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  LODWORD(SRWLock[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(SRWLock);
  if ( v7 )
  {
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)&SRWLock[87]);
  }
  if ( v3 )
  {
    RmpAcquireGlobalLock();
    v11 = SRWLock[75].Ptr-- == (PVOID)1;
    if ( v11 )
    {
      v26 = 0LL;
      if ( SRWLock )
      {
        v26 = (struct _RM_ACTIVITY_HOST *)&SRWLock[-8];
      }
      RmpActivityHostCheckQueueDelete(v26);
    }
    RmpReleaseGlobalLock();
  }
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v50 = 1LL;
    v48 = 8LL;
    if ( SRWLock )
    {
      v6 = (__int64)&SRWLock[70];
    }
    v30 = *(_BYTE *)v6;
    v32 = SRWLock[-4].Ptr;
    v49 = &v30;
    v47 = &v32;
    v27 = SRWLock + 3;
    if ( v27 )
    {
      v28 = -1LL;
      do
      {
        v11 = *((_WORD *)&v27->Ptr + ++v28) == 0;
      }
      while ( !v11 );
      v29 = 2 * v28 + 2;
    }
    else
    {
      v27 = (PRTL_SRWLOCK)word_1800B66B4;
      v29 = 2;
    }
    *(_DWORD *)&v35.Level = 516;
    v40.Ptr = (ULONGLONG)off_1800DB220;
    v45 = v29;
    v44 = v27;
    v46 = 0;
    *(_DWORD *)&v35.Id = 184549376;
    v35.Keyword = 8LL;
    v40.Size = *(unsigned __int16 *)off_1800DB220;
    v41 = &unk_1800BF9D6;
    v40.Reserved = 2;
    v42 = 53;
    v43 = 1;
    v31 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &v35, 0LL, 0LL, 5u, &v40);
  }
}

/*
 * XREFs of ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 * Callers:
 *     ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?HampActStop@@YAJPEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?HampActCheckEnterDependencyWorker@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActIssueStopRequestCallback@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActResetToStopped@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActSetPendState@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostDepDestroy@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?RmHamHostUpdateSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _tlgKeywordOn
 */

void __fastcall HampActEndStateChange(struct _HAM_ACTIVITY *a1, int a2)
{
  DWORD v2; // esi
  __int64 v4; // rbp
  _QWORD *Value; // rbx
  struct _RM_HAM_ACTIVITY_HOST *v7; // rcx
  char v8; // al
  BOOL v9; // r14d
  __int64 v10; // rcx
  struct _HAM_DEPENDENCY_GROUP *v11; // r15
  struct _HAM_DEPENDENCY_GROUP *v12; // rbx
  int v13; // ebp
  unsigned int v14; // ebp
  struct _HAM_HOST_DEPENDENCY *v15; // rbx
  __int64 v16; // rsi
  __int64 *v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v20; // rsi
  struct _HOST_ACTIVITY_MANAGER *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  char v25; // [rsp+80h] [rbp+8h] BYREF
  char v26; // [rsp+88h] [rbp+10h] BYREF
  __int64 v27; // [rsp+90h] [rbp+18h] BYREF

  v2 = HampLockTrackerId;
  v4 = *((_QWORD *)a1 + 10);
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
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v4);
  *(_DWORD *)(v4 + 8) = GetCurrentThreadId();
  if ( a2 )
  {
    if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 8LL) )
    {
      v26 = *((_BYTE *)a1 + 562);
      v27 = *((_QWORD *)a1 + 5);
      v25 = 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v22,
        (unsigned __int8 *)&unk_1800D6B53,
        v23,
        v24,
        (__int64)&v27,
        (__int64)&v25,
        (__int64)&v26);
    }
    *((_BYTE *)a1 + 562) = 1;
    HampActSetPendState((__int64)a1, 6u);
    HampActResetToStopped(a1);
  }
  v7 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 10);
  *((_DWORD *)a1 + 138) &= ~1u;
  HampHostUpdateActivityState(v7);
  if ( (unsigned __int8)(*((_BYTE *)a1 + 562) - 2) <= 1u && (*((_DWORD *)a1 + 138) & 0x300) != 0 )
  {
    HampActIssueStopRequestCallback(a1, 0);
  }
  v8 = *((_BYTE *)a1 + 562);
  v9 = (v8 == 1 || v8 == 4) && ((*((_DWORD *)a1 + 30) & 0x20C) != 0 || (*((_DWORD *)a1 + 28) & 0x4000) != 0);
  v10 = *((_QWORD *)a1 + 10);
  v11 = 0LL;
  v12 = *(struct _HAM_DEPENDENCY_GROUP **)(v10 + 704);
  if ( v12 )
  {
    HampActCheckEnterDependencyWorker(a1);
    v14 = *((_DWORD *)a1 + 138);
    *((_DWORD *)a1 + 138) = v14 & 0xFFFFFFFD;
    v13 = (v14 >> 1) & 1;
    if ( v13 )
    {
      v11 = v12;
    }
  }
  else
  {
    v13 = 0;
    HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v10, 0);
  }
  if ( !a2 && *((_BYTE *)a1 + 562) == 4 )
  {
    v15 = (struct _HAM_HOST_DEPENDENCY *)*((_QWORD *)a1 + 9);
    *((_QWORD *)a1 + 9) = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = *((_QWORD *)a1 + 10);
  if ( HampLockTrackerId != -1 )
  {
    v17 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v18 = *v17;
    if ( (*v17 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v17[2]-- == 1 )
    {
      *v17 = v18 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v16 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v16);
  RtlWakeAddressAll((char *)a1 + 552);
  if ( v15 )
  {
    HampHostDepDestroy(v15);
  }
  if ( v9 )
  {
    v20 = *((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
    HampManagerAcquireLockExclusive(*(struct _HOST_ACTIVITY_MANAGER **)(v20 + 120));
    v21 = *(struct _HOST_ACTIVITY_MANAGER **)(v20 + 120);
    if ( *(_DWORD *)(v20 + 228) )
    {
      ++*(_QWORD *)(v20 + 240);
      HampManagerReleaseLockExclusive(v21);
      RtlWakeAddressAll((PVOID)(v20 + 240));
    }
    else
    {
      HampManagerReleaseLockExclusive(v21);
    }
  }
  if ( v13 )
  {
    HampDepGroupRunStateChangeWorker(v11);
  }
  RmHamHostUpdateSettings(*((_RTL_SRWLOCK **)a1 + 10));
}

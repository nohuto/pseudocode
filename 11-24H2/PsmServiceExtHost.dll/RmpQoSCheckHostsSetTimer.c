/*
 * XREFs of ?RmpQoSCheckHostsSetTimer@@YAXPEAU_RM_QOS_CONTEXT@@_K@Z
 * Callers:
 *     ?RmpQoSEnableDisableForHost@@YAJPEAU_RM_ACTIVITY_HOST@@K@Z
 *     ?RmpQoSWatchdogCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpQoSGetEarliestHostInfo@@YAPEAU_RM_ACTIVITY_ENFORCEMENT_INFO@@PEAU_RM_QOS_CONTEXT@@@Z
 *     CempListEntryRemoveAndClear
 */

void __fastcall RmpQoSCheckHostsSetTimer(struct _RM_QOS_CONTEXT *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  struct _RM_ACTIVITY_ENFORCEMENT_INFO *v6; // rax
  LARGE_INTEGER *p_DueTime; // rdx
  ULONG v8; // r9d
  _RTL_SRWLOCK *v9; // r15
  DWORD v10; // ebp
  _QWORD *Value; // rsi
  __int64 *v12; // rax
  __int64 v13; // rdx
  PVOID Ptr; // [rsp+60h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+70h] [rbp+18h] BYREF

  if ( *(struct _RM_QOS_CONTEXT **)a1 != a1 )
  {
    v6 = (struct _RM_ACTIVITY_ENFORCEMENT_INFO *)(*(_QWORD *)a1 - 88LL);
    if ( *(_QWORD *)a1 != 88LL )
    {
      do
      {
        if ( *((_QWORD *)v6 + 15) > a2 )
        {
          break;
        }
        v9 = (_RTL_SRWLOCK *)((char *)v6 - 1192);
        if ( (unsigned int)dword_1800E9278 > 4
          && (byte_1800E9288 & 0x19) != 0
          && (qword_1800E9290 & 0x19) == qword_1800E9290 )
        {
          Ptr = v9[4].Ptr;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)&dword_1800E9278,
            byte_1800DB106,
            a3,
            a4,
            (__int64)&Ptr);
        }
        v10 = HampLockTrackerId;
        if ( HampLockTrackerId != -1 )
        {
          Value = TlsGetValue(HampLockTrackerId);
          if ( (*(_QWORD *)TlsGetValue(v10) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
          }
          *Value |= 2uLL;
          ++Value[2];
        }
        RtlAcquireSRWLockExclusive(v9 + 8);
        LODWORD(v9[9].Ptr) = GetCurrentThreadId();
        v9[91].Ptr = (PVOID)((unsigned __int64)v9[91].Ptr | 0x4000000000000LL);
        HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)&v9[8], 0);
        if ( HampLockTrackerId != -1 )
        {
          v12 = (__int64 *)TlsGetValue(HampLockTrackerId);
          v13 = *v12;
          if ( (*v12 & 2) == 0 )
          {
            NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
          }
          if ( v12[2]-- == 1 )
          {
            *v12 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
          }
        }
        LODWORD(v9[9].Ptr) = 0;
        RtlReleaseSRWLockExclusive(v9 + 8);
        CempListEntryRemoveAndClear(&v9[160].Ptr);
        RmpObjectRelease((char *)v9);
        v6 = RmpQoSGetEarliestHostInfo(a1);
      }
      while ( v6 );
    }
  }
  if ( *(struct _RM_QOS_CONTEXT **)a1 == a1 || *(_QWORD *)a1 == 88LL )
  {
    v8 = 0;
    p_DueTime = 0LL;
  }
  else
  {
    p_DueTime = &DueTime;
    v8 = *((_DWORD *)a1 + 7);
    DueTime = *(LARGE_INTEGER *)(*(_QWORD *)a1 - 88LL + 120);
  }
  TpSetTimer(*((PTP_TIMER *)a1 + 2), p_DueTime, 0, v8);
}

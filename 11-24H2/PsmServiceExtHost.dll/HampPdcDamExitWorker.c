/*
 * XREFs of ?HampPdcDamExitWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostIsResumed@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcEndBoostForPhaseExit@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampSystemCheckNotifyForPowerChange@@YAXE@Z
 *     ?HampSystemNotificationClientAcknowledge@@YAXPEAXJ@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall HampPdcDamExitWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  _RTL_SRWLOCK *v4; // rdi
  int v5; // ebx
  struct _HAM_RC_TREE_NODE *v6; // r12
  _RTL_SRWLOCK *v7; // rcx
  int v8; // r14d
  struct _RM_HAM_ACTIVITY_HOST *NextHost; // rdi
  int v10; // edx
  DWORD v11; // ebp
  _QWORD *Value; // rbx
  __int64 *v13; // rax
  __int64 v14; // rcx
  int IsResumed; // ebx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // [rsp+40h] [rbp-E8h] BYREF
  __int64 CompareAddress; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-D8h] BYREF
  const wchar_t *v23; // [rsp+58h] [rbp-D0h] BYREF
  _BYTE v24[144]; // [rsp+60h] [rbp-C8h] BYREF

  memset_0(v24, 0, 0x88uLL);
  CompareAddress = 0LL;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v24);
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 0x40) != 0 && (qword_1800E92C8 & 0x40) == qword_1800E92C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D71A8);
  }
  v4 = *(_RTL_SRWLOCK **)Context;
  HampManagerAcquireLockShared(*(_RTL_SRWLOCK **)Context);
  v5 = *((_DWORD *)Context + 28);
  HampManagerReleaseLockShared(*(_RTL_SRWLOCK **)Context);
  if ( !v5 )
  {
    v6 = (struct _HAM_RC_TREE_NODE *)&v4[44];
    while ( 1 )
    {
      HampManagerAcquireLockShared(*(_RTL_SRWLOCK **)Context);
      v7 = *(_RTL_SRWLOCK **)Context;
      CompareAddress = *((_QWORD *)Context + 15);
      HampManagerReleaseLockShared(v7);
      v8 = 1;
      NextHost = HampHostEnumerateHostsInNode(v6, 0, 0LL);
      if ( !NextHost )
      {
        break;
      }
      do
      {
        v11 = HampLockTrackerId;
        if ( HampLockTrackerId != -1 )
        {
          Value = TlsGetValue(HampLockTrackerId);
          if ( (*(_QWORD *)TlsGetValue(v11) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
          }
          *Value |= 2uLL;
          ++Value[2];
        }
        RtlAcquireSRWLockShared((PRTL_SRWLOCK)NextHost);
        if ( (*((_BYTE *)NextHost + 672) & 0x20) == 0 || (*((_DWORD *)NextHost + 166) & 0x30000) != 0 )
        {
          if ( HampLockTrackerId != -1 )
          {
            v13 = (__int64 *)TlsGetValue(HampLockTrackerId);
            v14 = *v13;
            if ( (*v13 & 2) == 0 )
            {
              NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
            }
            if ( v13[2]-- == 1 )
            {
              *v13 = v14 & 0xFFFFFFFFFFFFFFFDuLL;
            }
          }
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)NextHost);
        }
        else
        {
          IsResumed = HampHostIsResumed(NextHost);
          HampHostReleaseLockSharedEx((_RTL_SRWLOCK *)NextHost);
          v8 &= IsResumed;
          if ( !IsResumed
            && (unsigned int)dword_1800E92B0 > 4
            && (qword_1800E92C0 & 0x40) != 0
            && (qword_1800E92C8 & 0x40) == qword_1800E92C8 )
          {
            v22 = *((_QWORD *)NextHost - 4);
            v20 = *((_DWORD *)NextHost + 140);
            v23 = (const wchar_t *)((char *)NextHost + 24);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v17,
              byte_1800D73C8,
              v18,
              v19,
              &v23,
              (__int64)&v20,
              (__int64)&v22);
          }
        }
        NextHost = HampManagerGetNextHost(NextHost);
      }
      while ( NextHost );
      if ( v8 )
      {
        break;
      }
      RtlWaitOnAddress(Context + 120, &CompareAddress, 8uLL, 0LL);
    }
  }
  HampSystemCheckNotifyForPowerChange(0);
  HampSystemNotificationClientAcknowledge(*((_QWORD *)Context + 2), v10);
  HampPdcEndBoostForPhaseExit((struct _HOST_ACTIVITY_MANAGER **)Context);
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 0x40) != 0 && (qword_1800E92C8 & 0x40) == qword_1800E92C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D7344);
  }
}

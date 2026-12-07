/*
 * XREFs of ?HampPdcDamExitWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostIsResumed@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIsTerminateQueued@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcEndBoostForPhaseExit@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampSystemCheckNotifyForPowerChange@@YAXE@Z
 *     ?HampSystemNotificationClientAcknowledge@@YAXPEAXJ@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampPdcDamExitWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _RTL_SRWLOCK *v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _RTL_SRWLOCK *v10; // r15
  _RTL_SRWLOCK *v11; // rcx
  __int64 v12; // rdx
  int v13; // ebp
  struct _RM_HAM_ACTIVITY_HOST *NextHost; // rdi
  __int64 v15; // rdx
  struct _RM_HAM_ACTIVITY_HOST *v16; // rcx
  BOOL IsResumed; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // edx
  __int64 v23; // rcx
  int v24; // [rsp+40h] [rbp-108h] BYREF
  __int64 v25; // [rsp+48h] [rbp-100h] BYREF
  unsigned __int16 *v26; // [rsp+50h] [rbp-F8h] BYREF
  __int64 CompareAddress; // [rsp+58h] [rbp-F0h] BYREF
  _BYTE v28[144]; // [rsp+60h] [rbp-E8h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+F0h] [rbp-58h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v28);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(v5, (unsigned __int8 *)dword_1800C25C7, 0LL, 0LL, 2u, &v29);
  }
  v6 = *(_RTL_SRWLOCK **)Context;
  HampManagerAcquireLockShared(*(_RTL_SRWLOCK **)Context, v4);
  v7 = *((_DWORD *)Context + 28);
  HampManagerReleaseLockShared(*(_RTL_SRWLOCK **)Context, v8);
  if ( !v7 )
  {
    v10 = v6 + 44;
    while ( 1 )
    {
      HampManagerAcquireLockShared(*(_RTL_SRWLOCK **)Context, v9);
      v11 = *(_RTL_SRWLOCK **)Context;
      CompareAddress = *((_QWORD *)Context + 15);
      HampManagerReleaseLockShared(v11, v12);
      v13 = 1;
      NextHost = HampHostEnumerateHostsInNode(v10, 0, 0LL);
      if ( !NextHost )
      {
        break;
      }
      do
      {
        HampHostAcquireLockSharedEx((_RTL_SRWLOCK *)NextHost, 0LL);
        if ( (*((_BYTE *)NextHost + 672) & 0x20) == 0 || HampHostIsTerminateQueued(NextHost) )
        {
          CempLockTrackerMarkReleased(HampLockTrackerId, v15, 1u);
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)NextHost);
        }
        else
        {
          IsResumed = HampHostIsResumed(v16);
          CempLockTrackerMarkReleased(HampLockTrackerId, v18, 1u);
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)NextHost);
          v13 &= IsResumed;
          if ( !IsResumed && (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
          {
            v25 = *((_QWORD *)NextHost - 4);
            v24 = *((_DWORD *)NextHost + 140);
            v26 = (unsigned __int16 *)((char *)NextHost + 24);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v19,
              byte_1800C27F0,
              v20,
              v21,
              &v26,
              (__int64)&v24,
              (__int64)&v25);
          }
        }
        NextHost = HampManagerGetNextHost(NextHost);
      }
      while ( NextHost );
      if ( v13 )
      {
        break;
      }
      RtlWaitOnAddress(Context + 120, &CompareAddress, 8uLL, 0LL);
    }
  }
  HampSystemCheckNotifyForPowerChange(0);
  HampSystemNotificationClientAcknowledge(*((_QWORD *)Context + 2), v22);
  HampPdcEndBoostForPhaseExit((PRTL_SRWLOCK *)Context);
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(v23, (unsigned __int8 *)dword_1800C276C, 0LL, 0LL, 2u, &v29);
  }
}

/*
 * XREFs of ?HampPdcPlmWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcPlmUpdateState@@YAKPEAU_HAM_PDC_CONTEXT@@KK@Z
 *     ?HampPdcSetCurrentThreadWorker@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampSlsEndScenarioInstance@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@@Z
 *     ?HampSystemNotificationClientAcknowledge@@YAXPEAXJ@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

void __fastcall HampPdcPlmWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // esi
  __int64 v8; // rdx
  _RTL_SRWLOCK *v9; // rcx
  char v10; // r8
  unsigned int v11; // edx
  unsigned int v12; // edx
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  PRTL_SRWLOCK v17; // rcx
  __int64 v18; // rcx
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 CompareAddress; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  char v23[144]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+E0h] [rbp-20h] BYREF

  v4 = 0;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v23);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(v5, (unsigned __int8 *)dword_1800C260E, 0LL, 0LL, 2u, &v24);
  }
  HampPdcSetCurrentThreadWorker((PRTL_SRWLOCK *)Context);
  v7 = 0;
  *((_QWORD *)Context + 6) = 0LL;
  *((_QWORD *)Context + 7) = 0LL;
  *((_DWORD *)Context + 16) |= 1u;
  while ( 1 )
  {
    HampManagerAcquireLockShared(*(_RTL_SRWLOCK **)Context, v6);
    if ( !*((_DWORD *)Context + 27) )
    {
      break;
    }
    RtlQueryUnbiasedInterruptTime(&InterruptTime);
    v9 = *(_RTL_SRWLOCK **)Context;
    CompareAddress = *((_QWORD *)Context + 15);
    v4 = InterruptTime.QuadPart / 0x2710uLL - *((_DWORD *)Context + 27);
    HampManagerReleaseLockShared(
      v9,
      ((unsigned __int64)InterruptTime.QuadPart * (unsigned __int128)0x346DC5D63886594BuLL) >> 64);
    if ( v7 || v4 <= 0x3A980 )
    {
      v10 = 0;
    }
    else
    {
      v7 = 1;
      v10 = 1;
    }
    if ( !(unsigned int)HampPdcPlmUpdateState((_RTL_SRWLOCK **)Context, v4, v10) )
    {
      goto LABEL_17;
    }
    v11 = *((_DWORD *)Context + 25);
    if ( v4 >= v11 && (v11 = *((_DWORD *)Context + 26), v4 >= v11) )
    {
      v12 = 0;
    }
    else
    {
      v12 = v11 - v4;
    }
    v20 = -10000LL * v12;
    RtlWaitOnAddress(
      Context + 120,
      &CompareAddress,
      8uLL,
      (PLARGE_INTEGER)((unsigned __int64)&v20 & -(__int64)(v12 != 0)));
  }
  HampManagerReleaseLockShared(*(_RTL_SRWLOCK **)Context, v8);
LABEL_17:
  HampSlsEndScenarioInstance((struct _HAM_SLEEP_STUDY_CONTEXT *)(Context + 32));
  HampSystemNotificationClientAcknowledge(*((_QWORD *)Context + 1), v13);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 0x400000000008LL) )
  {
    v22 = 0x1000000LL;
    InterruptTime.LowPart = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v14,
      byte_1800C242F,
      v15,
      v16,
      (__int64)&InterruptTime,
      (__int64)&v22);
  }
  HampManagerAcquireLockExclusive(*(PRTL_SRWLOCK *)Context);
  v17 = *(PRTL_SRWLOCK *)Context;
  *((_DWORD *)Context + 24) = 0;
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v17);
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(v18, (unsigned __int8 *)dword_1800C24C7, 0LL, 0LL, 2u, &v24);
  }
}

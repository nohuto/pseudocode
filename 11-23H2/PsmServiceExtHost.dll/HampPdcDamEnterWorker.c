/*
 * XREFs of ?HampPdcDamEnterWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4@Z
 *     ?HampActRequestStopEx@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_TERMINATE_REASON@@KPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcSetCurrentThreadWorker@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampSystemNotificationClientAcknowledge@@YAXPEAXJ@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

void __fastcall HampPdcDamEnterWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  _RTL_SRWLOCK *v4; // r13
  int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // r15d
  int v9; // edx
  struct _RM_HAM_ACTIVITY_HOST *NextHost; // rsi
  struct _HAM_ACTIVITY *i; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  struct _HAM_ACTIVITY *v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  PRTL_SRWLOCK v17; // rcx
  int v18; // [rsp+48h] [rbp-C0h] BYREF
  int v19; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 CompareAddress; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v24[144]; // [rsp+78h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+108h] [rbp+0h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v24);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C262B,
      0LL,
      0LL,
      2u,
      &v25);
  }
  v4 = *(_RTL_SRWLOCK **)Context;
  v5 = 0;
  HampPdcSetCurrentThreadWorker((PRTL_SRWLOCK *)Context);
  while ( 1 )
  {
    HampManagerAcquireLockShared(*(_RTL_SRWLOCK **)Context, v6);
    if ( !*((_DWORD *)Context + 28) )
    {
      break;
    }
    CompareAddress = *((_QWORD *)Context + 15);
    RtlQueryUnbiasedInterruptTime(&InterruptTime);
    v5 = InterruptTime.QuadPart / 0x2710uLL - *((_DWORD *)Context + 28);
    HampManagerReleaseLockShared(
      *(_RTL_SRWLOCK **)Context,
      ((unsigned __int64)InterruptTime.QuadPart * (unsigned __int128)0x346DC5D63886594BuLL) >> 64);
    v8 = 0;
    NextHost = HampHostEnumerateHostsInNode(v4 + 44, 0, 0LL);
    if ( !NextHost )
    {
      goto LABEL_20;
    }
    do
    {
      HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)NextHost, 0);
      for ( i = HampHostGetFirstActivity(NextHost); ; i = HampHostGetNextActivity(v14) )
      {
        v14 = i;
        if ( !i )
        {
          break;
        }
        if ( (*((_BYTE *)i + 552) & 0x48) == 0
          && (unsigned __int8)(*((_BYTE *)i + 562) - 2) <= 1u
          && (*((_DWORD *)i + 30) & 0x200) != 0 )
        {
          v8 = 1;
          HampActRequestStopEx((__int64)i, 3LL, 4, 0, 6912, 2u, 0LL);
          if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
          {
            v19 = 1;
            v22 = *((_QWORD *)NextHost - 4);
            v18 = *((_DWORD *)NextHost + 140);
            v20 = (__int64)NextHost + 24;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
              (__int64)NextHost + 560,
              byte_1800C264D,
              v12,
              v13,
              (unsigned __int16 **)&v20,
              (__int64)&v18,
              (__int64)&v22,
              (__int64)&v19);
          }
        }
      }
      HampHostReleaseLockExclusiveEx(NextHost);
      NextHost = HampManagerGetNextHost(NextHost);
    }
    while ( NextHost );
    if ( !v8 )
    {
      goto LABEL_20;
    }
    RtlWaitOnAddress(Context + 120, &CompareAddress, 8uLL, 0LL);
  }
  HampManagerReleaseLockShared(*(_RTL_SRWLOCK **)Context, v7);
LABEL_20:
  HampSystemNotificationClientAcknowledge(*((_QWORD *)Context + 2), v9);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 0x400000000008LL) )
  {
    v20 = 0x1000000LL;
    v18 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800DB218,
      byte_1800C26BC,
      v15,
      v16,
      (__int64)&v18,
      (__int64)&v20);
  }
  HampManagerAcquireLockExclusive(*(PRTL_SRWLOCK *)Context);
  v17 = *(PRTL_SRWLOCK *)Context;
  *((_DWORD *)Context + 24) = 0;
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v17);
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C24A5,
      0LL,
      0LL,
      2u,
      &v25);
  }
}

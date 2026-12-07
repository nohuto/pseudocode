/*
 * XREFs of ?HampPdcDamEnterWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4@Z
 *     ?HampActRequestStopEx@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_TERMINATE_REASON@@KPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcResetWorker@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcSetCurrentThreadWorker@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampSystemNotificationClientAcknowledge@@YAXPEAXJ@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CempQueryUnbiasedInterruptTimeMs64
 *     memset_0
 */

void __fastcall HampPdcDamEnterWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  struct _HOST_ACTIVITY_MANAGER *v4; // r13
  int v5; // r14d
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r15d
  struct _RM_HAM_ACTIVITY_HOST *NextHost; // rsi
  struct _HAM_ACTIVITY *FirstActivity; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // [rsp+48h] [rbp-89h] BYREF
  int v16; // [rsp+4Ch] [rbp-85h] BYREF
  __int64 v17; // [rsp+50h] [rbp-81h] BYREF
  __int64 CompareAddress; // [rsp+58h] [rbp-79h] BYREF
  __int64 v19; // [rsp+60h] [rbp-71h] BYREF
  _BYTE v20[144]; // [rsp+68h] [rbp-69h] BYREF

  memset_0(v20, 0, 0x88uLL);
  CompareAddress = 0LL;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v20);
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 0x40) != 0 && (qword_1800E92C8 & 0x40) == qword_1800E92C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D71E6);
  }
  v4 = *(struct _HOST_ACTIVITY_MANAGER **)Context;
  v5 = 0;
  HampPdcSetCurrentThreadWorker((struct _HOST_ACTIVITY_MANAGER **)Context);
  while ( 1 )
  {
    HampManagerAcquireLockShared(*(_RTL_SRWLOCK **)Context);
    if ( !*((_DWORD *)Context + 28) )
    {
      break;
    }
    CompareAddress = *((_QWORD *)Context + 15);
    v5 = CempQueryUnbiasedInterruptTimeMs64() - *((_DWORD *)Context + 28);
    HampManagerReleaseLockShared(*(_RTL_SRWLOCK **)Context);
    v9 = 0;
    NextHost = HampHostEnumerateHostsInNode((struct _HOST_ACTIVITY_MANAGER *)((char *)v4 + 352), 0, 0LL);
    if ( !NextHost )
    {
      goto LABEL_5;
    }
    do
    {
      HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)NextHost, 0);
      FirstActivity = HampHostGetFirstActivity(NextHost);
      if ( FirstActivity )
      {
        do
        {
          if ( (*((_BYTE *)FirstActivity + 552) & 0x48) == 0
            && (unsigned __int8)(*((_BYTE *)FirstActivity + 562) - 2) <= 1u
            && (*((_DWORD *)FirstActivity + 30) & 0x200) != 0 )
          {
            v9 = 1;
            HampActRequestStopEx((__int64)FirstActivity, 3u, 4LL, 0LL, 6912, 2u, 0LL);
            if ( (unsigned int)dword_1800E92B0 > 4
              && (qword_1800E92C0 & 0x40) != 0
              && (qword_1800E92C8 & 0x40) == qword_1800E92C8 )
            {
              v16 = 1;
              v19 = *((_QWORD *)NextHost - 4);
              v15 = *((_DWORD *)NextHost + 140);
              v17 = (__int64)NextHost + 24;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                (__int64)NextHost + 560,
                byte_1800D7208,
                v13,
                v14,
                (const wchar_t **)&v17,
                (__int64)&v15,
                (__int64)&v19,
                (__int64)&v16);
            }
          }
          v12 = *((_QWORD *)FirstActivity + 12);
          if ( v12 == *((_QWORD *)FirstActivity + 10) + 608LL )
          {
            break;
          }
          FirstActivity = (struct _HAM_ACTIVITY *)(v12 - 96);
        }
        while ( v12 != 96 );
      }
      HampHostReleaseLockExclusive(NextHost);
      NextHost = HampManagerGetNextHost(NextHost);
    }
    while ( NextHost );
    if ( !v9 )
    {
      goto LABEL_5;
    }
    RtlWaitOnAddress(Context + 120, &CompareAddress, 8uLL, 0LL);
  }
  HampManagerReleaseLockShared(*(_RTL_SRWLOCK **)Context);
LABEL_5:
  HampSystemNotificationClientAcknowledge(*((_QWORD *)Context + 2), v6);
  if ( (unsigned int)dword_1800E92B0 > 4
    && (qword_1800E92C0 & 0x400000000008LL) != 0
    && (qword_1800E92C8 & 0x400000000008LL) == qword_1800E92C8 )
  {
    v17 = 0x1000000LL;
    v15 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E92B0,
      byte_1800D7294,
      v7,
      v8,
      (__int64)&v15,
      (__int64)&v17);
  }
  HampPdcResetWorker((struct _HOST_ACTIVITY_MANAGER **)Context);
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D707D);
  }
}

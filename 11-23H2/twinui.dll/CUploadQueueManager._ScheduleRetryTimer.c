/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 * Callees:
 *     ??1CRetryTimerRegistration@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CUploadQueueManager::_ScheduleRetryTimer(RTL_SRWLOCK *CallbackContext)
{
  char *v2; // rax
  int Event; // edi
  char v4; // r14
  NTSTATUS v5; // eax
  signed int v6; // eax
  NTSTATUS v7; // eax
  signed int v8; // eax
  __int64 v9; // rdx
  char Ptr; // al
  char *v11; // rax
  __int64 v12; // r8
  void *v13; // rbx
  _EVENT_DATA_DESCRIPTOR v14; // xmm0
  _EVENT_DATA_DESCRIPTOR v15; // xmm2
  _EVENT_DATA_DESCRIPTOR v16; // xmm1
  CRetryTimerRegistration *v17; // rdi
  PVOID CallbackContexta; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+28h] [rbp-D8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v23; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR *v24; // [rsp+58h] [rbp-A8h] BYREF
  char v25; // [rsp+60h] [rbp-A0h]
  _EVENT_DATA_DESCRIPTOR *v26; // [rsp+68h] [rbp-98h]
  char v27; // [rsp+70h] [rbp-90h]
  __m256i v28; // [rsp+80h] [rbp-80h]
  _OWORD v29[12]; // [rsp+A0h] [rbp-60h] BYREF
  __m256i v30; // [rsp+160h] [rbp+60h]
  __int128 v31; // [rsp+180h] [rbp+80h]
  __int128 v32; // [rsp+190h] [rbp+90h]
  __int128 v33; // [rsp+1A0h] [rbp+A0h]
  __int128 v34; // [rsp+1B0h] [rbp+B0h]
  __int128 v35; // [rsp+1C0h] [rbp+C0h]
  __int128 v36; // [rsp+1D0h] [rbp+D0h]
  __int128 v37; // [rsp+1E0h] [rbp+E0h]
  __int128 v38; // [rsp+1F0h] [rbp+F0h]
  __int128 v39; // [rsp+200h] [rbp+100h]
  __int128 v40; // [rsp+210h] [rbp+110h]
  __int128 v41; // [rsp+220h] [rbp+120h]
  __int128 v42; // [rsp+230h] [rbp+130h]
  WNF_STATE_NAME StateName; // [rsp+240h] [rbp+140h] BYREF
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+250h] [rbp+150h] BYREF
  _EVENT_DATA_DESCRIPTOR v45; // [rsp+260h] [rbp+160h] BYREF
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+270h] [rbp+170h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+280h] [rbp+180h] BYREF
  __int128 v48; // [rsp+290h] [rbp+190h] BYREF
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+2A0h] [rbp+1A0h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (char *)CallbackContext[28].Ptr + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += LODWORD(CallbackContext[28].Ptr);
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  SystemTime = 0LL;
  if ( FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime) || (Event = ResultFromKnownLastError(), Event >= 0) )
  {
    memset_0((char *)v29 + 4, 0, 0xBCuLL);
    v28.m256i_i32[0] = 0;
    *(__int64 *)((char *)&v28.m256i_i64[2] + 4) = 0x100000000LL;
    LODWORD(v29[0]) = 0;
    v28.m256i_i32[7] = 1440;
    v4 = 1;
    *(_SYSTEMTIME *)((char *)v28.m256i_i64 + 4) = SystemTime;
    v30 = v28;
    v31 = v29[0];
    v32 = v29[1];
    v33 = v29[2];
    v34 = v29[3];
    v35 = v29[4];
    v36 = v29[5];
    v37 = v29[6];
    v38 = v29[7];
    v39 = v29[8];
    v40 = v29[9];
    v41 = v29[10];
    v42 = v29[11];
    Event = TbCreateEvent(0LL);
    if ( Event >= 0 )
    {
      Event = SebRegisterWellKnownEvent(4LL, (__int64)&v45, 0LL, 0LL);
      if ( Event < 0 )
      {
LABEL_26:
        v49 = v46;
        TbDeleteEvent(0LL, (__int64)&v49);
        return (unsigned int)Event;
      }
      v25 = 1;
      v24 = &v45;
      Event = SebCreateDisplayOnEvent((__int64)&v44, 0LL);
      if ( Event < 0 )
      {
LABEL_25:
        v49 = v45;
        SebDeleteEvent((__int64)&v49, 0LL);
        goto LABEL_26;
      }
      LODWORD(v20) = 0;
      v26 = &v44;
      LODWORD(CallbackContexta) = 2;
      v27 = 1;
      v5 = BiPtAssociateActivationProxy(
             (__int64)&v48,
             (__int64)&StateName,
             (__int64)&v46,
             (__int64)&v24,
             (__int64)CallbackContexta,
             v20,
             0LL);
      v6 = RtlNtStatusToDosError(v5);
      Event = v6;
      if ( v6 > 0 )
      {
        Event = (unsigned __int16)v6 | 0x80070000;
      }
      if ( Event < 0 )
      {
LABEL_24:
        v49 = v44;
        SebDeleteEvent((__int64)&v49, 0LL);
        goto LABEL_25;
      }
      v7 = RtlSubscribeWnfStateChangeNotification(
             &SubscriptionHandle,
             StateName,
             0,
             CUploadQueueManager::_TimerWnfCallback,
             CallbackContext,
             0LL,
             0,
             1u);
      v8 = RtlNtStatusToDosError(v7);
      Event = v8;
      if ( v8 > 0 )
      {
        Event = (unsigned __int16)v8 | 0x80070000;
      }
      if ( Event < 0 )
      {
        goto LABEL_23;
      }
      AcquireSRWLockExclusive(CallbackContext + 24);
      Ptr = (char)CallbackContext[25].Ptr;
      v23 = CallbackContext + 24;
      if ( !Ptr )
      {
        v11 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        v13 = v11;
        if ( v11 )
        {
          v14 = v46;
          v15 = v45;
          v16 = v44;
          *(_QWORD *)v11 = SubscriptionHandle;
          *(_EVENT_DATA_DESCRIPTOR *)(v11 + 8) = v14;
          *(_EVENT_DATA_DESCRIPTOR *)(v11 + 24) = v16;
          *(_EVENT_DATA_DESCRIPTOR *)(v11 + 40) = v15;
          *(_OWORD *)(v11 + 56) = v48;
        }
        else
        {
          v13 = 0LL;
        }
        v17 = (CRetryTimerRegistration *)CallbackContext[26].Ptr;
        CallbackContext[26].Ptr = 0LL;
        if ( v17 )
        {
          CRetryTimerRegistration::~CRetryTimerRegistration(v17);
          operator delete((__int64)v17);
        }
        CallbackContext[26].Ptr = v13;
        if ( v13 )
        {
          LOBYTE(CallbackContext[25].Ptr) = 1;
          Event = 0;
          v4 = 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectedSearch_RetryTimerScheduled,
              v12,
              1u,
              &v49);
          }
        }
        else
        {
          Event = -2147024882;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
      if ( v4 )
      {
LABEL_23:
        LOBYTE(v9) = 1;
        BiPtDisassociateWorkItem((__int64)&v48, v9);
        goto LABEL_24;
      }
    }
  }
  return (unsigned int)Event;
}

/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801D9170
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801D906C (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ??1CRetryTimerRegistration@@QEAA@XZ @ 0x1801D7524 (--1CRetryTimerRegistration@@QEAA@XZ.c)
 */

__int64 __fastcall CUploadQueueManager::_ScheduleRetryTimer(RTL_SRWLOCK *CallbackContext)
{
  char *v2; // rax
  int Error; // edi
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
  __int128 v14; // xmm0
  __int128 v15; // xmm2
  __int128 v16; // xmm1
  CRetryTimerRegistration *v17; // rdi
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v21; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v22; // [rsp+58h] [rbp-A8h] BYREF
  char v23; // [rsp+60h] [rbp-A0h]
  __int128 *v24; // [rsp+68h] [rbp-98h]
  char v25; // [rsp+70h] [rbp-90h]
  __m256i v26; // [rsp+80h] [rbp-80h]
  _OWORD v27[12]; // [rsp+A0h] [rbp-60h] BYREF
  __m256i v28; // [rsp+160h] [rbp+60h] BYREF
  __int128 v29; // [rsp+180h] [rbp+80h]
  __int128 v30; // [rsp+190h] [rbp+90h]
  __int128 v31; // [rsp+1A0h] [rbp+A0h]
  __int128 v32; // [rsp+1B0h] [rbp+B0h]
  __int128 v33; // [rsp+1C0h] [rbp+C0h]
  __int128 v34; // [rsp+1D0h] [rbp+D0h]
  __int128 v35; // [rsp+1E0h] [rbp+E0h]
  __int128 v36; // [rsp+1F0h] [rbp+F0h]
  __int128 v37; // [rsp+200h] [rbp+100h]
  __int128 v38; // [rsp+210h] [rbp+110h]
  __int128 v39; // [rsp+220h] [rbp+120h]
  __int128 v40; // [rsp+230h] [rbp+130h]
  WNF_STATE_NAME StateName; // [rsp+240h] [rbp+140h] BYREF
  __int128 v42; // [rsp+250h] [rbp+150h] BYREF
  __int128 v43; // [rsp+260h] [rbp+160h] BYREF
  __int128 v44; // [rsp+270h] [rbp+170h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+280h] [rbp+180h] BYREF
  __int128 v46; // [rsp+290h] [rbp+190h] BYREF
  __int128 v47; // [rsp+2A0h] [rbp+1A0h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (char *)CallbackContext[28].Ptr + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += LODWORD(CallbackContext[28].Ptr);
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  SystemTime = 0LL;
  if ( FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    memset_0((char *)v27 + 4, 0, 0xBCuLL);
    v26.m256i_i32[0] = 0;
    *(__int64 *)((char *)&v26.m256i_i64[2] + 4) = 0x100000000LL;
    LODWORD(v27[0]) = 0;
    v26.m256i_i32[7] = 1440;
    v4 = 1;
    *(_SYSTEMTIME *)((char *)v26.m256i_i64 + 4) = SystemTime;
    v28 = v26;
    v29 = v27[0];
    v30 = v27[1];
    v31 = v27[2];
    v32 = v27[3];
    v33 = v27[4];
    v34 = v27[5];
    v35 = v27[6];
    v36 = v27[7];
    v37 = v27[8];
    v38 = v27[9];
    v39 = v27[10];
    v40 = v27[11];
    Error = TbCreateEvent(0LL, &v28, &v44);
    if ( Error >= 0 )
    {
      Error = SebRegisterWellKnownEvent(4LL, &v43, 0LL);
      if ( Error < 0 )
      {
LABEL_26:
        v47 = v44;
        TbDeleteEvent(0LL, &v47);
        return (unsigned int)Error;
      }
      v23 = 1;
      v22 = &v43;
      Error = SebCreateDisplayOnEvent(&v42, 0LL);
      if ( Error < 0 )
      {
LABEL_25:
        v47 = v43;
        SebDeleteEvent(&v47, 0LL);
        goto LABEL_26;
      }
      v24 = &v42;
      v25 = 1;
      v5 = BiPtAssociateActivationProxy(&v46, &StateName, &v44, &v22, 2, 0, 0LL);
      v6 = RtlNtStatusToDosError(v5);
      Error = v6;
      if ( v6 > 0 )
        Error = (unsigned __int16)v6 | 0x80070000;
      if ( Error < 0 )
      {
LABEL_24:
        v47 = v42;
        SebDeleteEvent(&v47, 0LL);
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
      Error = v8;
      if ( v8 > 0 )
        Error = (unsigned __int16)v8 | 0x80070000;
      if ( Error < 0 )
        goto LABEL_23;
      AcquireSRWLockExclusive(CallbackContext + 24);
      Ptr = (char)CallbackContext[25].Ptr;
      v21 = CallbackContext + 24;
      if ( !Ptr )
      {
        v11 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        v13 = v11;
        if ( v11 )
        {
          v14 = v44;
          v15 = v43;
          v16 = v42;
          *(_QWORD *)v11 = SubscriptionHandle;
          *(_OWORD *)(v11 + 8) = v14;
          *(_OWORD *)(v11 + 24) = v16;
          *(_OWORD *)(v11 + 40) = v15;
          *(_OWORD *)(v11 + 56) = v46;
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
          operator delete(v17);
        }
        CallbackContext[26].Ptr = v13;
        if ( v13 )
        {
          LOBYTE(CallbackContext[25].Ptr) = 1;
          Error = 0;
          v4 = 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectedSearch_RetryTimerScheduled,
              v12,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&v47);
        }
        else
        {
          Error = -2147024882;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
      if ( v4 )
      {
LABEL_23:
        LOBYTE(v9) = 1;
        BiPtDisassociateWorkItem(&v46, v9);
        goto LABEL_24;
      }
    }
  }
  return (unsigned int)Error;
}

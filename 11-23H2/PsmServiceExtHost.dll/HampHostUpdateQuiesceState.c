/*
 * XREFs of ?HampHostUpdateQuiesceState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1@Z
 * Callers:
 *     ?RmHamHostStateWorkerWaitForQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1_KW4_HAM_HOST_WAIT_TYPE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U2@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@44544@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCommitQuiesceAction@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_HOST_QUIESCE_STATE@@@Z
 *     ?HampHostComputeQuiesceAction@@YAXPEAU_HAM_HOST_QUIESCE_ACTION@@PEAU_HAM_HOST_STATE_SNAPSHOT@@_KKK0@Z
 *     ?HampHostQueryIsDebugEnabled@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAK@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampUtilQueryQuiesceTimeouts@@YAXPEAK0@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpSystemResourceTimerSet@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@_KPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall HampHostUpdateQuiesceState(
        struct _RM_HAM_ACTIVITY_HOST *a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  __int64 v4; // rsi
  void **v7; // rdi
  int IsDebugEnabled; // eax
  unsigned int v9; // r15d
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned int v12; // r14d
  unsigned __int64 v13; // r13
  unsigned int v14; // r15d
  __int64 v15; // rax
  unsigned __int64 v16; // r13
  unsigned int v17; // r12d
  LARGE_INTEGER *v18; // r14
  __int64 *QuadPart; // rdi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // r13
  char v24; // al
  char v25; // [rsp+60h] [rbp-59h] BYREF
  char v26[3]; // [rsp+61h] [rbp-58h] BYREF
  unsigned int v27; // [rsp+64h] [rbp-55h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-51h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp-41h] BYREF
  unsigned int v31; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 *v32; // [rsp+88h] [rbp-31h] BYREF
  unsigned __int64 v33; // [rsp+90h] [rbp-29h] BYREF
  __int64 v34; // [rsp+98h] [rbp-21h] BYREF
  unsigned __int64 v35; // [rsp+A0h] [rbp-19h] BYREF
  unsigned __int8 v36[8]; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int64 v37; // [rsp+B0h] [rbp-9h]
  __int64 v38; // [rsp+B8h] [rbp-1h]
  _QWORD v39[3]; // [rsp+C0h] [rbp+7h] BYREF

  InterruptTime.QuadPart = (LONGLONG)a3;
  v32 = a2;
  v4 = 64LL;
  if ( a1 )
  {
    v4 = (__int64)a1;
  }
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v4);
  RmpReleaseGlobalLock();
  v7 = (void **)((char *)a1 + 808);
  if ( *a2 )
  {
    v30 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(*((_QWORD *)a1 - 2) + 40LL) + 200LL))(*v7);
  }
  else
  {
    v30 = 0LL;
  }
  HampUtilQueryQuiesceTimeouts(&v31, &v28);
  IsDebugEnabled = HampHostQueryIsDebugEnabled(a1, &v27);
  v9 = v27;
  if ( IsDebugEnabled < 0 )
  {
    v9 = 0;
  }
  v27 = v9;
  RmpAcquireGlobalLock();
  HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v4, 0);
  v10 = *a2;
  v11 = *((_QWORD *)a1 + 83);
  v12 = v28;
  v13 = v11 >> 29;
  LOBYTE(v13) = (v11 >> 29) & 7;
  v35 = v10;
  v39[0] = 0LL;
  v39[1] = v10;
  v14 = v9 & 1;
  v15 = *a3;
  v33 = v13;
  v39[0] = (unsigned int)v11 >> 29;
  v16 = v30;
  v34 = v15;
  v39[2] = v15;
  do
  {
    v17 = (v11 >> 41) & 1 | (2 * ((v11 >> 42) & 1 | (2 * (v14 | (2 * ((v11 >> 46) & 1))))));
    v28 = v17;
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v4);
    RmpReleaseGlobalLock();
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)(*((_QWORD *)a1 - 2) + 40LL) + 192LL))(*v7, 1LL);
    HampHostComputeQuiesceAction(
      (struct _HAM_HOST_QUIESCE_ACTION *)v39,
      (struct _HAM_HOST_STATE_SNAPSHOT *)&v28,
      v16,
      v31,
      v12,
      (struct _HAM_HOST_QUIESCE_ACTION *)v36);
    if ( v37 )
    {
      RmpSystemResourceTimerSet(a1, v37, *v7);
    }
    HampHostQueryIsDebugEnabled(a1, &v27);
    RmpAcquireGlobalLock();
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v4, 0);
    v11 = *((_QWORD *)a1 + 83);
    v14 = v27 & 1;
  }
  while ( v17 != ((v11 >> 41) & 1 | (2 * ((v11 >> 42) & 1 | (2 * (v14 | (2 * ((v11 >> 46) & 1))))))) );
  HampHostCommitQuiesceAction((__int64)a1, v36[0]);
  v18 = (LARGE_INTEGER *)v32;
  QuadPart = (__int64 *)InterruptTime.QuadPart;
  *v32 = v37;
  *QuadPart = v38;
  *((_DWORD *)a1 + 172) = v18->LowPart;
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v23 = v33;
  *((_DWORD *)a1 + 171) = InterruptTime.QuadPart / 0x2710uLL;
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v33 = *QuadPart;
    InterruptTime = *v18;
    v24 = ((unsigned __int64)*((unsigned int *)a1 + 166) >> 29) & 7;
    v26[0] = v23;
    v25 = v24;
    v32 = (unsigned __int64 *)*((_QWORD *)a1 - 4);
    v30 = (unsigned __int64)a1 + 24;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v20,
      byte_1800BFBBA,
      v21,
      v22,
      (unsigned __int16 **)&v30,
      (__int64)&v32,
      (__int64)v26,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v25,
      (__int64)&InterruptTime,
      (__int64)&v33);
  }
}

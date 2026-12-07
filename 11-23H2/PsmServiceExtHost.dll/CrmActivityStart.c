/*
 * XREFs of CrmActivityStart
 * Callers:
 *     CrmRegistrationCreateActivity
 *     CrmRpcSrvActivityAllocate
 * Callees:
 *     ?RmpWnfCreateStateNameForIpcEx@@YAJPEAT_RM_SID@@0KKPEAU_WNF_STATE_NAME@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockAcquireShared
 *     CempLockReleaseShared
 *     CempQueryUnbiasedInterruptTimeMs64
 *     CrmPolicyComparisonPairsGet
 *     CrmPolicyTableEntryGet
 *     CrmRegistrationNotify
 *     CrmRegistrationNotifyWindowClosedReasonChange
 *     CrmStateMonitorCleanup
 *     CrmStateMonitorInitialize
 *     CrmStateMonitorListenerAdd
 *     CrmStateMonitorListenerRemove
 *     CrmStateMonitorSizeGet
 *     CrmStateMonitorStart
 *     CrmStateMonitorTrackedStateNotificationMethod
 */

__int64 __fastcall CrmActivityStart(__int64 a1, __int64 a2, unsigned int a3, int *a4, void *Source1)
{
  unsigned int v5; // esi
  _RTL_SRWLOCK *v8; // r13
  unsigned __int64 *v10; // rax
  int v11; // ecx
  char *v12; // rax
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int128 *v15; // rcx
  __int128 *v16; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  HANDLE CurrentProcess; // rax
  int StateNameForIpc; // edi
  PVOID Heap; // rax
  __int64 v29; // rdx
  int *v30; // r13
  __int64 v31; // rdi
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r14
  unsigned int *v36; // rsi
  __int128 v37; // xmm0
  _RTL_SRWLOCK *v38; // r15
  _RTL_SRWLOCK *Ptr; // r12
  unsigned int **v40; // rcx
  unsigned __int64 v42; // r9
  unsigned int v43; // r8d
  unsigned int v44; // eax
  _RTL_SRWLOCK *v45; // rax
  _RTL_SRWLOCK *v46; // rsi
  __int64 v47; // r8
  unsigned int v49; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-CCh] BYREF
  _RTL_SRWLOCK *v51; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD Buffer[8]; // [rsp+40h] [rbp-C0h] BYREF
  PSID TokenInformation[12]; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Key[2]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v55; // [rsp+D0h] [rbp-30h] BYREF
  int v56; // [rsp+D8h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR Source2[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v58; // [rsp+100h] [rbp+0h]
  __int128 v59; // [rsp+110h] [rbp+10h]
  int v60; // [rsp+120h] [rbp+20h]
  _BYTE DestinationSid[80]; // [rsp+130h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR v62; // [rsp+180h] [rbp+80h] BYREF
  UUID *v63; // [rsp+1A0h] [rbp+A0h]
  __int64 v64; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 *v65; // [rsp+1B0h] [rbp+B0h]
  __int64 v66; // [rsp+1B8h] [rbp+B8h]
  ULONG *p_ReturnLength; // [rsp+1C0h] [rbp+C0h]
  __int64 v68; // [rsp+1C8h] [rbp+C8h]
  _RTL_SRWLOCK **v69; // [rsp+1D0h] [rbp+D0h]
  __int64 v70; // [rsp+1D8h] [rbp+D8h]
  unsigned int *v71; // [rsp+1E0h] [rbp+E0h]
  __int64 v72; // [rsp+1E8h] [rbp+E8h]
  _BYTE v73[672]; // [rsp+1F0h] [rbp+F0h] BYREF

  v5 = *(_DWORD *)(a2 + 24);
  v51 = (_RTL_SRWLOCK *)a2;
  v8 = (_RTL_SRWLOCK *)a2;
  Key[0] = (HANDLE)__PAIR64__(a3, v5);
  v10 = (unsigned __int64 *)bsearch(Key, &CrmActivityToPolicyTable, 0x4CuLL, 0xCuLL, CrmActivityPolicyTableCompare);
  if ( v10 )
  {
    goto LABEL_5;
  }
  if ( v5 - 9 <= 0x79 && a3 - 301 <= 0x79 )
  {
    v55 = __PAIR64__(a3, v5);
    v10 = &v55;
    v56 = 17;
LABEL_5:
    v11 = *((_DWORD *)v10 + 2);
    goto LABEL_6;
  }
  v11 = Buffer[4];
LABEL_6:
  *(_DWORD *)(a1 + 68) = v11;
  *(_DWORD *)(a1 + 64) = a3;
  if ( a4 )
  {
    v14 = CrmPolicyComparisonPairsGet(a4, (__int64)v73);
    v49 = v14;
  }
  else
  {
    v12 = CrmPolicyTableEntryGet(v11);
    v13 = 5LL;
    v14 = *((_DWORD *)v12 + 1);
    v15 = (__int128 *)(v12 + 8);
    v49 = v14;
    v16 = (__int128 *)v73;
    do
    {
      v16 += 8;
      v17 = *v15;
      v18 = v15[1];
      v15 += 8;
      *(v16 - 8) = v17;
      v19 = *(v15 - 6);
      *(v16 - 7) = v18;
      v20 = *(v15 - 5);
      *(v16 - 6) = v19;
      v21 = *(v15 - 4);
      *(v16 - 5) = v20;
      v22 = *(v15 - 3);
      *(v16 - 4) = v21;
      v23 = *(v15 - 2);
      *(v16 - 3) = v22;
      v24 = *(v15 - 1);
      *(v16 - 2) = v23;
      *(v16 - 1) = v24;
      --v13;
    }
    while ( v13 );
    v25 = v15[1];
    *v16 = *v15;
    v16[1] = v25;
  }
  *(_QWORD *)(a1 + 56) = _InterlockedIncrement64(&qword_1800DC1A8);
  memset(Source2, 0, sizeof(Source2));
  v60 = 0;
  v58 = 0LL;
  v59 = 0LL;
  if ( RtlCompareMemory(Source1, Source2, 0x44uLL) == 68 )
  {
    if ( a3 == 17 )
    {
      *(WNF_STATE_NAME *)(a1 + 152) = WNF_RM_QUIET_MODE;
      Buffer[0] = 255;
      StateNameForIpc = RtlPublishWnfStateData(WNF_RM_QUIET_MODE, 0LL, Buffer, 4u, 0LL);
      if ( StateNameForIpc < 0 )
      {
        goto LABEL_53;
      }
    }
  }
  else
  {
    Key[0] = 0LL;
    CurrentProcess = GetCurrentProcess();
    StateNameForIpc = NtOpenProcessToken(CurrentProcess, 8u, Key);
    if ( StateNameForIpc >= 0 )
    {
      StateNameForIpc = NtQueryInformationToken(Key[0], TokenUser, TokenInformation, 0x58u, &ReturnLength);
      if ( StateNameForIpc >= 0 )
      {
        RtlCopySid(0x44u, DestinationSid, TokenInformation[0]);
      }
    }
    if ( Key[0] )
    {
      NtClose(Key[0]);
    }
    if ( StateNameForIpc < 0 )
    {
      goto LABEL_53;
    }
    StateNameForIpc = RmpWnfCreateStateNameForIpcEx(
                        DestinationSid,
                        Source1,
                        4u,
                        0,
                        (struct _WNF_STATE_NAME *)(a1 + 144));
    if ( StateNameForIpc < 0 )
    {
      goto LABEL_53;
    }
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 56LL * v14);
  *(_QWORD *)(a1 + 112) = Heap;
  if ( Heap )
  {
    *(_DWORD *)(a1 + 96) = v14;
    *(_QWORD *)(a1 + 128) = CempQueryUnbiasedInterruptTimeMs64();
    LODWORD(Key[0]) = 0;
    if ( v14 )
    {
      v55 = 0LL;
      v30 = (int *)v73;
      while ( 1 )
      {
        v31 = *v30;
        v32 = CrmStateMonitorTrackedStateNotificationMethod(*v30, v29, (__int64)CrmActivityListenerCallback);
        if ( v32 > *(_DWORD *)(a1 + 120) )
        {
          *(_DWORD *)(a1 + 120) = v32;
        }
        v35 = v34 + *(_QWORD *)(a1 + 112);
        *(_QWORD *)(v35 + 16) = 0LL;
        v36 = (unsigned int *)(v35 + 8);
        *(_QWORD *)(v35 + 48) = 0LL;
        v37 = *(_OWORD *)v30;
        *(_QWORD *)(v35 + 24) = a1;
        *(_OWORD *)(v35 + 32) = v37;
        *(_QWORD *)(v35 + 16) = v35 + 8;
        *(_QWORD *)(v35 + 8) = v35 + 8;
        *(_QWORD *)v35 = v33;
        RtlAcquireSRWLockShared(&CrmGlobals);
        v38 = &CrmGlobals + v31;
        Ptr = (_RTL_SRWLOCK *)v38[2].Ptr;
        if ( Ptr )
        {
          RtlAcquireSRWLockExclusive(Ptr + 1);
          LODWORD(Ptr[2].Ptr) = GetCurrentThreadId();
          v40 = (unsigned int **)Ptr[4].Ptr;
          if ( *v40 != (unsigned int *)&Ptr[3] )
          {
            __fastfail(3u);
          }
          *(_QWORD *)(v35 + 16) = v40;
          *(_QWORD *)v36 = Ptr + 3;
          *v40 = v36;
          Ptr[4].Ptr = v36;
          RtlReleaseSRWLockShared(&CrmGlobals);
          (*(void (__fastcall **)(__int64, _QWORD, PVOID))v35)(v35, LODWORD(Ptr->Ptr), Ptr[5].Ptr);
          LODWORD(Ptr[2].Ptr) = 0;
          RtlReleaseSRWLockExclusive(Ptr + 1);
          if ( (unsigned int)dword_1800DB250 > 5
            && (qword_1800DB260 & 8) != 0
            && (qword_1800DB268 & 8) == qword_1800DB268 )
          {
            *((_QWORD *)&v58 + 1) = 16LL;
            *(_QWORD *)&v58 = &Uuid;
            ReturnLength = (ULONG)Ptr->Ptr;
            *((_QWORD *)&v59 + 1) = 4LL;
            *(_QWORD *)&v59 = &ReturnLength;
            tlgWriteTransfer_EventWriteTransfer(
              (__int64)&dword_1800DB250,
              (unsigned __int8 *)dword_1800BF070,
              0LL,
              0LL,
              4u,
              Source2);
          }
        }
        else
        {
          RtlReleaseSRWLockShared(&CrmGlobals);
          v44 = CrmStateMonitorSizeGet(v31);
          v45 = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v44);
          v46 = v45;
          if ( !v45 )
          {
            goto LABEL_24;
          }
          CrmStateMonitorInitialize((__int64)v45, v31);
          StateNameForIpc = CrmStateMonitorStart(v46, v35, v47);
          if ( StateNameForIpc < 0 )
          {
            CrmStateMonitorCleanup((__int64)v46);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v46);
            goto LABEL_53;
          }
          RtlAcquireSRWLockExclusive(&CrmGlobals);
          dword_1800DC048 = GetCurrentThreadId();
          if ( v38[2].Ptr )
          {
            CrmStateMonitorListenerRemove(v46, v35, 1);
            CrmStateMonitorListenerAdd((_RTL_SRWLOCK *)v38[2].Ptr, v35, 1);
          }
          else
          {
            v38[2].Ptr = v46;
            dword_1800DC048 = 0;
            RtlReleaseSRWLockExclusive(&CrmGlobals);
          }
        }
        v30 += 4;
        v42 = v55;
        v43 = LODWORD(Key[0]) + 1;
        ++*(_DWORD *)(a1 + 108);
        LODWORD(Key[0]) = v43;
        v55 = v42 + 56;
        if ( v43 >= v49 )
        {
          v8 = v51;
          break;
        }
      }
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 80));
    *(_DWORD *)(a1 + 88) = GetCurrentThreadId();
    if ( *(_DWORD *)(a1 + 64) == 17 )
    {
      CrmRegistrationNotifyWindowClosedReasonChange((__int64)v8, (WNF_STATE_NAME *)a1);
    }
    else
    {
      CempLockAcquireShared(&stru_1800DC1D0);
      if ( *(_DWORD *)(a1 + 124) == 4 )
      {
        CrmRegistrationNotify(v8, (WNF_STATE_NAME *)a1, 1LL);
      }
      CempLockReleaseShared(&stru_1800DC1D0);
    }
    *(_DWORD *)(a1 + 88) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 80));
    StateNameForIpc = 0;
  }
  else
  {
LABEL_24:
    StateNameForIpc = -1073741801;
  }
LABEL_53:
  if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 4) != 0 && (qword_1800DB268 & 4) == qword_1800DB268 )
  {
    v64 = 16LL;
    v63 = &Uuid;
    v55 = *(_QWORD *)(a1 + 56);
    v66 = 8LL;
    v65 = &v55;
    ReturnLength = *(_DWORD *)(a1 + 68);
    p_ReturnLength = &ReturnLength;
    v68 = 4LL;
    v70 = 8LL;
    v49 = StateNameForIpc;
    v51 = (_RTL_SRWLOCK *)v51[2].Ptr;
    v69 = &v51;
    v71 = &v49;
    v72 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BEA82,
      0LL,
      0LL,
      7u,
      &v62);
  }
  return (unsigned int)StateNameForIpc;
}

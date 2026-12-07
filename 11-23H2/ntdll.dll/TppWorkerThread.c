/*
 * XREFs of TppWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset$thunk$772440563353939046
 *     NtSetInformationThread
 *     NtSetInformationWorkerFactory
 *     NtWorkerFactoryWorkerReady
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap
 *     RtlClearThreadWorkOnBehalfTicket
 *     RtlExitUserThread
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlRegisterThreadWithCsrss
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlResetStackOverflow
 *     TppAdjustRunningThreadGoalWithLock
 *     TppAllocThreadData
 *     TppCallbackCheckThreadAfterCallback
 *     TppCallbackEpilog
 *     TppCallbackPerformDeferredWork
 *     TppCallbackSendAndDestroyAlpcMessage
 *     TppCheckForTransactions
 *     TppCritResetThread
 *     TppCritSetThread
 *     TppETWWorkerNodeSwitch
 *     TppFreeDirectParamsCache
 *     TppFreeThreadData
 *     TppGetCurrentThreadNumaNode
 *     TppPoolAddWorker
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 *     TppPoolRemoveWorker
 *     TppPoolUpdateTrimmedWorker
 *     TppPrepareDirectParams
 *     TppWorkerFindTask
 *     TppWorkerpInnerExceptionFilter
 *     TppWorkerpOuterExceptionFilter
 *     ZwWaitForWorkViaWorkerFactory
 */

void __fastcall __noreturn TppWorkerThread(__int64 a1)
{
  char v2; // di
  _RTL_SRWLOCK *v3; // rdi
  unsigned __int64 **Value; // rcx
  _FILE_IO_COMPLETION_INFORMATION *v5; // rdi
  _FILE_IO_COMPLETION_INFORMATION *KeyContext; // rax
  NTSTATUS v7; // ecx
  unsigned int v8; // eax
  NTSTATUS v9; // ecx
  NTSTATUS v10; // ecx
  unsigned int ActiveProcessorCount; // ecx
  unsigned __int8 v12; // r15
  __int64 v13; // rsi
  __int16 v14; // di
  unsigned int v15; // r12d
  int v16; // r14d
  int v17; // eax
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  _BYTE *v20; // rcx
  unsigned __int16 i; // dx
  int v22; // edx
  int v23; // edx
  __int64 v24; // rcx
  int v25; // edx
  int v26; // edx
  bool v27; // di
  signed __int64 v28; // rax
  signed __int64 v29; // rtt
  unsigned int v30; // ecx
  signed __int64 v31; // rax
  char v32; // r8
  signed __int64 v33; // rtt
  _RTL_SRWLOCK *v34; // rdi
  _RTL_SRWLOCK *v35; // rdx
  unsigned __int64 **v36; // rax
  char v37; // [rsp+32h] [rbp-2A6h] BYREF
  char v38; // [rsp+33h] [rbp-2A5h]
  char v39; // [rsp+34h] [rbp-2A4h]
  char v40; // [rsp+35h] [rbp-2A3h]
  char v41; // [rsp+36h] [rbp-2A2h]
  char v42; // [rsp+37h] [rbp-2A1h]
  bool v43; // [rsp+38h] [rbp-2A0h]
  int v44; // [rsp+3Ch] [rbp-29Ch]
  NTSTATUS v45; // [rsp+40h] [rbp-298h]
  unsigned int ApcContext_high; // [rsp+44h] [rbp-294h]
  unsigned int v47; // [rsp+48h] [rbp-290h]
  _WORD v48[2]; // [rsp+4Ch] [rbp-28Ch] BYREF
  __int64 v49; // [rsp+50h] [rbp-288h]
  _RTL_SRWLOCK *v50; // [rsp+58h] [rbp-280h]
  signed __int64 v51; // [rsp+60h] [rbp-278h]
  PFILE_IO_COMPLETION_INFORMATION MiniPacket; // [rsp+68h] [rbp-270h]
  signed __int64 v53; // [rsp+70h] [rbp-268h]
  PVOID v54; // [rsp+78h] [rbp-260h] BYREF
  int WorkerFactoryInformation; // [rsp+80h] [rbp-258h] BYREF
  HANDLE v56; // [rsp+88h] [rbp-250h] BYREF
  _DWORD *v57; // [rsp+90h] [rbp-248h]
  _RTL_SRWLOCK *v58; // [rsp+98h] [rbp-240h] BYREF
  ULONG v59; // [rsp+A0h] [rbp-238h]
  __int64 v60; // [rsp+B8h] [rbp-220h]
  struct _TEB *v61; // [rsp+D0h] [rbp-208h]
  struct _TEB *v62; // [rsp+D8h] [rbp-200h]
  struct _TEB *v63; // [rsp+E0h] [rbp-1F8h]
  struct _TEB *v64; // [rsp+F0h] [rbp-1E8h]
  struct _TEB *v65; // [rsp+F8h] [rbp-1E0h]
  struct _TEB *v66; // [rsp+100h] [rbp-1D8h]
  _RTL_SRWLOCK *v67; // [rsp+120h] [rbp-1B8h] BYREF
  unsigned __int64 **v68; // [rsp+128h] [rbp-1B0h]
  _RTL_SRWLOCK *v69; // [rsp+140h] [rbp-198h]
  __int64 v70; // [rsp+150h] [rbp-188h]
  unsigned int v71[19]; // [rsp+158h] [rbp-180h] BYREF
  char v72; // [rsp+1A4h] [rbp-134h]
  __int64 v73; // [rsp+1B0h] [rbp-128h]
  _RTL_SRWLOCK *v74; // [rsp+1B8h] [rbp-120h]
  int v75; // [rsp+1C0h] [rbp-118h]
  __int64 v76; // [rsp+1D8h] [rbp-100h]
  PVOID BaseAddress; // [rsp+228h] [rbp-B0h]
  int v78; // [rsp+23Ch] [rbp-9Ch]
  _GUID ActivityId; // [rsp+240h] [rbp-98h]
  __int64 v80; // [rsp+250h] [rbp-88h]
  __int128 v81; // [rsp+258h] [rbp-80h] BYREF
  __int128 v82; // [rsp+268h] [rbp-70h] BYREF
  _FILE_IO_COMPLETION_INFORMATION *v83; // [rsp+278h] [rbp-60h]
  unsigned int v84; // [rsp+280h] [rbp-58h] BYREF
  char v85; // [rsp+288h] [rbp-50h]
  unsigned __int16 v86; // [rsp+28Ah] [rbp-4Eh] BYREF
  __int128 ThreadInformation; // [rsp+290h] [rbp-48h] BYREF

  v57 = (_DWORD *)a1;
  v56 = 0LL;
  v49 = a1;
  v51 = a1;
  v38 = 0;
  v39 = 0;
  v42 = 0;
  v40 = 0;
  v37 = 0;
  v41 = 0;
  v54 = 0LL;
  v44 = 0;
  RtlRegisterThreadWithCsrss();
  v50 = (_RTL_SRWLOCK *)NtCurrentPeb();
  TppCritSetThread(&v56);
  TppAllocThreadData(&v54);
  if ( v54 )
  {
    *(_QWORD *)v54 = &v67;
  }
  memset_thunk_772440563353939046(&v67, 0, 0x170uLL);
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 368));
  if ( *(_BYTE *)(a1 + 377) )
  {
    v45 = STATUS_PROCESS_IS_TERMINATING;
    v2 = 1;
    v42 = 1;
  }
  else
  {
    v45 = NtWorkerFactoryWorkerReady(*(HANDLE *)(a1 + 56));
    if ( v45 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a1);
      v2 = v42;
    }
    else
    {
      v2 = 1;
      v42 = 1;
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 368));
  if ( v2 )
  {
    goto LABEL_108;
  }
  TppPoolAddWorker((_RTL_SRWLOCK *)a1, (__int64)&v67);
  v40 = 1;
  v3 = v50;
  RtlAcquireSRWLockExclusive(v50 + 113);
  Value = (unsigned __int64 **)v50[115].Value;
  if ( *Value != (unsigned __int64 *)&v50[114] )
  {
    __fastfail(3u);
  }
  v67 = v50 + 114;
  v68 = Value;
  *Value = (unsigned __int64 *)&v67;
  v3[115].Value = (unsigned __int64)&v67;
  v39 = 1;
  RtlReleaseSRWLockExclusive(v3 + 113);
  memset_thunk_772440563353939046(v71, 0, 0x100uLL);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 416));
  v38 = 1;
  TppGetCurrentThreadNumaNode(a1, (int *)&v84, 0LL, &v86);
  while ( 1 )
  {
LABEL_12:
    v44 = 0;
    v81 = 0LL;
    v82 = 0LL;
    v5 = v83;
    ApcContext_high = 16;
    if ( v83 )
    {
      if ( LODWORD(v83->ApcContext) != 1 )
      {
LABEL_17:
        ApcContext_high = 1;
        KeyContext = (_FILE_IO_COMPLETION_INFORMATION *)&v81;
        goto LABEL_18;
      }
      memset_thunk_772440563353939046(v83->KeyContext, 0, 56LL * HIDWORD(v83->ApcContext));
      ApcContext_high = HIDWORD(v5->ApcContext);
      KeyContext = (_FILE_IO_COMPLETION_INFORMATION *)v5->KeyContext;
    }
    else
    {
      v59 = TppHeapTag + 3145728;
      KeyContext = (_FILE_IO_COMPLETION_INFORMATION *)RtlAllocateHeap(
                                                        NtCurrentPeb()->ProcessHeap,
                                                        (TppHeapTag + 3145728) | 8,
                                                        0x390uLL);
      if ( !KeyContext )
      {
        goto LABEL_17;
      }
      KeyContext[28].KeyContext = KeyContext;
      LODWORD(KeyContext[28].ApcContext) = 1;
      HIDWORD(KeyContext[28].ApcContext) = 16;
      v83 = KeyContext + 28;
      ApcContext_high = 16;
    }
LABEL_18:
    MiniPacket = KeyContext;
    v47 = 0;
    v7 = ZwWaitForWorkViaWorkerFactory(*(HANDLE *)(a1 + 56), KeyContext);
    v45 = v7;
    v8 = v47;
    if ( v7 )
    {
      v8 = 0;
    }
    v47 = v8;
    if ( (v78 & 1) != 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
      v78 &= ~1u;
      v7 = v45;
    }
    if ( v7 )
    {
      v9 = v7 - 128;
      if ( !v9 )
      {
        goto LABEL_108;
      }
      v10 = v9 - 64;
      if ( v10 )
      {
        if ( v10 == 66 )
        {
          v41 = 1;
          goto LABEL_108;
        }
      }
      else
      {
        TppCallbackCheckThreadAfterCallback(0LL);
      }
    }
    else
    {
      if ( !a1 || (ActiveProcessorCount = *(_DWORD *)(a1 + 440)) == 0 )
      {
        ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
      }
      v57 = (_DWORD *)(a1 + 424);
      if ( *(_DWORD *)(a1 + 424) != ActiveProcessorCount )
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
        TppAdjustRunningThreadGoalWithLock(a1);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
      }
      if ( TppPrepareDirectParams((__int64)&v67, (__int64)MiniPacket, v47, ApcContext_high, a1, &v37) )
      {
        goto LABEL_108;
      }
      if ( !v37 )
      {
        if ( (_QWORD)v81 )
        {
          v60 = v81;
          v73 = *(_QWORD *)(v81 + 56);
          v74 = (_RTL_SRWLOCK *)v81;
          v12 = *(_BYTE *)(v81 + 68);
          v13 = *(unsigned int *)(v81 + 64);
          v14 = -1;
          v15 = v84;
          v16 = v86;
          v17 = *(_DWORD *)(a1 + 428);
          v18 = v84;
          if ( (_DWORD)v13 == v84 )
          {
            if ( v17 == -1 && !v85 )
            {
              v85 = 1;
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4 * v13));
            }
          }
          else
          {
            if ( v17 == -1 )
            {
              if ( v85 )
              {
                v19 = (_QWORD *)(a1 + 40);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4LL * v84));
              }
              else
              {
                v85 = 1;
                v19 = (_QWORD *)(v51 + 40);
              }
              _InterlockedIncrement((volatile signed __int32 *)(*v19 + 4 * v13));
            }
            if ( ((1LL << v12) & *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL * (unsigned int)(v16 + TppMaximumGroups * v13))) != 0 )
            {
              v14 = v16;
            }
            else
            {
              for ( i = 0; ; ++i )
              {
                while ( 1 )
                {
                  if ( i >= (unsigned int)TppMaximumGroups )
                  {
                    goto LABEL_47;
                  }
                  if ( i != (_WORD)v16 )
                  {
                    break;
                  }
                  ++i;
                }
                if ( ((1LL << v12) & *(_QWORD *)(*(_QWORD *)(a1 + 48)
                                               + 16LL * (TppMaximumGroups * (_DWORD)v13 + (unsigned int)i))) != 0 )
                {
                  break;
                }
              }
              v14 = i;
            }
LABEL_47:
            v84 = v13;
            v86 = v14;
            if ( RtlGetCurrentServiceSessionId() )
            {
              v20 = (char *)NtCurrentPeb()->SharedData + 556;
            }
            else
            {
              v20 = (_BYTE *)(&SharedUserData + 902);
            }
            if ( *v20 )
            {
              TppETWWorkerNodeSwitch(a1, v15, v13, v16, v14);
            }
            ThreadInformation = 0LL;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadGroupInformation, &ThreadInformation, 0x10u);
            v48[0] = v14;
            v48[1] = v12;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIdealProcessorEx, v48, 4u);
          }
          ActivityId = NtCurrentTeb()->ActivityId;
          if ( v76 && (*(_BYTE *)(v76 + 436) & 1) == 0 )
          {
            v22 = v75 | 8;
            v75 |= 8u;
            v61 = NtCurrentTeb();
            if ( v61->IsImpersonating )
            {
              v75 = v22 | 4;
            }
            if ( TppCheckForTransactions(v18) )
            {
              v75 = v23 | 0x10;
            }
            if ( NtCurrentPeb()->LoaderLock->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
            {
              v75 |= 0x20u;
            }
            v62 = NtCurrentTeb();
            if ( v62->PreferredLanguages )
            {
              v75 |= 0x40u;
            }
            v63 = NtCurrentTeb();
            if ( v63->SavedPriorityState )
            {
              v75 |= 0x80u;
            }
          }
          (*(void (__fastcall **)(unsigned int *, __int64, _QWORD, __int128 *))(v60 + 56))(
            v71,
            v60,
            *((_QWORD *)&v81 + 1),
            &v82);
          goto LABEL_89;
        }
        while ( 1 )
        {
          if ( !(unsigned int)TppWorkerFindTask(a1, (__int64)&v67, &v58) )
          {
            goto LABEL_108;
          }
          if ( (v78 & 1) != 0 )
          {
            TppCallbackSendAndDestroyAlpcMessage((__int64)v71);
            v78 &= ~1u;
          }
          v80 = 0LL;
          RtlClearThreadWorkOnBehalfTicket();
          v69 = v58;
          v24 = *(_QWORD *)v58->Value;
          v73 = v24;
          v74 = v58;
          v76 = v70;
          ActivityId = NtCurrentTeb()->ActivityId;
          if ( v70 && (*(_BYTE *)(v70 + 436) & 1) == 0 )
          {
            v25 = v75 | 8;
            v75 |= 8u;
            v64 = NtCurrentTeb();
            if ( v64->IsImpersonating )
            {
              v75 = v25 | 4;
            }
            if ( TppCheckForTransactions(v24) )
            {
              v75 = v26 | 0x10;
            }
            if ( NtCurrentPeb()->LoaderLock->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
            {
              v75 |= 0x20u;
            }
            v65 = NtCurrentTeb();
            if ( v65->PreferredLanguages )
            {
              v75 |= 0x40u;
            }
            v66 = NtCurrentTeb();
            if ( v66->SavedPriorityState )
            {
              v75 |= 0x80u;
            }
          }
          (*(void (__fastcall **)(unsigned int *))v58->Value)(v71);
LABEL_89:
          v27 = (v72 & 4) != 0;
          v43 = v71[18] == 4;
          TppCallbackEpilog(v71);
          v69 = 0LL;
          if ( v27 )
          {
            break;
          }
          if ( !a1 || (v30 = *(_DWORD *)(a1 + 440)) == 0 )
          {
            v30 = SharedUserData.ActiveProcessorCount;
          }
          if ( *v57 != v30 )
          {
            RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
            TppAdjustRunningThreadGoalWithLock(a1);
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
          }
          _m_prefetchw((const void *)(a1 + 8));
          v31 = *(_QWORD *)(a1 + 8);
          v53 = v31;
          do
          {
            if ( *(_BYTE *)(a1 + 376) )
            {
              goto LABEL_108;
            }
            if ( HIDWORD(v31) && ((v31 & 0x8000u) == 0LL || v43) )
            {
              v32 = 0;
              HIDWORD(v53) = HIDWORD(v31) - 1;
            }
            else
            {
              v32 = 1;
              LODWORD(v53) = v31 ^ (unsigned __int16)(v31 ^ (v31 + 1));
            }
            v33 = v31;
            v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v53, v31);
            v53 = v31;
          }
          while ( v33 != v31 );
          v37 = v32;
          if ( v32 )
          {
            goto LABEL_12;
          }
        }
        _m_prefetchw((const void *)(a1 + 8));
        v28 = *(_QWORD *)(a1 + 8);
        v51 = v28;
        do
        {
          LODWORD(v51) = v28 ^ (unsigned __int16)(v28 ^ (v28 + 1));
          v29 = v28;
          v28 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v51, v28);
          v51 = v28;
        }
        while ( v29 != v28 );
        WorkerFactoryInformation = 3;
        NtSetInformationWorkerFactory(*(HANDLE *)(a1 + 56), WorkerFactoryCallbackType, &WorkerFactoryInformation, 4u);
LABEL_108:
        TppCallbackPerformDeferredWork((__int64)v71);
        if ( v38 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 416));
        }
        if ( v39 )
        {
          v34 = v50;
          RtlAcquireSRWLockExclusive(v50 + 113);
          v35 = v67;
          v36 = v68;
          if ( (_RTL_SRWLOCK **)v67[1].Value != &v67 || *v68 != (unsigned __int64 *)&v67 )
          {
            __fastfail(3u);
          }
          *v68 = (unsigned __int64 *)v67;
          v35[1].Value = (unsigned __int64)v36;
          RtlReleaseSRWLockExclusive(v34 + 113);
        }
        if ( v40 )
        {
          TppPoolRemoveWorker(&v67);
          if ( v41 )
          {
            TppPoolUpdateTrimmedWorker(a1);
          }
        }
        if ( (PVOID)a1 == TppPoolpGlobalPool )
        {
          TppPoolpDereferenceGlobalPool((const void **)&TppPoolpGlobalPool, &TppPoolpGlobalPoolLock);
        }
        else if ( a1 == TppPoolpSerializedPool )
        {
          TppPoolpDereferenceGlobalPool((const void **)&TppPoolpSerializedPool, &TppPoolpSerializedPoolLock);
        }
        else if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
        {
          TppPoolpFree((char *)a1);
        }
        TppCritResetThread(v56);
        TppFreeThreadData(v54);
        TppFreeDirectParamsCache((__int64)&v67);
        v45 = 0;
        RtlExitUserThread(0);
      }
    }
  }
}

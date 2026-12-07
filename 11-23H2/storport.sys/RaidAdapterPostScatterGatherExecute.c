/*
 * XREFs of RaidAdapterPostScatterGatherExecute
 * Callers:
 *     RaidAdapterExecuteXrb
 *     RaidpAdapterContinueScatterGather
 *     RaUnitStartIo
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsZonedWriteRequest
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterReleaseInterruptLock
 *     RaidAdapterRequestComplete
 *     RaidLogGetParm4
 *     RaidUpdateZoneIoMetadata
 *     RaidUpdateZoneIoSubmission
 *     StorIsIoGatewayPaused
 */

__int64 __fastcall RaidAdapterPostScatterGatherExecute(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rax
  __int64 v5; // rdx
  PSLIST_ENTRY v7; // r15
  unsigned __int64 v8; // r13
  int v9; // r8d
  int v10; // ecx
  bool v11; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(__int64, _QWORD); // rax
  char v17; // bl
  __int64 v18; // rbx
  __int64 v19; // rax
  char v20; // r14
  char *v22; // r8
  int v23; // r10d
  unsigned int v24; // ebx
  unsigned int i; // r9d
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // r10
  unsigned __int64 v29; // rbx
  __int64 v30; // r11
  __int64 v31; // rax
  unsigned __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int64 Parm4; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rbx
  USHORT CurrentNodeNumber; // ax
  unsigned int v43; // ebx
  char v44; // al
  char v45; // al
  unsigned __int64 v46; // r11
  unsigned int v47; // r14d
  int v48; // r8d
  int v49; // eax
  __int64 v50; // r14
  LARGE_INTEGER v51; // rax
  LARGE_INTEGER v52; // rax
  unsigned __int64 v53; // [rsp+20h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-60h] BYREF
  ULONG StartingIndex; // [rsp+90h] [rbp+8h] BYREF
  ULONG v56; // [rsp+98h] [rbp+10h] BYREF
  __int64 v57; // [rsp+A0h] [rbp+18h]
  __int64 v58; // [rsp+A8h] [rbp+20h]

  v2 = 0;
  *(_QWORD *)(a2 + 216) = a1;
  v57 = 0LL;
  v4 = *(_QWORD *)(a2 + 224);
  v5 = *(_QWORD *)(a2 + 168);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  v58 = 0LL;
  v8 = 0LL;
  v53 = 0LL;
  if ( *(_BYTE *)(v5 + 2) == 40 )
  {
    v9 = *(_DWORD *)(v5 + 20);
    v10 = *(_DWORD *)(v5 + 24);
  }
  else
  {
    v9 = *(unsigned __int8 *)(v5 + 2);
    v10 = *(_DWORD *)(v5 + 12);
  }
  if ( v4 )
  {
    if ( *(int *)(v4 + 680) > 0 )
    {
      if ( v9 == 32 || (v49 = 1, v9 == 19) )
      {
        v49 = 0;
      }
      if ( v49 )
      {
        goto LABEL_119;
      }
    }
    else if ( *(_BYTE *)(v4 + 692) && (v10 & 0x10) == 0 || *(_BYTE *)(v4 + 693) && (v10 & 0x80000) == 0 )
    {
      goto LABEL_119;
    }
  }
  else if ( StorIsIoGatewayPaused(*(_QWORD *)(a1 + 896))
         && (unsigned int)(v48 - 36) > 1
         && (*(_BYTE *)(a2 + 17) & 8) == 0 )
  {
LABEL_119:
    *(_BYTE *)(v5 + 3) = 5;
    RaidUpdateZoneIoMetadata(*(_QWORD *)(a2 + 224), 0LL, a2);
    RaidAdapterRequestComplete(a1, a2, 1);
    return 0LL;
  }
  if ( StorEtwLoggingEnabled )
  {
    v11 = UseQPCTime == 0;
  }
  else
  {
    if ( !g_StorpTraceLoggingPerformanceEnabled )
    {
      PerformanceCounter.QuadPart = 0LL;
      goto LABEL_11;
    }
    if ( !UseQPCTime )
    {
      goto LABEL_123;
    }
    v11 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
  }
  if ( v11 )
  {
LABEL_123:
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    goto LABEL_11;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
LABEL_11:
  v11 = FUAEnabled == 0;
  v13 = *(_QWORD *)(a2 + 168);
  *(LARGE_INTEGER *)(a2 + 696) = PerformanceCounter;
  if ( v11 && v13 )
  {
    if ( *(_BYTE *)(v13 + 2) != 40 )
    {
      v23 = *(unsigned __int8 *)(v13 + 2);
      v22 = (char *)(v13 + 72);
      goto LABEL_74;
    }
    v22 = 0LL;
    v23 = *(_DWORD *)(v13 + 20);
    if ( !v23 )
    {
      v24 = *(_DWORD *)(v13 + 56);
      for ( i = 0; i < v24; ++i )
      {
        v26 = *(unsigned int *)(v13 + 4LL * i + 120);
        if ( (unsigned int)v26 >= 0x80 )
        {
          v46 = *(unsigned int *)(v13 + 16);
          if ( (unsigned int)v26 < (unsigned int)v46 )
          {
            v50 = v26 + v13;
            if ( *(_DWORD *)(v26 + v13) == 64 )
            {
              if ( v26 + 40 <= v46 )
              {
LABEL_101:
                if ( *(_BYTE *)(v50 + 10) )
                {
                  v22 = (char *)(v50 + 24);
                }
                break;
              }
            }
            else if ( *(_DWORD *)(v26 + v13) == 65 )
            {
              if ( v26 + 56 <= v46 )
              {
                goto LABEL_101;
              }
            }
            else if ( *(_DWORD *)(v26 + v13) == 66 && v26 + 40 <= v46 )
            {
              if ( *(_DWORD *)(v50 + 12) )
              {
                v22 = (char *)(v50 + 32);
              }
              break;
            }
          }
        }
      }
    }
LABEL_74:
    if ( v22 )
    {
      if ( !v23 )
      {
        v44 = *v22;
        if ( *v22 == 42 || v44 == -86 || v44 == -118 )
        {
          v45 = v22[1];
          if ( (v45 & 8) != 0 )
          {
            v22[1] = v45 & 0xF7;
          }
        }
      }
    }
  }
  if ( !*(_BYTE *)(a1 + 4306) )
  {
LABEL_25:
    if ( (qword_1C0093468 & 4) == 0 )
    {
      goto LABEL_26;
    }
    v35 = *(_QWORD *)(a2 + 224);
    if ( v35 )
    {
      v8 = (unsigned __int8)BYTE2(*(_DWORD *)(v35 + 96)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(v35 + 96) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(v35 + 96))) << 8);
    }
    Parm4 = RaidLogGetParm4(a2);
    v37 = *(_QWORD *)(a2 + 168);
    v53 = Parm4;
    v38 = *(_QWORD *)(a2 + 160);
    v58 = v37;
    if ( v38 )
    {
      goto LABEL_64;
    }
    if ( v37 )
    {
      if ( *(_BYTE *)(v37 + 2) != 40 )
      {
        v38 = *(_QWORD *)(v37 + 48);
LABEL_64:
        v57 = v38;
        goto LABEL_26;
      }
      v57 = *(_QWORD *)(v37 + 80);
    }
LABEL_26:
    v18 = *(_QWORD *)(a2 + 224);
    if ( v18 )
    {
      if ( (*(_BYTE *)(v18 + 128) & 2) != 0 )
      {
        v56 = 0;
        if ( IsZonedWriteRequest(v18, 0LL, a2, &v56) )
        {
          RtlInterlockedClearBitRun((PRTL_BITMAP)(v18 + 3360), v56, 1u);
          RaidUpdateZoneIoSubmission(v18 + 656, 0LL, a2);
        }
      }
    }
    v19 = *(_QWORD *)(a2 + 160);
    if ( v19 )
    {
      *(_BYTE *)(v19 + 141) = -86;
    }
    *(_BYTE *)(a2 + 16) = *(_BYTE *)(a2 + 16) & 0xE3 | 0xC;
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 568) + 16LL))(
            *(_QWORD *)(a1 + 576) + 16LL,
            *(_QWORD *)(a2 + 168));
    if ( StorEtwLoggingEnabled && ((byte_1C0093A01 & 1) != 0 || (byte_1C0093A03 & 2) != 0) )
    {
      if ( UseQPCTime )
      {
        v52 = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        v52.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      *(LARGE_INTEGER *)(a2 + 712) = v52;
    }
    if ( *(_BYTE *)(a1 + 4306) )
    {
      if ( *(int *)(a1 + 4600) <= 1 )
      {
        if ( *(_DWORD *)(a1 + 752) )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          RaidAdapterReleaseInterruptLock(a1, (KIRQL)LockHandle.LockQueue.Next);
        }
      }
      else if ( v7 )
      {
        ExpInterlockedPushEntrySList(
          (PSLIST_HEADER)(*(_QWORD *)(a1 + 4608) + ((unsigned __int64)LODWORD(v7[1].Next) << 6)),
          v7);
      }
    }
    if ( (qword_1C0093468 & 4) != 0 && *(_DWORD *)(a1 + 4868) && *(_QWORD *)(a1 + 4872) )
    {
      v39 = *(_QWORD *)(a1 + 4872)
          + 48LL
          * ((unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 4864)) % *(_DWORD *)(a1 + 4868));
      *(_DWORD *)v39 = 0;
      *(_QWORD *)(v39 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v40 = v58;
      *(_QWORD *)(v39 + 8) = v57;
      *(_QWORD *)(v39 + 32) = v53;
      *(_QWORD *)(v39 + 16) = v8;
      *(_QWORD *)(v39 + 24) = v40;
    }
    if ( !v20 )
    {
      return (unsigned int)-1073741823;
    }
    return v2;
  }
  if ( (qword_1C0093468 & 1) != 0 )
  {
    v27 = RaidLogGetParm4(a2);
    v28 = *(_QWORD *)(a2 + 160);
    v29 = v27;
    v30 = *(_QWORD *)(a2 + 168);
    if ( !v28 && v30 )
    {
      if ( *(_BYTE *)(v30 + 2) == 40 )
      {
        v28 = *(_QWORD *)(v30 + 80);
      }
      else
      {
        v28 = *(_QWORD *)(v30 + 48);
      }
    }
    v31 = *(_QWORD *)(a2 + 224);
    if ( v31 )
    {
      v32 = (unsigned __int8)BYTE2(*(_DWORD *)(v31 + 96)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(v31 + 96) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(v31 + 96))) << 8);
    }
    else
    {
      v32 = 0LL;
    }
    v33 = *(_QWORD *)(a2 + 216);
    if ( v33 && *(_DWORD *)(v33 + 4868) && *(_QWORD *)(v33 + 4872) )
    {
      v34 = *(_QWORD *)(v33 + 4872)
          + 48LL
          * ((unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v33 + 4864)) % *(_DWORD *)(v33 + 4868));
      *(_DWORD *)v34 = 36;
      *(_QWORD *)(v34 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_QWORD *)(v34 + 8) = v28;
      *(_QWORD *)(v34 + 16) = v32;
      *(_QWORD *)(v34 + 24) = v30;
      *(_QWORD *)(v34 + 32) = v29;
    }
  }
  v14 = *(_QWORD *)(a2 + 160);
  if ( v14 )
  {
    *(_BYTE *)(v14 + 141) = -82;
  }
  v15 = *(_QWORD *)(a2 + 216);
  v16 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v15 + 568) + 128LL);
  if ( v16 )
  {
    v17 = v16(*(_QWORD *)(v15 + 576) + 16LL, *(_QWORD *)(a2 + 168));
  }
  else
  {
    v17 = 1;
  }
  if ( StorEtwLoggingEnabled && ((byte_1C0093A01 & 1) != 0 || (byte_1C0093A03 & 2) != 0) )
  {
    if ( UseQPCTime )
    {
      v51 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      v51.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    *(LARGE_INTEGER *)(a2 + 704) = v51;
  }
  if ( v17 )
  {
    if ( *(int *)(a1 + 4600) <= 1 )
    {
      if ( *(_DWORD *)(a1 + 752) )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 744), &LockHandle);
      }
      else
      {
        LOBYTE(LockHandle.LockQueue.Next) = RaidAdapterAcquireInterruptLock(a1);
      }
    }
    else if ( *(_DWORD *)(a1 + 4600) < KeQueryActiveProcessorCountEx(0xFFFFu) )
    {
      CurrentNodeNumber = KeGetCurrentNodeNumber();
      v43 = CurrentNodeNumber;
      v7 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 4608)
                                                     + ((unsigned __int64)CurrentNodeNumber << 6)));
      if ( !v7 )
      {
        v47 = KeQueryHighestNodeNumber() + 1;
        do
        {
LABEL_84:
          v43 = 0;
        }
        while ( !v47 );
        while ( 1 )
        {
          v7 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 4608) + ((unsigned __int64)v43 << 6)));
          if ( v7 )
          {
            break;
          }
          _mm_pause();
          if ( ++v43 >= v47 )
          {
            goto LABEL_84;
          }
        }
      }
      LODWORD(v7[1].Next) = v43;
      *(_DWORD *)(a2 + 24) = HIDWORD(v7[1].Next);
    }
    else
    {
      *(_DWORD *)(a2 + 24) = HIDWORD(KeGetPcr()[1].LockArray);
    }
    goto LABEL_25;
  }
  v41 = *(_QWORD *)(a2 + 224);
  if ( v41 )
  {
    if ( (*(_BYTE *)(v41 + 128) & 2) != 0 )
    {
      StartingIndex = 0;
      if ( IsZonedWriteRequest(v41, 0LL, a2, &StartingIndex) )
      {
        RtlInterlockedClearBitRun((PRTL_BITMAP)(v41 + 3360), StartingIndex, 1u);
        RaidUpdateZoneIoSubmission(v41 + 656, 0LL, a2);
      }
    }
  }
  return 0LL;
}

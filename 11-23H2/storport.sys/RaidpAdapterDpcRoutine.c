/*
 * XREFs of RaidpAdapterDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pzqqxxtt_EtwWriteTransfer
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     StorGetOutstandingIoCount
 */

void __fastcall RaidpAdapterDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rsi
  int v5; // edi
  LARGE_INTEGER v6; // rbx
  int v7; // r14d
  unsigned int v8; // r12d
  char v9; // r13
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // r13
  __int64 v13; // r15
  LARGE_INTEGER PerformanceCounter; // rax
  USHORT CurrentNodeNumber; // ax
  unsigned __int64 Mask; // rdx
  unsigned __int8 v17; // cl
  unsigned __int8 v18; // cl
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // rdx
  LARGE_INTEGER v21; // rcx
  LARGE_INTEGER v22; // r8
  unsigned __int64 v23; // r10
  unsigned __int64 v24; // r9
  _PROCESSOR_NUMBER ProcNumber; // [rsp+68h] [rbp-9h] BYREF
  int v26; // [rsp+70h] [rbp-1h]
  LONG High1Time; // [rsp+74h] [rbp+3h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp+7h] BYREF
  ULONG64 TickCountQuad; // [rsp+80h] [rbp+Fh]
  __int64 v30; // [rsp+88h] [rbp+17h]
  _GROUP_AFFINITY Affinity; // [rsp+90h] [rbp+1Fh] BYREF

  v4 = DeferredContext[8];
  v5 = 0;
  ProcNumber = 0;
  v6.QuadPart = 0LL;
  Affinity = 0LL;
  v7 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 280), 1, 0) == 1 )
  {
    return;
  }
  v8 = 0;
  TickCountQuad = SharedUserData.TickCountQuad;
  if ( StorEtwLoggingEnabled && (byte_1C0093A03 & 4) != 0 )
  {
    if ( UseQPCTime )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    v6 = PerformanceCounter;
  }
  v9 = 0;
  v10 = *(_QWORD *)(v4 + 272);
  v30 = v10;
  if ( DpcCompletionLimit )
  {
    do
    {
      if ( !*(_QWORD *)(v4 + 272) && !v9 )
      {
        *(_QWORD *)(v4 + 272) = ExpInterlockedFlushSList((PSLIST_HEADER)(v4 + 256));
        v9 = 1;
      }
      v11 = *(_QWORD *)(v4 + 272);
      if ( !v11 )
      {
        break;
      }
      *(_QWORD *)(v4 + 272) = *(_QWORD *)v11;
      if ( (*(_BYTE *)(v11 - 15) & 1) != 0 )
      {
        RaidAdapterPoFxIdleComponentFromMiniport(v4, *(_DWORD *)(v11 + 716));
        *(_BYTE *)(v11 - 15) &= ~1u;
      }
      (*(void (__fastcall **)(__int64, _QWORD *, PVOID, PVOID))(v11 + 624))(
        v11 - 32,
        DeferredContext,
        SystemArgument1,
        SystemArgument2);
      ++v8;
    }
    while ( v8 < DpcCompletionLimit );
    v10 = v30;
  }
  v12 = *(_QWORD *)(v4 + 272);
  *(_DWORD *)(v4 + 280) = 0;
  if ( v12 )
  {
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    KeQueryNodeActiveAffinity(CurrentNodeNumber, &Affinity, 0LL);
    KeGetCurrentProcessorNumberEx(&ProcNumber);
    Mask = Affinity.Mask;
    v17 = ProcNumber.Number + 1;
    ProcNumber.Number = v17;
    if ( v17 >= 0x40u )
    {
      goto LABEL_58;
    }
    do
    {
      if ( _bittest64((const __int64 *)&Mask, v17) )
      {
        break;
      }
      ++v17;
    }
    while ( v17 < 0x40u );
    ProcNumber.Number = v17;
    if ( v17 >= 0x40u )
    {
LABEL_58:
      v18 = 0;
      ProcNumber.Number = 0;
      if ( (Affinity.Mask & 1) == 0 )
      {
        do
        {
          ++v18;
        }
        while ( !_bittest64((const __int64 *)&Mask, v18) );
        ProcNumber.Number = v18;
      }
    }
    v13 = v4 + 8;
    KeSetTargetProcessorDpcEx((PKDPC)(*(_QWORD *)(v4 + 8) + 200LL), &ProcNumber);
  }
  else
  {
    if ( !v10 )
    {
      *(_WORD *)(*(_QWORD *)(v4 + 8) + 202LL) = 0;
    }
    v13 = v4 + 8;
    if ( !ExQueryDepthSList((PSLIST_HEADER)(v4 + 256)) && (unsigned int)StorGetOutstandingIoCount(v4) < 0xFFFF )
    {
      goto LABEL_18;
    }
  }
  KeInsertQueueDpc((PRKDPC)(*(_QWORD *)v13 + 200LL), 0LL, 0LL);
LABEL_18:
  High1Time = SharedUserData.TickCount.High1Time;
  v26 = SharedUserData.TickCount.LowPart - TickCountQuad;
  if ( (unsigned int)(SharedUserData.TickCount.LowPart - TickCountQuad) > *(_DWORD *)(v4 + 4648) )
  {
    *(_DWORD *)(v4 + 4648) = v26;
    *(_DWORD *)(v4 + 4652) = v8;
  }
  if ( v8 > *(_DWORD *)(v4 + 4644) )
  {
    *(_DWORD *)(v4 + 4644) = v8;
  }
  if ( StorEtwLoggingEnabled && (byte_1C0093A03 & 4) != 0 && v8 >= 0x19 )
  {
    PerformanceFrequency.QuadPart = 1LL;
    if ( UseQPCTime )
    {
      v19 = KeQueryPerformanceCounter(&PerformanceFrequency);
    }
    else
    {
      v19.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    if ( v19.QuadPart <= 0 || v19.QuadPart >= v6.QuadPart )
    {
      v23 = v19.QuadPart - v6.QuadPart;
    }
    else
    {
      v23 = v19.QuadPart - v6.QuadPart - 1;
    }
    if ( UseQPCTime )
    {
      v21 = PerformanceFrequency;
      v24 = 0LL;
      if ( PerformanceFrequency.QuadPart && v23 )
      {
        v22.QuadPart = 1000 * (v23 % PerformanceFrequency.QuadPart);
        v20.QuadPart = 10000 * (v22.QuadPart % (unsigned __int64)PerformanceFrequency.QuadPart)
                     % PerformanceFrequency.QuadPart;
        v24 = 10000 * (v22.QuadPart % (unsigned __int64)PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
            + 10000
            * (1000 * (v23 / PerformanceFrequency.QuadPart)
             + v22.QuadPart / (unsigned __int64)PerformanceFrequency.QuadPart);
      }
    }
    else
    {
      v24 = v23;
    }
    TickCountQuad = v24;
    if ( (byte_1C0093A03 & 4) != 0 )
    {
      if ( v12 || v30 )
      {
        v7 = 0;
      }
      LOBYTE(v5) = v12 != 0;
      McTemplateK0pzqqxxtt_EtwWriteTransfer(
        v21.QuadPart,
        v20.QuadPart,
        v22.QuadPart,
        RaidpAdapterDpcRoutine,
        L"RaidpAdapterDpcRoutine",
        *(_DWORD *)(v4 + 56),
        v8,
        v23,
        TickCountQuad,
        v5,
        v7);
    }
  }
}

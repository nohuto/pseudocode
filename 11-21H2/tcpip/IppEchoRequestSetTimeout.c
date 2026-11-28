/*
 * XREFs of IppEchoRequestSetTimeout @ 0x1C006B6DC
 * Callers:
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C019212C (IppDereferenceEchoRequest.c)
 *     IppNotificationTimeoutRoutine @ 0x1C01922A4 (IppNotificationTimeoutRoutine.c)
 *     IppNotifyEchoRequestChange @ 0x1C01923D0 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C01925E4 (IppRemoveEchoRequest.c)
 *     McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer @ 0x1C01929BC (McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer.c)
 */

void __fastcall IppEchoRequestSetTimeout(__int64 a1, unsigned int a2)
{
  KSPIN_LOCK *v4; // r14
  __int64 v5; // rsi
  int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  char v14; // [rsp+A0h] [rbp+8h] BYREF

  v14 = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20040), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 20032);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20032));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20024)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(a1 + 20024), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 20024));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 32;
        _InterlockedAdd((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 32 + 8), 1u);
      }
      KeReleaseSpinLockFromDpcLevel(v4);
      for ( ; v5; ++v6 )
      {
        v8 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20016));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
        if ( (*(_DWORD *)(v8 + 68) & 5) == 0 )
        {
          MmUnlockPages(*(PMDL *)(v8 + 72));
          IoFreeMdl(*(PMDL *)(v8 + 72));
          *(_DWORD *)(v8 + 68) |= 1u;
          *(_DWORD *)(v8 + 120) = 258;
          *(_QWORD *)(v8 + 72) = 0LL;
          if ( (byte_1C0219083 & 0x10) != 0 )
          {
            v12 = 1LL;
            if ( *(_WORD *)(a1 + 28) != 2 )
              v12 = 58LL;
            McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer(v10, v9, v11, v12);
          }
          if ( (unsigned int)IppNotifyEchoRequestChange(v8) )
          {
            _InterlockedAdd((volatile signed __int32 *)(a1 + 20048), 1u);
          }
          else
          {
            *(_DWORD *)(v8 + 68) |= 6u;
            IppRemoveEchoRequest(v8);
            IppDereferenceEchoRequest((PVOID)v8);
          }
        }
        KeAcquireSpinLockAtDpcLevel(v4);
        RtlCleanupTimerWheelEntry(*(_QWORD *)(a1 + 20024), v8 + 32, &v14);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20016));
        v13 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 20024));
        if ( v13 )
        {
          v5 = v13 - 32;
          _InterlockedAdd((volatile signed __int32 *)(v13 - 32 + 8), 1u);
        }
        KeReleaseSpinLockFromDpcLevel(v4);
        IppDereferenceEchoRequest((PVOID)v8);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20048), 0, 0) )
        IppNotificationTimeoutRoutine((PKSPIN_LOCK)(a1 + 20016), (PRKEVENT)(a1 + 20056), a1 + 20048);
      if ( v6 )
      {
        *(_DWORD *)(a1 + 22864) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}

/*
 * XREFs of Ipv6SendEchoRequestComplete @ 0x1C01A2CF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C019212C (IppDereferenceEchoRequest.c)
 *     IppFreeNetBufferListForEcho @ 0x1C019218C (IppFreeNetBufferListForEcho.c)
 *     IppNotifyEchoRequestChange @ 0x1C01923D0 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C01925E4 (IppRemoveEchoRequest.c)
 *     IppInsertEchoRequest @ 0x1C019FC44 (IppInsertEchoRequest.c)
 */

void __fastcall Ipv6SendEchoRequestComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  int v5; // ebp
  __int64 v7; // rsi
  __int64 v8; // rcx
  KIRQL v9; // r14
  int v10; // eax
  __int64 v11; // rdx
  char v12; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 140);
  v12 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 56) + 40LL);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
  if ( (*(_BYTE *)(v8 + 10) & 5) == 0 )
    MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
  IppFreeNetBufferListForEcho(a1, a3);
  if ( v5 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 20016));
    IppRemoveEchoRequest(v3);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 20016));
    if ( (*(_DWORD *)(v3 + 68) & 5) == 0 )
    {
      MmUnlockPages(*(PMDL *)(v3 + 72));
      IoFreeMdl(*(PMDL *)(v3 + 72));
      *(_DWORD *)(v3 + 68) |= 1u;
      *(_QWORD *)(v3 + 72) = 0LL;
      v10 = *(_DWORD *)(v3 + 68);
      *(_DWORD *)(v3 + 120) = v5;
      if ( (v10 & 2) == 0 )
      {
        if ( (unsigned int)IppNotifyEchoRequestChange(v3) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 20016));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
          IppInsertEchoRequest(v7 + 19904, v11, v3);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 20016));
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 20048));
        }
        else
        {
          *(_DWORD *)(v3 + 68) |= 2u;
          IppDereferenceEchoRequest((PVOID)v3);
        }
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 20032));
      RtlCleanupTimerWheelEntry(*(_QWORD *)(v7 + 20024), v3 + 32, &v12);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 20032));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v3, v9);
  }
  IppDereferenceEchoRequest((PVOID)v3);
}

/*
 * XREFs of Icmpv6pHandleEchoReplyAndError @ 0x1C01AE6AC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C01AE5B0 (Icmpv6ReceiveControlMessage.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     IppDereferenceEchoRequest @ 0x1C019212C (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1C01923D0 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C01925E4 (IppRemoveEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1C019FBE0 (IppFindEchoRequestForReply.c)
 *     IppInsertEchoRequest @ 0x1C019FC44 (IppInsertEchoRequest.c)
 */

void __fastcall Icmpv6pHandleEchoReplyAndError(
        unsigned __int8 a1,
        unsigned __int8 a2,
        int a3,
        __int64 a4,
        LARGE_INTEGER PerformanceFrequency)
{
  LARGE_INTEGER v5; // r14
  __int64 v6; // r13
  int v8; // r12d
  int v10; // ebp
  struct _NET_BUFFER *v11; // rdi
  KIRQL v12; // r15
  __int64 v13; // rdx
  __int64 *EchoRequestForReply; // rax
  __int64 v15; // rbx
  __int64 v16; // r13
  LARGE_INTEGER v17; // rax
  __int64 DataLength; // rax
  __int64 v19; // rdx
  KIRQL v20; // r10
  char v22; // [rsp+90h] [rbp+18h] BYREF
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  v5 = PerformanceFrequency;
  v6 = *(_QWORD *)(a4 + 8);
  v8 = a2;
  v10 = 0;
  v11 = *(struct _NET_BUFFER **)(v6 + 8);
  PerformanceFrequency.QuadPart = 0LL;
  v23 = 0LL;
  v22 = 0;
  *(_DWORD *)(v6 + 140) = 0;
  if ( v5.QuadPart )
    a3 = *(_DWORD *)(v5.QuadPart + 4);
  v12 = KeAcquireSpinLockRaiseToDpc(&qword_1C0209E80);
  EchoRequestForReply = IppFindEchoRequestForReply((__int64 **)&unk_1C0209E10, v13, *(_QWORD *)(a4 + 192), a3);
  v15 = (__int64)EchoRequestForReply;
  if ( EchoRequestForReply )
  {
    IppRemoveEchoRequest((__int64)EchoRequestForReply);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15);
    KeAcquireSpinLockAtDpcLevel(&qword_1C0209E90);
    RtlCleanupTimerWheelEntry(qword_1C0209E88, v15 + 32, &v22);
    KeReleaseSpinLockFromDpcLevel(&qword_1C0209E90);
    KeReleaseSpinLockFromDpcLevel(&qword_1C0209E80);
    v16 = *(_QWORD *)(a4 + 272);
    NetioAdvanceNetBuffer(v11, 8u);
    *(_DWORD *)(a4 + 48) += 8;
    if ( v5.QuadPart || *(_DWORD *)(v15 + 172) >= v11->DataLength + *(_DWORD *)(v15 + 192) )
    {
      *(_OWORD *)(v15 + 148) = *(_OWORD *)(v16 + 8);
      *(_DWORD *)(v15 + 164) = *(_DWORD *)(a4 + 264);
      v17 = KeQueryPerformanceCounter(&PerformanceFrequency);
      *(_BYTE *)(v15 + 140) = *(_BYTE *)(v16 + 7);
      *(_BYTE *)(v15 + 141) = 16 * *(_BYTE *)v16 + ((*(_DWORD *)v16 >> 12) & 0xC);
      *(_DWORD *)(v15 + 144) = 1000 * (v17.QuadPart - *(_QWORD *)(v15 + 80)) / PerformanceFrequency.QuadPart;
      if ( v5.QuadPart )
      {
        *(_DWORD *)(v15 + 136) = 0;
        v10 = -1073741823;
        *(_DWORD *)(v15 + 128) = a1;
        *(_DWORD *)(v15 + 124) = 1;
        *(_DWORD *)(v15 + 132) = v8;
      }
      else
      {
        DataLength = v11->DataLength;
        *(_DWORD *)(v15 + 136) = DataLength;
        if ( v11->DataLength )
          RtlCopyMdlToMdl(
            v11->Link.Region,
            v11->CurrentMdlOffset,
            *(_QWORD *)(v15 + 72),
            *(unsigned int *)(v15 + 192),
            DataLength,
            &v23);
      }
    }
    else
    {
      v10 = -1073741789;
      LogIcmpReceiveDrop((int)&Ipv6Global, a1, v8, 15, -1073741789, (_QWORD *)a4, 0, -536854075);
    }
    MmUnlockPages(*(PMDL *)(v15 + 72));
    IoFreeMdl(*(PMDL *)(v15 + 72));
    *(_QWORD *)(v15 + 72) = 0LL;
    *(_DWORD *)(v15 + 120) = v10;
    *(_DWORD *)(v15 + 68) |= 1u;
    if ( (unsigned int)IppNotifyEchoRequestChange(v15) )
    {
      _InterlockedIncrement(dword_1C0209EA0);
      KeReleaseSpinLock((PKSPIN_LOCK)v15, v12);
      KeAcquireSpinLockRaiseToDpc(&qword_1C0209E80);
      IppInsertEchoRequest((__int64)&unk_1C0209E10, v19, v15);
      KeReleaseSpinLock(&qword_1C0209E80, v20);
    }
    else
    {
      *(_DWORD *)(v15 + 68) |= 6u;
      KeReleaseSpinLock((PKSPIN_LOCK)v15, v12);
      IppDereferenceEchoRequest((PVOID)v15);
    }
  }
  else
  {
    KeReleaseSpinLock(&qword_1C0209E80, v12);
    *(_DWORD *)(v6 + 140) = -1073741250;
    LogIcmpReceiveDrop((int)&Ipv6Global, a1, v8, 14, -1073741250, (_QWORD *)a4, 8, -536854075);
  }
}

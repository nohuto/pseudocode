/*
 * XREFs of Icmpv4pHandleEchoReplyAndError @ 0x1C019F7FC
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00B4550 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C019F700 (Icmpv4ReceiveControlMessage.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     IppDereferenceEchoRequest @ 0x1C019212C (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1C01923D0 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C01925E4 (IppRemoveEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1C019FBE0 (IppFindEchoRequestForReply.c)
 *     IppInsertEchoRequest @ 0x1C019FC44 (IppInsertEchoRequest.c)
 */

void __fastcall Icmpv4pHandleEchoReplyAndError(
        unsigned __int8 a1,
        unsigned __int8 a2,
        unsigned int a3,
        __int64 a4,
        LARGE_INTEGER PerformanceFrequency)
{
  LARGE_INTEGER v5; // rdi
  __int64 v6; // rbp
  int v8; // r15d
  int v10; // r12d
  struct _NET_BUFFER *v11; // r14
  KIRQL v12; // r13
  __int64 v13; // rdx
  __int64 EchoRequestForReply; // rax
  __int64 v15; // rbx
  __int64 v16; // rbp
  int v17; // edi
  LARGE_INTEGER v18; // rax
  ULONG DataLength; // r8d
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // al
  bool v22; // zf
  __int64 v23; // rdx
  KIRQL v24; // r10
  char v25; // [rsp+90h] [rbp+18h] BYREF
  __int64 v26; // [rsp+98h] [rbp+20h] BYREF

  v5 = PerformanceFrequency;
  v6 = *(_QWORD *)(a4 + 8);
  v8 = a2;
  v10 = a1;
  v11 = *(struct _NET_BUFFER **)(v6 + 8);
  PerformanceFrequency.QuadPart = 0LL;
  v26 = 0LL;
  v25 = 0;
  *(_DWORD *)(v6 + 140) = 0;
  if ( v5.QuadPart )
    a3 = *(_DWORD *)(v5.QuadPart + 4);
  v12 = KeAcquireSpinLockRaiseToDpc(&qword_1C0210080);
  EchoRequestForReply = IppFindEchoRequestForReply(&unk_1C0210010, v13, *(_QWORD *)(a4 + 192), a3);
  v15 = EchoRequestForReply;
  if ( EchoRequestForReply )
  {
    IppRemoveEchoRequest(EchoRequestForReply);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15);
    KeAcquireSpinLockAtDpcLevel(&qword_1C0210090);
    RtlCleanupTimerWheelEntry(qword_1C0210088, v15 + 32, &v25);
    KeReleaseSpinLockFromDpcLevel(&qword_1C0210090);
    KeReleaseSpinLockFromDpcLevel(&qword_1C0210080);
    v16 = *(_QWORD *)(a4 + 272);
    NetioAdvanceNetBuffer(v11, 8u);
    *(_DWORD *)(a4 + 48) += 8;
    if ( v5.QuadPart
      || *(unsigned int *)(v15 + 164) >= (unsigned __int64)(v11->DataLength
                                                          + *(_DWORD *)(v15 + 184)
                                                          + (unsigned __int8)(4 * (*(_BYTE *)v16 & 0xF)))
                                       - 20 )
    {
      *(_DWORD *)(v15 + 148) = *(_DWORD *)(v16 + 12);
      v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
      *(_BYTE *)(v15 + 140) = *(_BYTE *)(v16 + 8);
      *(_BYTE *)(v15 + 141) = *(_BYTE *)(v16 + 1) >> 2;
      *(_BYTE *)(v15 + 152) ^= (*(_BYTE *)(v15 + 152) ^ (4 * (*(_WORD *)(v16 + 6) >> 5))) & 4;
      *(_BYTE *)(v15 + 152) ^= (*(_BYTE *)(v15 + 152) ^ (2 * (*(_WORD *)(v16 + 6) >> 6))) & 2;
      if ( v5.QuadPart )
      {
        *(_DWORD *)(v15 + 136) = 0;
        v20 = 0;
        DataLength = 0;
      }
      else
      {
        DataLength = v11->DataLength;
        *(_DWORD *)(v15 + 136) = DataLength;
        v20 = 4 * (*(_BYTE *)v16 & 0xF) - 20;
      }
      *(_BYTE *)(v15 + 153) = v20;
      *(_DWORD *)(v15 + 144) = 1000 * (v18.QuadPart - *(_QWORD *)(v15 + 80)) / PerformanceFrequency.QuadPart;
      if ( v5.QuadPart )
      {
        *(_DWORD *)(v15 + 128) = v10;
        v17 = -1073741823;
        *(_DWORD *)(v15 + 132) = v8;
        *(_DWORD *)(v15 + 124) = 1;
      }
      else
      {
        *(_DWORD *)(v15 + 124) = 0;
        if ( DataLength )
        {
          RtlCopyMdlToMdl(
            v11->Link.Region,
            v11->CurrentMdlOffset,
            *(_QWORD *)(v15 + 72),
            *(unsigned int *)(v15 + 184),
            DataLength,
            &v26);
          v21 = *(_BYTE *)(v15 + 153);
          v17 = 0;
          v22 = v21 == 0;
        }
        else
        {
          v17 = 0;
          v21 = v20;
          v22 = v20 == 0;
        }
        if ( !v22 )
        {
          RtlCopyBufferToMdl(
            v16 + 20,
            *(_QWORD *)(v15 + 72),
            (unsigned int)(*(_DWORD *)(v15 + 136) + *(_DWORD *)(v15 + 184)),
            v21,
            &v26);
          v17 = 0;
        }
      }
    }
    else
    {
      v17 = -1073741789;
      LogIcmpReceiveDrop((int)&Ipv4Global, v10, v8, 15, -1073741789, (_QWORD *)a4, 0, -536854127);
    }
    MmUnlockPages(*(PMDL *)(v15 + 72));
    IoFreeMdl(*(PMDL *)(v15 + 72));
    *(_QWORD *)(v15 + 72) = 0LL;
    *(_DWORD *)(v15 + 120) = v17;
    *(_DWORD *)(v15 + 68) |= 1u;
    if ( (unsigned int)IppNotifyEchoRequestChange(v15) )
    {
      _InterlockedIncrement(dword_1C02100A0);
      KeReleaseSpinLock((PKSPIN_LOCK)v15, v12);
      KeAcquireSpinLockRaiseToDpc(&qword_1C0210080);
      IppInsertEchoRequest(&unk_1C0210010, v23, v15);
      KeReleaseSpinLock(&qword_1C0210080, v24);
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
    KeReleaseSpinLock(&qword_1C0210080, v12);
    *(_DWORD *)(v6 + 140) = -1073741250;
    LogIcmpReceiveDrop((int)&Ipv4Global, v10, v8, 14, -1073741250, (_QWORD *)a4, 8, -536854127);
  }
}

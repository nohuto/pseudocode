/*
 * XREFs of Icmpv4pHandleEchoReplyAndError @ 0x1C00B9A28
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00173D0 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C01ADB50 (Icmpv4ReceiveControlMessage.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     IppInsertEchoRequest @ 0x1C00B98A8 (IppInsertEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1C00BA034 (IppFindEchoRequestForReply.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BA098 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C00BA1B4 (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1C00BA268 (IppDereferenceEchoRequest.c)
 *     LogIcmpReceiveDrop @ 0x1C019F7FC (LogIcmpReceiveDrop.c)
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
  LARGE_INTEGER v17; // rax
  char v18; // dl
  ULONG DataLength; // r8d
  char v20; // cl
  int v21; // edi
  __int64 v22; // rdx
  KIRQL v23; // r10
  char v24; // [rsp+90h] [rbp+18h] BYREF
  __int64 v25; // [rsp+98h] [rbp+20h] BYREF

  v5 = PerformanceFrequency;
  v6 = *(_QWORD *)(a4 + 8);
  v8 = a2;
  v10 = a1;
  v11 = *(struct _NET_BUFFER **)(v6 + 8);
  PerformanceFrequency.QuadPart = 0LL;
  v25 = 0LL;
  v24 = 0;
  *(_DWORD *)(v6 + 140) = 0;
  if ( v5.QuadPart )
    a3 = *(_DWORD *)(v5.QuadPart + 4);
  v12 = KeAcquireSpinLockRaiseToDpc(&qword_1C0218800);
  EchoRequestForReply = IppFindEchoRequestForReply(&unk_1C0218790, v13, *(_QWORD *)(a4 + 192), a3);
  v15 = EchoRequestForReply;
  if ( !EchoRequestForReply )
  {
    KeReleaseSpinLock(&qword_1C0218800, v12);
    *(_DWORD *)(v6 + 140) = -1073741250;
    LogIcmpReceiveDrop((int)&Ipv4Global, v10, v8, 14, -1073741250, a4, 8, -536854127);
    return;
  }
  IppRemoveEchoRequest(EchoRequestForReply);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15);
  KeAcquireSpinLockAtDpcLevel(&qword_1C0218810);
  RtlCleanupTimerWheelEntry(qword_1C0218808, v15 + 32, &v24);
  KeReleaseSpinLockFromDpcLevel(&qword_1C0218810);
  KeReleaseSpinLockFromDpcLevel(&qword_1C0218800);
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
    v17 = KeQueryPerformanceCounter(&PerformanceFrequency);
    *(_BYTE *)(v15 + 140) = *(_BYTE *)(v16 + 8);
    *(_BYTE *)(v15 + 141) = *(_BYTE *)(v16 + 1) >> 2;
    v18 = *(_BYTE *)(v15 + 152) ^ (*(_BYTE *)(v15 + 152) ^ (4 * (*(_WORD *)(v16 + 6) >> 5))) & 4;
    *(_BYTE *)(v15 + 152) = v18;
    *(_BYTE *)(v15 + 152) = v18 ^ (v18 ^ (2 * (*(_WORD *)(v16 + 6) >> 6))) & 2;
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
    *(_DWORD *)(v15 + 144) = 1000 * (v17.QuadPart - *(_QWORD *)(v15 + 80)) / PerformanceFrequency.QuadPart;
    if ( v5.QuadPart )
    {
      *(_DWORD *)(v15 + 128) = v10;
      v21 = -1073741823;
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
          &v25);
        goto LABEL_11;
      }
      v21 = 0;
      if ( v20 )
      {
LABEL_11:
        v21 = 0;
        if ( *(_BYTE *)(v15 + 153) )
          RtlCopyBufferToMdl(
            v16 + 20,
            *(_QWORD *)(v15 + 72),
            (unsigned int)(*(_DWORD *)(v15 + 184) + *(_DWORD *)(v15 + 136)),
            *(unsigned __int8 *)(v15 + 153),
            &v25);
      }
    }
  }
  else
  {
    v21 = -1073741789;
    LogIcmpReceiveDrop((int)&Ipv4Global, v10, v8, 15, -1073741789, a4, 0, -536854127);
  }
  MmUnlockPages(*(PMDL *)(v15 + 72));
  IoFreeMdl(*(PMDL *)(v15 + 72));
  *(_QWORD *)(v15 + 72) = 0LL;
  *(_DWORD *)(v15 + 120) = v21;
  *(_DWORD *)(v15 + 68) |= 1u;
  if ( (unsigned int)IppNotifyEchoRequestChange(v15) )
  {
    _InterlockedIncrement(dword_1C0218820);
    KeReleaseSpinLock((PKSPIN_LOCK)v15, v12);
    KeAcquireSpinLockRaiseToDpc(&qword_1C0218800);
    IppInsertEchoRequest((__int64)&unk_1C0218790, v22, v15);
    KeReleaseSpinLock(&qword_1C0218800, v23);
  }
  else
  {
    *(_DWORD *)(v15 + 68) |= 6u;
    KeReleaseSpinLock((PKSPIN_LOCK)v15, v12);
    IppDereferenceEchoRequest((PVOID)v15);
  }
}

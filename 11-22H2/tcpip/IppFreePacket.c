/*
 * XREFs of IppFreePacket @ 0x1C0042FE0
 * Callers:
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0041BB0 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C00426D0 (IppReceiveHeaderBatch.c)
 *     IppLbIndicatePackets @ 0x1C0046FD4 (IppLbIndicatePackets.c)
 *     IppNeighborSetTimeout @ 0x1C0078238 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087374 (IppCompleteAndFreePacketList.c)
 *     IppFreePacketList @ 0x1C018FAD4 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C0190208 (IppStrongCopyPacket.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppLeaveGroupAtFl @ 0x1C008A718 (IppLeaveGroupAtFl.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0091410 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0093990 (IppDeleteAdaptiveTableEntry.c)
 *     IppUninitializeNeighbor @ 0x1C00957A8 (IppUninitializeNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009FA0C (IppCleanupLocalAddress.c)
 *     IppFreeEspBuffer @ 0x1C00D33CC (IppFreeEspBuffer.c)
 *     IppDeleteNeighbor @ 0x1C01807A0 (IppDeleteNeighbor.c)
 */

void __fastcall IppFreePacket(PVOID Entry)
{
  char v2; // cl
  int *v3; // rbx
  int v4; // eax
  __int64 v5; // rbp
  bool v6; // zf
  _DWORD *v7; // rax
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  char v10; // al
  char v11; // al
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // rbp
  __int64 v15; // r8
  __int64 v16; // r14
  __int64 v17; // r9
  __int64 v18; // r8
  char v19; // al
  __int64 v20; // rax
  signed __int64 v21; // rsi
  bool v22; // cc
  signed __int64 v23; // rsi
  char *v24; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+88h] [rbp-30h] BYREF

  v2 = *((_BYTE *)Entry + 176);
  if ( v2 >= 0 )
    goto LABEL_56;
  v3 = (int *)*((_QWORD *)Entry + 26);
  v4 = *v3;
  if ( *v3 == 1701736521 && (v2 & 0x10) == 0 )
  {
    v5 = *((_QWORD *)v3 + 1);
    v6 = v3[1] == 2;
    v7 = *(_DWORD **)(v5 + 344);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v6 )
    {
      v8 = *(_DWORD *)(v5 + 320);
      if ( *(_DWORD *)(v5 + 316) > v8 && *(_DWORD *)(v5 + 312) > v8 || (v9 = v7[15], v7[14] > v9) && v7[9] > v9 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &LockHandle);
        while ( *(_DWORD *)(v5 + 304) )
          ;
        v10 = *((_BYTE *)v3 + 69);
        if ( (v10 & 1) == 0 && (v10 & 8) != 0 && v3[1] == 2 )
        {
          IppUninitializeNeighbor(v3);
          IppDeleteNeighbor(v3, 0LL);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( v3[1] == 2 )
      {
        v11 = *((_BYTE *)v3 + 69);
        if ( (v11 & 1) == 0 && (v11 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 344LL) + 56LL));
        }
      }
    }
    if ( v3[1] <= 0 )
      KeBugCheck(0x1Cu);
LABEL_29:
    if ( _InterlockedExchangeAdd(v3 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v3);
    goto LABEL_56;
  }
  if ( v4 != 1634496585 )
  {
    if ( v4 != 1701736521 )
      goto LABEL_56;
    if ( v3[1] == 2 )
    {
      v12 = *((_BYTE *)v3 + 69);
      if ( (v12 & 1) == 0 && (v12 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 344LL) + 56LL));
      }
    }
    if ( v3[1] <= 0 )
LABEL_58:
      KeBugCheck(0x1Cu);
    goto LABEL_29;
  }
  if ( v3[6] != 3 )
  {
    v13 = *((_QWORD *)v3 + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(v3);
    }
    goto LABEL_56;
  }
  v14 = *((_QWORD *)v3 + 1);
  memset(&v26, 0, sizeof(v26));
  _InterlockedIncrement((volatile signed __int32 *)(v14 + 152));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v14 + 392), &v26);
  while ( *(_DWORD *)(v14 + 400) )
    ;
  v15 = *((_QWORD *)v3 + 4);
  v16 = *((_QWORD *)v3 + 1);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v15
                                    + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( *((int **)v3 + 9) != v3 + 18 )
    {
      IppDeleteAdaptiveTableEntry(v16 + 680);
      IppLeaveGroupAtFl(v3);
    }
    if ( (byte_1C0221745 & 1) == 0 )
      goto LABEL_51;
    v17 = *(_QWORD *)(*(_QWORD *)v16 + 40LL);
    if ( (int *)v17 == &Ipv4Global )
    {
      if ( !dword_1C021A774 || TcpipTraceFiltersExist && (*(_BYTE *)(v16 + 412) & 2) == 0 )
        goto LABEL_51;
    }
    else if ( !dword_1C021A774 || TcpipTraceFiltersExist && (*(_BYTE *)(v16 + 412) & 2) == 0 )
    {
      goto LABEL_51;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_DELETED_V1,
      0,
      *(_DWORD *)(v16 + 8),
      *(_QWORD *)(v17 + 8));
LABEL_51:
    IppCleanupLocalAddress(v3);
  }
  KeReleaseInStackQueuedSpinLock(&v26);
  if ( *(int *)(v14 + 152) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 152), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v14 + 144), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
LABEL_56:
  if ( (*((_BYTE *)Entry + 176) & 0x20) != 0 )
  {
    v18 = *((_QWORD *)Entry + 25);
    v6 = *(_DWORD *)(v18 + 80) == 0;
    *(_DWORD *)(v18 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v6 )
      goto LABEL_58;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 80), 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((PVOID)v18);
  }
  v19 = *((_BYTE *)Entry + 176);
  if ( (v19 & 0x40) != 0 )
  {
    if ( (v19 & 0x10) != 0 && *((char *)Entry + 178) >= 0 )
      IppDereferenceLocalAddress(*((_QWORD *)Entry + 27));
    else
      IppDereferenceSubInterface(*((PVOID *)Entry + 27));
  }
  v20 = *((_QWORD *)Entry + 40);
  if ( v20 )
  {
    v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v22 = v21 <= 1;
    v23 = v21 - 1;
    if ( v22 )
    {
      if ( v23 )
        __fastfail(0xEu);
      IppFreeEspBuffer(Entry);
    }
  }
  if ( (*((_BYTE *)Entry + 177) & 1) != 0 )
  {
    v24 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v24[176] )
      PplpLazyInitializeLookasideList(IppControlPool, v24 + 64);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v24 + 64), Entry);
  }
}

/*
 * XREFs of IppFreePacket @ 0x1C0036380
 * Callers:
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C0035A50 (IppReceiveHeaderBatch.c)
 *     IppLbIndicatePackets @ 0x1C003FA5C (IppLbIndicatePackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppFreePacketList @ 0x1C0181ED4 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C0182600 (IppStrongCopyPacket.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00916F4 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppLeaveGroupAtFl @ 0x1C0092EAC (IppLeaveGroupAtFl.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C00955D8 (IppDereferenceSubInterface.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppUninitializeNeighbor @ 0x1C009D380 (IppUninitializeNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     IppFreeEspBuffer @ 0x1C00C8434 (IppFreeEspBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppDeleteNeighbor @ 0x1C0172DE0 (IppDeleteNeighbor.c)
 */

_SLIST_ENTRY *__fastcall IppFreePacket(PSLIST_ENTRY ListEntry)
{
  char Next; // cl
  _SLIST_ENTRY *v3; // rbx
  int v4; // eax
  __int64 v5; // rbp
  _DWORD *v6; // rdx
  int Next_high; // eax
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  char v10; // al
  char v11; // al
  int v12; // eax
  char v13; // al
  _SLIST_ENTRY *v14; // rcx
  __int64 v15; // rbp
  _SLIST_ENTRY *v16; // r8
  __int64 v17; // r14
  __int64 v18; // r9
  __int64 v19; // r8
  bool v20; // zf
  char v21; // al
  _SLIST_ENTRY *result; // rax
  signed __int64 v23; // rsi
  bool v24; // cc
  signed __int64 v25; // rsi
  unsigned __int64 v26; // rdx
  char *v27; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+88h] [rbp-30h] BYREF

  Next = (char)ListEntry[11].Next;
  if ( Next >= 0 )
    goto LABEL_56;
  v3 = ListEntry[13].Next;
  v4 = (int)v3->Next;
  if ( LODWORD(v3->Next) == 1701736521 && (Next & 0x10) == 0 )
  {
    v5 = *((_QWORD *)&v3->Next + 1);
    v6 = *(_DWORD **)(v5 + 344);
    Next_high = HIDWORD(v3->Next);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( Next_high != 2 )
      goto LABEL_20;
    v8 = *(_DWORD *)(v5 + 320);
    if ( *(_DWORD *)(v5 + 316) > v8 && *(_DWORD *)(v5 + 312) > v8
      || (v9 = v6[15], Next_high = 2, v6[14] > v9) && v6[9] > v9 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &LockHandle);
      while ( *(_DWORD *)(v5 + 304) )
        ;
      v10 = BYTE5(v3[4].Next);
      if ( (v10 & 1) == 0 && (v10 & 8) != 0 && HIDWORD(v3->Next) == 2 )
      {
        IppUninitializeNeighbor(v3);
        IppDeleteNeighbor(v3, 0LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      Next_high = HIDWORD(v3->Next);
    }
    if ( Next_high != 2 )
      goto LABEL_20;
    v11 = BYTE5(v3[4].Next);
    if ( (v11 & 1) == 0 && (v11 & 8) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v3->Next + 1) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)&v3->Next + 1) + 344LL) + 56LL));
      Next_high = HIDWORD(v3->Next);
LABEL_20:
      if ( Next_high <= 0 )
        KeBugCheck(0x1Cu);
    }
LABEL_29:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v3->Next + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v3);
    goto LABEL_56;
  }
  if ( v4 != 1634496585 )
  {
    if ( v4 != 1701736521 )
      goto LABEL_56;
    v12 = HIDWORD(v3->Next);
    if ( v12 == 2 )
    {
      v13 = BYTE5(v3[4].Next);
      if ( (v13 & 1) != 0 || (v13 & 8) == 0 )
        goto LABEL_29;
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v3->Next + 1) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)&v3->Next + 1) + 344LL) + 56LL));
      v12 = HIDWORD(v3->Next);
    }
    if ( v12 <= 0 )
      goto LABEL_58;
    goto LABEL_29;
  }
  if ( *((_DWORD *)&v3[1].Next + 2) != 3 )
  {
    v14 = v3[2].Next;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)((char *)v14->Next
                                      + (unsigned int)(LODWORD(v14[1].Next)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v14[1].Next)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)&v14[1].Next + 1, 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(v3);
    }
    goto LABEL_56;
  }
  v15 = *((_QWORD *)&v3->Next + 1);
  memset(&v29, 0, sizeof(v29));
  _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 392), &v29);
  while ( *(_DWORD *)(v15 + 400) )
    ;
  v16 = v3[2].Next;
  v17 = *((_QWORD *)&v3->Next + 1);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)((char *)v16->Next
                                    + (unsigned int)(LODWORD(v16[1].Next)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v16[1].Next)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)&v16[1].Next + 1, 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( *(&v3[4].Next + 1) != (_SLIST_ENTRY *)(&v3[4].Next + 1) )
    {
      IppDeleteAdaptiveTableEntry(v17 + 680);
      IppLeaveGroupAtFl(v3);
    }
    if ( (byte_1C0219085 & 1) == 0 )
      goto LABEL_51;
    v18 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
    if ( (int *)v18 == &Ipv4Global )
    {
      if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v17 + 412) & 2) == 0 )
        goto LABEL_51;
    }
    else if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v17 + 412) & 2) == 0 )
    {
      goto LABEL_51;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_DELETED,
      0,
      *(_DWORD *)(v17 + 8),
      *(_QWORD *)(v18 + 8));
LABEL_51:
    IppCleanupLocalAddress(v3);
  }
  KeReleaseInStackQueuedSpinLock(&v29);
  if ( *(int *)(v15 + 152) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 152), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v15 + 144), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
LABEL_56:
  if ( ((__int64)ListEntry[11].Next & 0x20) != 0 )
  {
    v19 = *((_QWORD *)&ListEntry[12].Next + 1);
    v20 = *(_DWORD *)(v19 + 80) == 0;
    *(_DWORD *)(v19 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v20 )
LABEL_58:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 80), 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((PSLIST_ENTRY)v19);
  }
  v21 = (char)ListEntry[11].Next;
  if ( (v21 & 0x40) != 0 )
  {
    if ( (v21 & 0x10) != 0 && SBYTE2(ListEntry[11].Next) >= 0 )
      IppDereferenceLocalAddress(*((_QWORD *)&ListEntry[13].Next + 1));
    else
      IppDereferenceSubInterface(*((PVOID *)&ListEntry[13].Next + 1));
  }
  result = ListEntry[20].Next;
  if ( result )
  {
    v23 = _InterlockedExchangeAdd64((volatile signed __int64 *)&result->Next + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v24 = v23 <= 1;
    v25 = v23 - 1;
    if ( v24 )
    {
      if ( v25 )
        __fastfail(0xEu);
      result = (_SLIST_ENTRY *)IppFreeEspBuffer(ListEntry);
    }
  }
  if ( (BYTE1(ListEntry[11].Next) & 1) != 0 )
  {
    v26 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v27 = (char *)IppControlPool + v26 + 64;
    if ( !v27[112] )
      PplpLazyInitializeLookasideList((__int64)IppControlPool, (__int64)IppControlPool + v26 + 64);
    ++*((_DWORD *)v27 + 7);
    if ( ExQueryDepthSList((PSLIST_HEADER)v27) < *((_WORD *)v27 + 8) )
    {
      return ExpInterlockedPushEntrySList((PSLIST_HEADER)v27, ListEntry);
    }
    else
    {
      ++*((_DWORD *)v27 + 8);
      return (_SLIST_ENTRY *)(*((__int64 (__fastcall **)(PSLIST_ENTRY, char *))v27 + 7))(ListEntry, v27);
    }
  }
  return result;
}

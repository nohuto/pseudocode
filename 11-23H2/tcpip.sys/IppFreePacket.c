/*
 * XREFs of IppFreePacket
 * Callers:
 *     IppCompleteAndFreePacketList
 *     IppDispatchReceivePacketHelper
 *     IppFragmentPackets
 *     IppFreePacketList
 *     IppLbIndicatePackets
 *     IppNeighborSetTimeout
 *     IppReceiveHeaderBatch
 *     IppResolveNeighbor
 *     IppStrongCopyPacket
 * Callees:
 *     IppCleanupLocalAddress
 *     IppCleanupNeighbor
 *     IppCleanupPathPrimitive
 *     IppDeleteAdaptiveTableEntry
 *     IppDeleteNeighbor
 *     IppDereferenceLocalAddress
 *     IppDereferenceSubInterface
 *     IppFreeEspBuffer
 *     IppLeaveGroupAtFl
 *     IppUninitializeNeighbor
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 *     PplpLazyInitializeLookasideList
 */

void __fastcall IppFreePacket(__int64 Entry)
{
  char v2; // cl
  __int64 v3; // rbx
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
  _QWORD *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r8
  _DWORD *v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  char v23; // al
  __int64 v24; // rax
  signed __int64 v25; // rsi
  bool v26; // cc
  signed __int64 v27; // rsi
  char *v28; // rbx
  int v29; // [rsp+28h] [rbp-90h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v31; // [rsp+88h] [rbp-30h] BYREF

  v2 = *(_BYTE *)(Entry + 176);
  if ( v2 >= 0 )
  {
    goto LABEL_56;
  }
  v3 = *(_QWORD *)(Entry + 208);
  v4 = *(_DWORD *)v3;
  if ( *(_DWORD *)v3 == 1701736521 && (v2 & 0x10) == 0 )
  {
    v5 = *(_QWORD *)(v3 + 8);
    v6 = *(_DWORD *)(v3 + 4) == 2;
    v7 = *(_DWORD **)(v5 + 344);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v6 )
    {
      v8 = *(_DWORD *)(v5 + 320);
      if ( *(_DWORD *)(v5 + 316) > v8 && *(_DWORD *)(v5 + 312) > v8 || (v9 = v7[15], v7[14] > v9) && v7[9] > v9 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &LockHandle);
        while ( *(_DWORD *)(v5 + 304) )
        {
          ;
        }
        v10 = *(_BYTE *)(v3 + 69);
        if ( (v10 & 1) == 0 && (v10 & 8) != 0 && *(_DWORD *)(v3 + 4) == 2 )
        {
          IppUninitializeNeighbor(v3);
          IppDeleteNeighbor(v3, 0);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( *(_DWORD *)(v3 + 4) == 2 )
      {
        v11 = *(_BYTE *)(v3 + 69);
        if ( (v11 & 1) == 0 && (v11 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 344LL) + 56LL));
        }
      }
    }
    if ( *(int *)(v3 + 4) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
LABEL_29:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4), 0xFFFFFFFF) == 1 )
    {
      IppCleanupNeighbor((_QWORD *)v3);
    }
    goto LABEL_56;
  }
  if ( v4 != 1634496585 )
  {
    if ( v4 != 1701736521 )
    {
      goto LABEL_56;
    }
    if ( *(_DWORD *)(v3 + 4) == 2 )
    {
      v12 = *(_BYTE *)(v3 + 69);
      if ( (v12 & 1) == 0 && (v12 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 344LL) + 56LL));
      }
    }
    if ( *(int *)(v3 + 4) <= 0 )
    {
LABEL_58:
      KeBugCheck(0x1Cu);
    }
    goto LABEL_29;
  }
  if ( *(_DWORD *)(v3 + 24) == 3 )
  {
    v14 = *(_QWORD *)(v3 + 8);
    memset(&v31, 0, sizeof(v31));
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 152));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v14 + 392), &v31);
    while ( *(_DWORD *)(v14 + 400) )
    {
      ;
    }
    v15 = *(_QWORD *)(v3 + 32);
    v16 = *(_QWORD *)(v3 + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v15
                                      + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      v17 = (_QWORD *)(v3 + 72);
      if ( (_QWORD *)*v17 != v17 )
      {
        IppDeleteAdaptiveTableEntry(v16 + 680, v17);
        IppLeaveGroupAtFl(v3, v18, v19);
      }
      if ( (unk_1C0222705 & 1) != 0 )
      {
        v20 = *(_DWORD **)v16;
        v21 = *(_QWORD *)(*(_QWORD *)v16 + 40LL);
        if ( (int *)v21 == &Ipv4Global )
        {
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v16 + 412) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &IP_ADDRESS_DELETED_V1,
              0LL,
              *(_DWORD *)(v16 + 8),
              *(const char **)(v21 + 8),
              v29,
              0,
              0LL,
              0,
              ***(_DWORD ***)(v3 + 16),
              0LL,
              4,
              *v20);
          }
        }
        else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v16 + 412) & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_ADDRESS_DELETED_V1,
            0LL,
            *(_DWORD *)(v16 + 8),
            *(const char **)(v21 + 8),
            v29,
            0,
            0LL,
            *(unsigned __int16 *)(*(_QWORD *)(v21 + 16) + 6LL),
            0,
            **(_QWORD **)(v3 + 16),
            6,
            *v20);
        }
      }
      IppCleanupLocalAddress((PVOID)v3);
    }
    KeReleaseInStackQueuedSpinLock(&v31);
    if ( *(int *)(v14 + 152) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 152), 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(*(PIO_WORKITEM *)(v14 + 144), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
    }
  }
  else
  {
    v13 = *(_QWORD *)(v3 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress((PVOID)v3);
    }
  }
LABEL_56:
  if ( (*(_BYTE *)(Entry + 176) & 0x20) != 0 )
  {
    v22 = *(_QWORD *)(Entry + 200);
    v6 = *(_DWORD *)(v22 + 80) == 0;
    *(_DWORD *)(v22 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v6 )
    {
      goto LABEL_58;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)v22);
    }
  }
  v23 = *(_BYTE *)(Entry + 176);
  if ( (v23 & 0x40) != 0 )
  {
    if ( (v23 & 0x10) != 0 && *(char *)(Entry + 178) >= 0 )
    {
      IppDereferenceLocalAddress(*(_QWORD *)(Entry + 216));
    }
    else
    {
      IppDereferenceSubInterface(*(PVOID *)(Entry + 216));
    }
  }
  v24 = *(_QWORD *)(Entry + 320);
  if ( v24 )
  {
    v25 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v26 = v25 <= 1;
    v27 = v25 - 1;
    if ( v26 )
    {
      if ( v27 )
      {
        __fastfail(0xEu);
      }
      IppFreeEspBuffer(Entry);
    }
  }
  if ( (*(_BYTE *)(Entry + 177) & 1) != 0 )
  {
    v28 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v28[176] )
    {
      PplpLazyInitializeLookasideList((__int64)IppControlPool, (__int64)(v28 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v28 + 64), (PVOID)Entry);
  }
}

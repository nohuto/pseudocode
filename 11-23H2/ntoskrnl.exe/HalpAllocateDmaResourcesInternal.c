/*
 * XREFs of HalpAllocateDmaResourcesInternal
 * Callers:
 *     HalpAllocateAdapterChannel
 *     HalpContinueProcessingWaitQueue
 *     HalpDmaProcessMapRegisterQueueV3
 *     HalpDmaReturnEmergencyLogicalAddressResources
 *     HalpFreeDmaChannels
 * Callees:
 *     _guard_dispatch_icall
 *     HalFreeAdapterObject
 *     HalpAllocateDmaChannels
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaQueueAdapter
 *     HalpDmaRemoveAdapterFromChannelQueue
 *     HalpDmaRemoveAdapterFromMasterQueue
 *     HalpDmaRemoveFromEmergencyLogicalAddressQueue
 *     HalpDmaUseEmergencyLogicalAddressResources
 *     HalpQueueMapBufferWorker
 *     IoFreeAdapterChannelV3
 */

char __fastcall HalpAllocateDmaResourcesInternal(__int64 a1, char a2, int *a3, __int64 a4)
{
  __int64 v4; // rdi
  int v6; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  unsigned int v13; // esi
  _QWORD *MapRegisters; // rax
  _QWORD *v15; // rcx
  int v16; // eax
  unsigned int i; // eax
  _QWORD *v18; // rsi
  __int64 (__fastcall *v19)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  int v20; // eax

  v4 = *(_QWORD *)(a1 + 352);
  v6 = *(_DWORD *)(a1 + 624);
  if ( !v6 )
  {
    *(_DWORD *)(a1 + 624) = 1;
LABEL_8:
    if ( !*(_BYTE *)(a1 + 441) && !HalpAllocateDmaChannels(a1) )
    {
      goto LABEL_16;
    }
    ++*(_DWORD *)(a1 + 624);
    goto LABEL_11;
  }
  v9 = v6 - 1;
  if ( !v9 )
  {
    goto LABEL_8;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_11:
    v13 = *(_DWORD *)(a1 + 248);
    if ( v13 && *(_BYTE *)(a1 + 440) )
    {
      MapRegisters = (_QWORD *)HalpDmaAllocateMapRegisters(a1, v13, (__int64)a3, a4);
      *(_QWORD *)(a1 + 240) = MapRegisters;
      v15 = MapRegisters;
      if ( !MapRegisters )
      {
        HalpQueueMapBufferWorker(a1, v13);
        if ( (*(_DWORD *)(v4 + 20) & 1) == 0 )
        {
          HalpDmaQueueAdapter(a1);
        }
        goto LABEL_16;
      }
      MapRegisters[3] = 0LL;
      MapRegisters[4] = 0LL;
      MapRegisters[5] = 0LL;
      if ( (*(_DWORD *)(v4 + 20) & 4) != 0 )
      {
        for ( i = 0; i < v13; ++i )
        {
          if ( !v15 )
          {
            break;
          }
          v15[6] |= 0x20uLL;
          v15 = (_QWORD *)v15[1];
        }
      }
    }
    else
    {
      *(_QWORD *)(a1 + 240) = 0LL;
      *(_DWORD *)(a1 + 248) = 0;
    }
    ++*(_DWORD *)(a1 + 624);
    goto LABEL_25;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_25:
    if ( *(_DWORD *)(a1 + 520) != 3 )
    {
      goto LABEL_29;
    }
    v18 = (_QWORD *)(*(_QWORD *)(a1 + 240) + 24LL);
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD *))(HalpDmaIommuInterfaceFcnTable + 128))(
           *(_QWORD *)(*(_QWORD *)(a1 + 512) + 40LL),
           *(_DWORD *)(v4 + 20) & 0xFFFFF000,
           0LL,
           0LL,
           0LL,
           v18) >= 0 )
    {
      goto LABEL_29;
    }
    if ( HalpDmaUseEmergencyLogicalAddressResources(a1, (_QWORD *)(a1 + 600), (*(_BYTE *)(v4 + 20) & 1) == 0) )
    {
      *v18 = *(_QWORD *)(a1 + 560);
LABEL_29:
      ++*(_DWORD *)(a1 + 624);
      goto LABEL_30;
    }
LABEL_16:
    v16 = *(_DWORD *)(v4 + 20);
    if ( (v16 & 1) != 0
      || (v16 & 2) != 0
      && (*(_DWORD *)(v4 - 8) & 2) != 0
      && (HalpDmaRemoveFromEmergencyLogicalAddressQueue(a1, (_QWORD *)(a1 + 600))
       || HalpDmaRemoveAdapterFromMasterQueue(a1)
       || HalpDmaRemoveAdapterFromChannelQueue(a1)) )
    {
      *(_DWORD *)(a1 + 248) = 0;
      IoFreeAdapterChannelV3(a1);
    }
    return 0;
  }
  if ( v11 != 1 )
  {
    return 0;
  }
LABEL_30:
  if ( (*(_DWORD *)(v4 + 20) & 2) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 - 8), 1u);
  }
  ++*(_DWORD *)(a1 + 624);
  if ( (*(_DWORD *)(v4 + 20) & 2) != 0 )
  {
    *(_QWORD *)(a1 + 360) = v4 - 16;
  }
  v19 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v4 + 24);
  if ( v19 )
  {
    v20 = v19(*(_QWORD *)(v4 + 48), *(_QWORD *)(v4 + 56), *(_QWORD *)(a1 + 240), *(_QWORD *)(v4 + 32));
    if ( a3 )
    {
      *a3 = v20;
    }
    if ( a2 )
    {
      HalFreeAdapterObject(a1, v20);
    }
  }
  return 1;
}

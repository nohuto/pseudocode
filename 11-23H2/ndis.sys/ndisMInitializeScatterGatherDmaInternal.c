/*
 * XREFs of ?ndisMInitializeScatterGatherDmaInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_DEVICE_OBJECT@@EEKK@Z
 * Callers:
 *     NdisMInitializeScatterGatherDma
 *     ndisRegisterScatterGatherDmaForMiniport
 * Callees:
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     ndisAssignSGListLookasideList
 *     NdisWriteErrorLogEntry
 *     PplpCreateLookasideListEx
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 */

__int64 __fastcall ndisMInitializeScatterGatherDmaInternal(
        struct _NDIS_MINIPORT_BLOCK *a1,
        PDEVICE_OBJECT PhysicalDeviceObject,
        unsigned __int8 a3,
        char a4,
        unsigned int a5,
        unsigned int a6)
{
  int v7; // ebx
  __int64 v10; // rdx
  _DWORD *LookasideList; // r15
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rdx
  unsigned __int8 MajorNdisVersion; // cl
  unsigned int Flags; // eax
  _NDIS_SG_DMA_BLOCK *MiniportSGDmaBlock; // rcx
  unsigned int v16; // ebx
  _NDIS_SG_DMA_BLOCK *Pool2; // rax
  _NDIS_SG_DMA_BLOCK *v18; // rsi
  unsigned int SGMapRegistersNeeded; // ecx
  struct _DMA_ADAPTER *DmaAdapter; // rax
  bool v22; // zf
  unsigned int v23; // eax
  SIZE_T v24; // rbx
  ULONG MaximumProcessorCount; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // [rsp+30h] [rbp-69h]
  ULONG NumberOfMapRegisters; // [rsp+50h] [rbp-49h] BYREF
  SIZE_T v31; // [rsp+54h] [rbp-45h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+60h] [rbp-39h] BYREF

  v7 = a3;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  NumberOfMapRegisters = 0;
  LookasideList = 0LL;
  v31 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      1u,
      0x14u,
      (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
      a1,
      v7,
      a6);
  }
  DriverHandle = a1->DriverHandle;
  MajorNdisVersion = DriverHandle->MajorNdisVersion;
  if ( MajorNdisVersion >= 5u && (Flags = a1->Flags, (Flags & 8) != 0) )
  {
    if ( MajorNdisVersion == 5
      && DriverHandle->MinorNdisVersion == 2
      && (MiniportSGDmaBlock = a1->MiniportSGDmaBlock) != 0LL )
    {
      v16 = 0;
      a1->InfoFlags |= 4u;
      a1->Flags = Flags | 0x40;
      _InterlockedIncrement(&MiniportSGDmaBlock->DmaAdapterRefCount);
    }
    else if ( (a1->DriverVerifyFlags & 0x100) != 0 )
    {
      v16 = -1073741670;
    }
    else
    {
      Pool2 = (_NDIS_SG_DMA_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'bdDN');
      v18 = Pool2;
      if ( Pool2 )
      {
        *(_WORD *)&Pool2->Header.Type = 271;
        Pool2->Header.Size = 176;
        Pool2->MiniportAdapterContext = a1->MiniportAdapterContext;
        DeviceDescription.BusNumber = a1->BusNumber;
        DeviceDescription.InterfaceType = a1->AdapterType;
        Pool2->Miniport = a1;
        Pool2->PhysicalDeviceObject = PhysicalDeviceObject;
        Pool2->MaximumPhysicalMapping = a6;
        *(_WORD *)&DeviceDescription.Master = 257;
        DeviceDescription.DmaChannel = 0;
        if ( (_BYTE)v7 )
        {
          a1->Flags |= 0x10u;
          DeviceDescription.Dma32BitAddresses = 0;
          DeviceDescription.Dma64BitAddresses = 1;
        }
        else
        {
          DeviceDescription.Dma32BitAddresses = 1;
          DeviceDescription.Dma64BitAddresses = 0;
        }
        if ( a4 )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              1u,
              0x15u,
              (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids);
          }
          DeviceDescription.Reserved1 = 1;
        }
        SGMapRegistersNeeded = a1->SGMapRegistersNeeded;
        if ( ((2 * a6 - 2) >> 12) + 2 >= SGMapRegistersNeeded )
        {
          DeviceDescription.MaximumLength = 2 * a6;
        }
        else
        {
          DeviceDescription.MaximumLength = (SGMapRegistersNeeded << 12) - 4096;
        }
        DeviceDescription.Version = a5;
        if ( a5 >= 3 )
        {
          DeviceDescription.DmaAddressWidth = (_BYTE)v7 != 0 ? 64 : 32;
        }
        if ( v18->DmaAdapterObject
          || (DmaAdapter = IoGetDmaAdapter(PhysicalDeviceObject, &DeviceDescription, &NumberOfMapRegisters),
              (v18->DmaAdapterObject = DmaAdapter) != 0LL) )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v29) = NumberOfMapRegisters;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              1u,
              0x17u,
              (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
              a1,
              v29);
          }
          _InterlockedIncrement(&v18->DmaAdapterRefCount);
          v22 = (a1->Flags & 0x40000) == 0;
          a1->MiniportSGDmaBlock = v18;
          if ( v22 )
          {
            a1->SendCompleteHandler = (void (__fastcall *)(void *, _NDIS_PACKET *, int))ndisMSendCompleteSG;
          }
          if ( ((int (__fastcall *)(_DMA_ADAPTER *, _QWORD, _QWORD, _QWORD))v18->DmaAdapterObject->DmaOperations->CalculateScatterGatherList)(
                 v18->DmaAdapterObject,
                 0LL,
                 0LL,
                 NumberOfMapRegisters << 12) >= 0
            && ((v23 = v31, v18->ScatterGatherListSize = v31, v18->SGListLookasideList)
             || (v24 = v23,
                 MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu),
                 (LookasideList = PplpCreateLookasideListEx(MaximumProcessorCount, v26, v27, v28, (int)&v31, v24)) != 0LL)) )
          {
            a1->Flags |= 0x40u;
            v16 = 0;
            a1->InfoFlags |= 4u;
            if ( LookasideList )
            {
              ndisAssignSGListLookasideList((__int64)v18, (__int64)LookasideList);
            }
          }
          else
          {
            v16 = -1073741670;
            ndisDereferenceDmaAdapter(v18);
          }
        }
        else
        {
          NdisWriteErrorLogEntry(a1, 0xC0001389, 1u, 0xFFFFFFFFLL);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x16u,
              (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
              a1);
          }
          v16 = -1073741670;
          ExFreePoolWithTag(v18, 0);
          a1->MiniportSGDmaBlock = 0LL;
        }
      }
      else
      {
        v16 = -1073741670;
      }
    }
  }
  else
  {
    v16 = -1073741637;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v29) = v16;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x18u,
      (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
      a1,
      v29);
  }
  return v16;
}

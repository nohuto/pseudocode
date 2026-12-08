/*
 * XREFs of ndisRegisterScatterGatherDmaForGenericObject
 * Callers:
 *     NdisMRegisterScatterGatherDma
 * Callees:
 *     ??$MakePoolPtrNP@U_NDIS_SG_DMA_BLOCK@@@@YA?AV?$unique_ptr@U_NDIS_SG_DMA_BLOCK@@U?$KFreePoolNP@U_NDIS_SG_DMA_BLOCK@@@@@wistd@@K@Z
 *     ??1?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DMA_ADAPTER@@$$A6AXPEAU1@@Z$1?CloseDmaAdapter@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisRegisterScatterGatherDmaForGenericObject(__int64 a1, PNDIS_SG_DMA_DESCRIPTION a2, _QWORD *a3)
{
  unsigned int Flags; // edx
  unsigned int v7; // ebx
  _DEVICE_OBJECT *PdoOverride; // rcx
  struct _DMA_ADAPTER *v9; // rsi
  _DWORD *v11; // rax
  ULONG NumberOfMapRegisters; // [rsp+30h] [rbp-39h] BYREF
  _DWORD *v13; // [rsp+38h] [rbp-31h] BYREF
  struct _DMA_ADAPTER *v14[2]; // [rsp+40h] [rbp-29h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+50h] [rbp-19h] BYREF

  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  Flags = a2->Flags;
  DeviceDescription.InterfaceType = InterfaceTypeUndefined;
  DeviceDescription.Version = 3;
  *(_WORD *)&DeviceDescription.Master = 257;
  DeviceDescription.MaximumLength = a2->MaximumPhysicalMapping;
  v7 = 0;
  DeviceDescription.DmaAddressWidth = (Flags & 1) != 0 ? 64 : 32;
  if ( (Flags & 4) != 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        1u,
        0x1Au,
        (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids);
    }
    DeviceDescription.Reserved1 = 1;
    DeviceDescription.InterfaceType = PCIBus;
  }
  PdoOverride = a2->PdoOverride;
  NumberOfMapRegisters = 0;
  v14[0] = IoGetDmaAdapter(PdoOverride, &DeviceDescription, &NumberOfMapRegisters);
  v9 = v14[0];
  if ( v14[0] )
  {
    MakePoolPtrNP<_NDIS_SG_DMA_BLOCK>(&v13);
    v11 = v13;
    if ( v13 )
    {
      *v13 = 11534607;
      *((_QWORD *)v11 + 2) = a1;
      *((_QWORD *)v11 + 3) = a2->PdoOverride;
      v11[17] = a2->MaximumPhysicalMapping;
      v11[16] = a2->Flags;
      *((_QWORD *)v11 + 5) = v9;
      v14[0] = 0LL;
      _InterlockedIncrement(v11 + 22);
      *a3 = v13;
      a2->ScatterGatherListSize = 0;
    }
    else
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (_DWORD)v13 + 1,
          (_WORD)v13 + 28,
          (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids);
      }
      wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::~unique_ptr<KnobCollection,KFreePool<KnobCollection>>((void **)&v13);
      v7 = -1073741670;
    }
    wil::details::unique_storage<wil::details::resource_policy<_DMA_ADAPTER *,void (_DMA_ADAPTER *),&void CloseDmaAdapter(_DMA_ADAPTER *),wistd::integral_constant<unsigned __int64,0>,_DMA_ADAPTER *,_DMA_ADAPTER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DMA_ADAPTER *,void (_DMA_ADAPTER *),&void CloseDmaAdapter(_DMA_ADAPTER *),wistd::integral_constant<unsigned __int64,0>,_DMA_ADAPTER *,_DMA_ADAPTER *,0,std::nullptr_t>>(v14);
    return v7;
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x1Bu,
        (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
        a2->PdoOverride);
    }
    wil::details::unique_storage<wil::details::resource_policy<_DMA_ADAPTER *,void (_DMA_ADAPTER *),&void CloseDmaAdapter(_DMA_ADAPTER *),wistd::integral_constant<unsigned __int64,0>,_DMA_ADAPTER *,_DMA_ADAPTER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DMA_ADAPTER *,void (_DMA_ADAPTER *),&void CloseDmaAdapter(_DMA_ADAPTER *),wistd::integral_constant<unsigned __int64,0>,_DMA_ADAPTER *,_DMA_ADAPTER *,0,std::nullptr_t>>(v14);
    return 3221225626LL;
  }
}

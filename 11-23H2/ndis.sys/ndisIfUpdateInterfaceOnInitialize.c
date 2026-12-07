/*
 * XREFs of ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisIfGetRcvAddressFromMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 *     ?ndisIfUpdatePersistedInterfaceInfo@@YAHPEAEKK0@Z
 *     ?ndisIfWriteBackPersistedInterface@@YAJPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisNsiScheduleIfBlockRodChangeNotification@@YAJPEAU_NDIS_IF_BLOCK@@PEAEKK@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memcmp
 *     memmove
 *     NdisCloseConfiguration
 *     ndisNsiSyncMiniportMediaConnectStateNotification
 *     NdisOpenConfigurationEx
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 */

__int64 __fastcall ndisIfUpdateInterfaceOnInitialize(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_IF_BLOCK *a2,
        struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *a3)
{
  unsigned int IntegerData; // esi
  __int64 v7; // rdx
  unsigned int updated; // r12d
  KIRQL v9; // al
  unsigned int v10; // ecx
  size_t v11; // rdi
  _IF_PHYSICAL_ADDRESS_LH *p_ifPhysAddress; // rax
  size_t MacAddressLength; // rsi
  size_t v14; // r8
  size_t v15; // r8
  unsigned __int16 v16; // r13
  size_t v17; // r8
  unsigned __int16 v18; // ax
  _NDIS_MEDIUM MediaType; // eax
  char v20; // di
  _NDIS_PHYSICAL_MEDIUM PhysicalMediumType; // eax
  KIRQL v22; // dl
  KIRQL v23; // dl
  KIRQL NewIrql; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int8 ifDeviceWakeUpEnable; // [rsp+51h] [rbp-2Fh]
  int Status; // [rsp+54h] [rbp-2Ch] BYREF
  PVOID ConfigurationHandle; // [rsp+58h] [rbp-28h] BYREF
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+60h] [rbp-20h] BYREF
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+68h] [rbp-18h] BYREF
  char v31; // [rsp+C0h] [rbp+40h]
  char v32; // [rsp+D8h] [rbp+58h]

  v32 = 0;
  LOBYTE(IntegerData) = 0;
  *((_DWORD *)&ConfigObject.Header + 1) = 0;
  *(&ConfigObject.Flags + 1) = 0;
  ConfigurationHandle = 0LL;
  ParameterValue = 0LL;
  v31 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1,
      a2,
      a3);
  }
  ConfigObject.Header = (_NDIS_OBJECT_HEADER)1573289;
  ConfigObject.NdisHandle = a1;
  ConfigObject.Flags = 0;
  Status = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
  updated = Status;
  if ( Status )
  {
    goto LABEL_41;
  }
  NdisReadConfiguration(&Status, &ParameterValue, ConfigurationHandle, &NdisDeviceTypeStr, NdisParameterInteger);
  if ( !Status )
  {
    IntegerData = ParameterValue->ParameterData.IntegerData;
  }
  updated = 0;
  v9 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  a2->AccessType = a3->AccessType;
  a2->DirectionType = a3->DirectionType;
  a2->ifConnectorPresent = a3->IfConnectorPresent;
  a2->ConnectionType = a3->ConnectionType;
  a2->ifMtu = a3->MtuSize;
  v10 = 0;
  a2->Flags = 0;
  NewIrql = v9;
  if ( _bittest((const signed __int32 *)&a1->PnPFlags, 0x15u) )
  {
    a2->Flags = 1;
    v10 = 1;
  }
  if ( (a1->PnPFlags & 0x8000000) != 0 )
  {
    v10 |= 2u;
    a2->Flags = v10;
  }
  v11 = 32LL;
  if ( (a1->PnPFlags & 0x400000) != 0 )
  {
    v10 |= 0x20u;
    a2->Flags = v10;
  }
  if ( (IntegerData & 1) != 0 )
  {
    v10 |= 0x40u;
    a2->Flags = v10;
  }
  if ( _bittest((const signed __int32 *)&a1->PnPFlags, 0x15u) && ndisAoAcCapable || (a1->FilterPnPFlags & 0x200) != 0 )
  {
    v10 |= 0x100u;
    a2->Flags = v10;
  }
  a2->ifFlags = v10;
  p_ifPhysAddress = &a2->ifPhysAddress;
  MacAddressLength = a3->MacAddressLength;
  if ( a2->ifPhysAddress.Length != (_WORD)MacAddressLength )
  {
    v31 = 1;
    v16 = a3->MacAddressLength;
    goto LABEL_24;
  }
  v14 = a3->MacAddressLength;
  if ( (unsigned __int16)MacAddressLength >= 0x20u )
  {
    v14 = 32LL;
  }
  if ( !memcmp(a2->ifPhysAddress.Address, a3->CurrentMacAddress, v14) )
  {
    v15 = MacAddressLength;
    if ( (unsigned __int16)MacAddressLength >= 0x20u )
    {
      v15 = 32LL;
    }
    v16 = MacAddressLength;
    if ( !memcmp(a2->PermanentPhysAddress.Address, a3->PermanentMacAddress, v15) )
    {
      goto LABEL_23;
    }
  }
  else
  {
    v16 = MacAddressLength;
  }
  v31 = 1;
LABEL_23:
  p_ifPhysAddress = &a2->ifPhysAddress;
LABEL_24:
  if ( (unsigned __int16)MacAddressLength >= 0x20u )
  {
    v16 = 32;
  }
  p_ifPhysAddress->Length = v16;
  v17 = a3->MacAddressLength;
  if ( a3->MacAddressLength >= 0x20u )
  {
    v17 = 32LL;
  }
  memmove(a2->ifPhysAddress.Address, a3->CurrentMacAddress, v17);
  v18 = a3->MacAddressLength;
  if ( v18 >= 0x20u )
  {
    v18 = 32;
  }
  a2->PermanentPhysAddress.Length = v18;
  if ( a3->MacAddressLength < 0x20u )
  {
    v11 = a3->MacAddressLength;
  }
  memmove(a2->PermanentPhysAddress.Address, a3->PermanentMacAddress, v11);
  a2->XmitLinkSpeed = a3->XmitLinkSpeed;
  a2->RcvLinkSpeed = a3->RcvLinkSpeed;
  a2->MediaConnectState = a3->MediaConnectState;
  a2->MediaDuplexState = a3->MediaDuplexState;
  a2->SupportedStatistics = a3->SupportedStatistics;
  MediaType = a3->MediaType;
  if ( a2->MediaType == MediaType )
  {
    v20 = 0;
  }
  else
  {
    v20 = 1;
    a2->MediaType = MediaType;
    v32 = 1;
  }
  PhysicalMediumType = a3->PhysicalMediumType;
  if ( a2->PhysicalMediumType != PhysicalMediumType )
  {
    v20 = 1;
    a2->PhysicalMediumType = PhysicalMediumType;
    v32 = 1;
  }
  v22 = NewIrql;
  ifDeviceWakeUpEnable = a2->ifDeviceWakeUpEnable;
  a2->ifDeviceWakeUpEnable = a1->PMCapabilities61.Flags & 1;
  KeReleaseSpinLock(&ndisIfListLock, v22);
  ndisIfUpdateInterfaceHiddenFlag(a2, (a1->PnPFlags & 0x1000) != 0);
  if ( a2->Source == NdisIfBlockSourcePersistedNetSetup )
  {
    if ( (v20 || v31) && (int)ndisIfWriteBackPersistedInterface(a2) < 0 )
    {
      updated = -1073741823;
      goto LABEL_41;
    }
  }
  else
  {
    if ( v32 )
    {
      updated = ndisIfUpdatePersistedInterfaceInfo(
                  (unsigned __int8 *)&a2->NetLuid,
                  8,
                  1076,
                  (unsigned __int8 *)&a2->MediaType);
      if ( updated )
      {
        goto LABEL_41;
      }
    }
    if ( v31 )
    {
      updated = ndisIfUpdatePersistedInterfaceInfo(
                  (unsigned __int8 *)&a2->NetLuid,
                  68,
                  1088,
                  (unsigned __int8 *)&a2->ifPhysAddress);
      if ( updated )
      {
        goto LABEL_41;
      }
    }
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  ndisIfSetInterfaceState(a1, 0, NewIrql);
  v23 = NewIrql;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v23);
  ndisNsiSyncMiniportOperStatusNotification(a1);
  ndisNsiSyncMiniportMediaConnectStateNotification((__int64)a1);
  ndisIfGetRcvAddressFromMiniport(a1);
  if ( ifDeviceWakeUpEnable != a2->ifDeviceWakeUpEnable )
  {
    ndisNsiScheduleIfBlockRodChangeNotification(
      a2,
      (void (__fastcall *)(_NDIS_WORK_ITEM *, void *))&a2->ifDeviceWakeUpEnable,
      1,
      641);
  }
LABEL_41:
  if ( ConfigurationHandle )
  {
    NdisCloseConfiguration(ConfigurationHandle);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      0x16u,
      0x11u,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1,
      a2,
      a3,
      updated);
  }
  return updated;
}

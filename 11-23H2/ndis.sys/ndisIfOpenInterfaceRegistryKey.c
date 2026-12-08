/*
 * XREFs of ndisIfOpenInterfaceRegistryKey
 * Callers:
 *     ?ndisCheckNetworkInterfaceDataMismatch@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisIfOpenInterfacePersistedStorage@@YAJAEBU_GUID@@AEAVKRegKey@@K@Z
 *     ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 *     ?ndisIfWriteBackPersistedInterface@@YAJPEAU_NDIS_IF_BLOCK@@@Z
 *     ndisLWMBuildConfigurationKeyPath
 *     ndisMiniportQueryInterfaceProperty
 *     ndisWdfOpenConfigurationKey
 * Callees:
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF__guid_Dd
 */

__int64 __fastcall ndisIfOpenInterfaceRegistryKey(__int64 a1, KRegKey *this, ACCESS_MASK a3, int a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  wchar_t v11[256]; // [rsp+40h] [rbp-238h] BYREF

  netsetupBuildObjectPath(2, (struct _GUID *)a1, 0, a4, v11);
  v9 = KRegKey::Open(this, a3, v11, 0LL);
  if ( v9 == -1073741772 )
  {
    if ( !*((_BYTE *)qword_1C00F5730 + 96) )
    {
      goto LABEL_6;
    }
    netsetupBuildObjectPath(2, (struct _GUID *)a1, 1, a4, v11);
    v9 = KRegKey::Open(this, a3, v11, 0LL);
  }
  if ( v9 >= 0 )
  {
    return 0LL;
  }
LABEL_6:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_Dd(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      0x16u,
      0xFu,
      (LPGUID)&WPP_3bc756b3e3313898ba315478217523d2_Traceguids,
      a1,
      a4,
      v9);
  }
  return (unsigned int)v9;
}

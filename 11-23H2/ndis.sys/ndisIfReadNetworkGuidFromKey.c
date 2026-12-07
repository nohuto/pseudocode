/*
 * XREFs of ?ndisIfReadNetworkGuidFromKey@@YAJAEAVKRegKey@@PEAU_GUID@@@Z
 * Callers:
 *     ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 *     ndisIfUpdateIfBlockFromPersistedState
 * Callees:
 *     ??0NetSetupPropertyBag@@QEAA@AEAVKRegKey@@@Z
 *     ?ndisIfFindCompartmentBlockByGuid@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfGetDefaultNetworkGuid@@YA?AU_GUID@@XZ
 *     ?ReadGuid@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAU_GUID@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF__guid_
 */

__int64 __fastcall ndisIfReadNetworkGuidFromKey(struct KRegKey *a1, struct _GUID *a2)
{
  int v3; // esi
  int Guid; // eax
  unsigned int v5; // ebx
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlockByGuid; // rax
  KIRQL v8; // r11
  struct _GUID v9; // [rsp+30h] [rbp-38h] BYREF
  struct _GUID v10; // [rsp+40h] [rbp-28h] BYREF

  v10 = 0LL;
  NetSetupPropertyBag::NetSetupPropertyBag((NetSetupPropertyBag *)&v9, a1);
  v3 = NetSetupPropertyBag::ReadGuid((void ***)&v9, (const struct _NETSETUPPROPKEY *)&unk_1C00DA308, &v10);
  Guid = NetSetupPropertyBag::ReadGuid((void ***)&v9, (const struct _NETSETUPPROPKEY *)&unk_1C00DA2F0, a2);
  v5 = 0;
  if ( v3 < 0 )
  {
    if ( Guid >= 0 )
    {
      return v5;
    }
    if ( v3 == -1073741772 && Guid == -1073741772 )
    {
      *a2 = *ndisIfGetDefaultNetworkGuid(&v9);
      return v5;
    }
    return (unsigned int)-1073741823;
  }
  if ( Guid >= 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0x16u,
        0x11u,
        (LPGUID)&WPP_3bc756b3e3313898ba315478217523d2_Traceguids);
    }
    return (unsigned int)-1073741823;
  }
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  CompartmentBlockByGuid = ndisIfFindCompartmentBlockByGuid(&v10);
  if ( CompartmentBlockByGuid )
  {
    *a2 = *(struct _GUID *)(*((_QWORD *)CompartmentBlockByGuid + 7) + 32LL);
    KeReleaseSpinLock(&ndisIfListLock, v8);
    return v5;
  }
  KeReleaseSpinLock(&ndisIfListLock, v8);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      0x16u,
      0x12u,
      (LPGUID)&WPP_3bc756b3e3313898ba315478217523d2_Traceguids,
      (__int64)&v10);
  }
  return 3221225473LL;
}

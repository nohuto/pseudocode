/*
 * XREFs of ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 * Callers:
 *     ?ndisBindReadProtocolDriverFromV3Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 *     ?ndisReadLwfById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?ndisReadProtocolById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?ReadKnobFromKey@NetSetupKnobCollection@@EEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 *     ndisBindReadFilterDriverSettingsFromV3Registry
 *     ndisIfReadHiddenFlag
 *     ndisIsBindPathEnabled
 *     ndisReplaceBindTokens
 * Callees:
 *     ??1KRegKey@@QEAA@XZ
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     GetPkeyName
 *     KRegKey::QueryValueBlob__lambda_bc7a44a56f15b2257a2340eb3a455b3d___
 *     netsetupIsImpliedProperty
 */

__int64 __fastcall NetSetupPropertyBag::ReadBoolean(void ***this, const struct _NETSETUPPROPKEY *a2, bool *a3)
{
  unsigned int v5; // edi
  unsigned int v7; // r10d
  unsigned int v9; // ebx
  HANDLE Handle; // [rsp+20h] [rbp-A8h] BYREF
  UNICODE_STRING v11; // [rsp+28h] [rbp-A0h] BYREF
  wchar_t v12[48]; // [rsp+40h] [rbp-88h] BYREF

  v5 = 0;
  Handle = 0LL;
  GetPkeyName((unsigned int *)a2, v12);
  v7 = KRegKey::Open((KRegKey *)&Handle, 1u, v12, **this);
  if ( v7 == -1073741772 )
  {
    if ( netsetupIsImpliedProperty((__int64)a2) )
    {
      *a3 = 0;
LABEL_4:
      KRegKey::~KRegKey((KRegKey *)&Handle);
      return v5;
    }
LABEL_9:
    v5 = v7;
    goto LABEL_4;
  }
  if ( v7 )
  {
    goto LABEL_9;
  }
  v11 = 0LL;
  v9 = KRegKey::QueryValueBlob__lambda_bc7a44a56f15b2257a2340eb3a455b3d___(&Handle, &v11, (char *)a3);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v9;
}

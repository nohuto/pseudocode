/*
 * XREFs of ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 * Callers:
 *     ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 *     ?Open@ExecutionContextKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?ReadKnobFromKey@NetSetupKnobCollection@@EEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 *     ndisIfReadHiddenFlag
 *     ndisWdfOpenConfigurationKey
 * Callees:
 *     ??1KRegKey@@QEAA@XZ
 *     ?OpenPropertyKey@NetSetupPropertyBag@@AEAAJAEBU_NETSETUPPROPKEY@@AEAVKRegKey@@@Z
 *     KRegKey::QueryValueBlob__lambda_3d3ed660da3e95067e62aa13ddce3517___
 *     netsetupIsImpliedProperty
 */

__int64 __fastcall NetSetupPropertyBag::ReadUint32(void ***this, const struct _NETSETUPPROPKEY *a2, unsigned int *a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // r10d
  unsigned int v8; // edi
  UNICODE_STRING v9; // [rsp+20h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  Handle = 0LL;
  v6 = NetSetupPropertyBag::OpenPropertyKey(this, a2, (struct KRegKey *)&Handle);
  if ( v6 == -1073741772 )
  {
    if ( netsetupIsImpliedProperty((__int64)a2) )
    {
      *a3 = 0;
      goto LABEL_4;
    }
LABEL_3:
    v4 = v6;
LABEL_4:
    KRegKey::~KRegKey((KRegKey *)&Handle);
    return v4;
  }
  if ( v6 )
  {
    goto LABEL_3;
  }
  v9 = 0LL;
  v8 = KRegKey::QueryValueBlob__lambda_3d3ed660da3e95067e62aa13ddce3517___(&Handle, &v9, a3);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v8;
}

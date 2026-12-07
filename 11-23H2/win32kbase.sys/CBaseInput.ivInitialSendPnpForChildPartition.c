/*
 * XREFs of ?ivInitialSendPnpForChildPartition@CBaseInput@@IEAAXUCONTAINER_ID@@@Z
 * Callers:
 *     ?ivOnChildPartitionConnected@CBaseInput@@KAXPEBXUCONTAINER_ID@@@Z
 * Callees:
 *     ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 *     ?SendRootPnpCreated@PnP@IVRootDeliver@@YAJPEAURawInputManagerDeviceObject@@AEBUCONTAINER_ID@@@Z
 *     ?SendRootPnpSyncState@PnP@IVRootDeliver@@YAJW4_IVPnPSyncState@@KAEBUCONTAINER_ID@@@Z
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     RimInputTypeToDeviceInputType
 *     RIMLockExclusive
 */

void __fastcall CBaseInput::ivInitialSendPnpForChildPartition(__int64 a1, unsigned int a2)
{
  unsigned __int64 *v2; // rbx
  unsigned int v4; // esi
  const struct CONTAINER_ID *v5; // r8
  __int64 i; // rdi
  const struct CONTAINER_ID *v7; // r9
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *(unsigned __int64 **)(a1 + 1256);
  RIMLockExclusive(v2);
  v4 = RimInputTypeToDeviceInputType(*(_DWORD *)(a1 + 144));
  IVRootDeliver::PnP::SendRootPnpSyncState(1, v4, (__int64)&v8);
  for ( i = **(_QWORD **)(a1 + 1264); i; i = *(_QWORD *)(i + 56) )
  {
    if ( *(unsigned __int8 *)(i + 48) == v4
      && *(void **)i != TouchExtensibility::hDeviceUser
      && (*(_DWORD *)(i + 200) & 4) == 0 )
    {
      IVRootDeliver::PnP::SendRootPnpCreated(
        *(IVRootDeliver::PnP **)(i + 32),
        (struct RawInputManagerDeviceObject *)&v8,
        v5);
      IVRootDeliver::PnP::SendRootPnp(
        (IVRootDeliver::PnP *)i,
        (struct DEVICEINFO *)2,
        (struct RawInputManagerDeviceObject *)&v8,
        v7);
    }
  }
  IVRootDeliver::PnP::SendRootPnpSyncState(2, v4, (__int64)&v8);
  CInpPushLock::UnLockExclusive((CInpPushLock *)v2);
}

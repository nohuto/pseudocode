/*
 * XREFs of BroadcastSettingsUpdateToAllContainers
 * Callers:
 *     _SetPrecisionTouchPadConfiguration
 *     SetSwapMouseButton
 *     UpdateMouseSensitivity
 *     xxxSystemParametersInfo
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 *     isRootPartition
 */

void __fastcall BroadcastSettingsUpdateToAllContainers(__int64 a1)
{
  const struct CONTAINER_ID *v1; // rdx
  int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( isRootPartition(a1) )
  {
    if ( CIVChannel::ContainerConnected(3) )
    {
      v2 = 0;
      IVRootDeliver::Settings::SendSettingsUpdateToContainer((IVRootDeliver::Settings *)&v2, v1);
    }
  }
}

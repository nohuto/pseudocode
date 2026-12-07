/*
 * XREFs of DeviceRequestPowerUp
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     IncrementActivePinCount
 *     PinAddPinToList
 *     PropertyGetSetChannelConfiguration
 *     PropertyGetSetMuxSource
 *     PropertySetBoolean
 *     PropertySetBooleanSideband
 *     PropertySetDbLevel
 *     PropertySetDbLevelSideband
 *     PropertySetFeatureValue
 *     PropertySetMixerLevels
 *     PropertySetTopologyNodeEnable
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

NTSTATUS __fastcall DeviceRequestPowerUp(__int64 a1)
{
  _QWORD *v1; // rdi
  _DWORD *v3; // rdx
  char v4; // al
  PVOID Context; // [rsp+20h] [rbp-38h]

  v1 = *(_QWORD **)(a1 + 16);
  v3 = (_DWORD *)v1[66];
  if ( v3 )
  {
    *v3 = 0;
  }
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Context,
      2u,
      0x2Au,
      (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
  }
  return PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 32), 2u, (POWER_STATE)1, PowerIrpComplete, v1, 0LL);
}

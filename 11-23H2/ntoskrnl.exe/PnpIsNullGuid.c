/*
 * XREFs of PnpIsNullGuid
 * Callers:
 *     IopRegisterDeviceInterface
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgConfigureDevice
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDqIrpQueryCreate
 *     PiDqObjectManagerServiceActionQueue
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     RtlCompareMemory
 */

bool __fastcall PnpIsNullGuid(void *Source2)
{
  return RtlCompareMemory(&NullGuid, Source2, 0x10uLL) == 16;
}

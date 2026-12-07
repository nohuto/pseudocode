/*
 * XREFs of HUBDSM_UpdatingDeviceInformationInEnum
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_UpdateDeviceInfoUsingUCXIoctl
 */

__int64 __fastcall HUBDSM_UpdatingDeviceInformationInEnum(__int64 a1)
{
  HUBUCX_UpdateDeviceInfoUsingUCXIoctl(*(__int64 **)(a1 + 960));
  return 1000LL;
}

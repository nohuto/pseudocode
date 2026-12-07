/*
 * XREFs of PopEsPublishState
 * Callers:
 *     PopEsUpdateState
 *     PopEsWorker
 * Callees:
 *     PopSetPowerSettingValueAcDc
 *     ZwUpdateWnfStateData
 */

__int64 PopEsPublishState()
{
  int v0; // eax
  int Buffer; // [rsp+50h] [rbp+8h] BYREF
  int v3; // [rsp+54h] [rbp+Ch]

  v3 = -1;
  v0 = 1;
  if ( PopEsState == 1 )
  {
    v0 = 3;
  }
  Buffer = v0;
  ZwUpdateWnfStateData(&WNF_PO_ENERGY_SAVER_STATE, &Buffer, 8u, 0LL, 0LL, 0, 0);
  return PopSetPowerSettingValueAcDc(&GUID_POWER_SAVING_STATUS, 4u, &PopEsState);
}

/*
 * XREFs of NtfsInitializeEdpWnfSubscriptions @ 0x1C01BA634
 * Callers:
 *     NtfsLoadAddOns @ 0x1C01B9920 (NtfsLoadAddOns.c)
 * Callees:
 *     <none>
 */

__int64 NtfsInitializeEdpWnfSubscriptions()
{
  ExSubscribeWnfStateChange(&xmmword_1C00A82C8, &WNF_EFS_SOFTWARE_HIVE_AVAILABLE, 1LL);
  ExSubscribeWnfStateChange(&qword_1C00A82D8, &WNF_EDP_DPL_KEYS_DROPPING, 1LL);
  return ExSubscribeWnfStateChange(&qword_1C00A82E0, &WNF_EDP_DPL_KEYS_STATE, 1LL);
}

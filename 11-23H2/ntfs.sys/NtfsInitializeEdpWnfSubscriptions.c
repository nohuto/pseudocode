/*
 * XREFs of NtfsInitializeEdpWnfSubscriptions
 * Callers:
 *     NtfsLoadAddOns
 * Callees:
 *     <none>
 */

__int64 NtfsInitializeEdpWnfSubscriptions()
{
  ExSubscribeWnfStateChange(
    (__int64)&xmmword_1C00A82C8,
    (__int64)&WNF_EFS_SOFTWARE_HIVE_AVAILABLE,
    1LL,
    0LL,
    (__int64)NtfsEdpPolicyChangedWnfCallback,
    0LL);
  ExSubscribeWnfStateChange(
    (__int64)&qword_1C00A82D8,
    (__int64)&WNF_EDP_DPL_KEYS_DROPPING,
    1LL,
    0LL,
    (__int64)NtfsEdpKeysStateWnfCallback,
    0LL);
  return ExSubscribeWnfStateChange(
           (__int64)&qword_1C00A82E0,
           (__int64)&WNF_EDP_DPL_KEYS_STATE,
           1LL,
           0LL,
           (__int64)NtfsEdpKeysStateWnfCallback,
           0LL);
}

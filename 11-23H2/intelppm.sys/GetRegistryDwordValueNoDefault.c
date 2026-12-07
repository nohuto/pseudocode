/*
 * XREFs of GetRegistryDwordValueNoDefault
 * Callers:
 *     GetRegistryDwordValue
 *     GetRegistryQwordValue
 *     InitCpcStatesInternal
 *     InitDriver
 *     InitPerfFeedbackInternal
 *     InitPerfStatesInternal
 *     InitPkgIdleStateStats
 *     PopulateEnergyEstimationModel
 *     ProcLibTraceSummary2
 *     ReadEnergyEquation
 *     ReadPowerCurve
 * Callees:
 *     memset
 */

NTSTATUS __fastcall GetRegistryDwordValueNoDefault(PCWSTR Path, WCHAR *a2, void *a3)
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-78h] BYREF

  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].Flags = 292;
  QueryTable[0].Name = a2;
  QueryTable[0].EntryContext = a3;
  QueryTable[0].DefaultType = 0x4000000;
  return RtlQueryRegistryValuesEx((ULONG)0, Path, QueryTable, 0LL, 0LL);
}

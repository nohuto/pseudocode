/*
 * XREFs of ACPITableUnloadCallBack
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildIssueInvalidateRelations
 *     AMLIRestartContext
 */

__int64 __fastcall ACPITableUnloadCallBack(__int64 a1, __int64 a2)
{
  ACPIBuildIssueInvalidateRelations(a1, RootDeviceExtension);
  return AMLIRestartContext(a2);
}

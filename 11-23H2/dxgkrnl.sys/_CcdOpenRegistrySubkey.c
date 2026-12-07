/*
 * XREFs of _CcdOpenRegistrySubkey
 * Callers:
 *     ??$_ForEachSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGP6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z2@Z
 *     ??$_ForSetSubkey@VCONNECTED_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVCONNECTED_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 *     ??$_ForSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 *     ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 *     ?SaveTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEBVCCD_TOPOLOGY@@_N@Z
 *     _CcdReadRegistryValues
 *     _CcdWriteRegistryValues
 *     AdjustCcdDatabasePermissions
 * Callees:
 *     _CcdOpenRegistrySubkey_0
 */

NTSTATUS __fastcall CcdOpenRegistrySubkey(HANDLE *a1, ACCESS_MASK a2, void *a3, const WCHAR *a4, ULONG *a5)
{
  UNICODE_STRING v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0LL;
  RtlInitUnicodeString(&v9, a4);
  return CcdOpenRegistrySubkey_0(a1, a2, a3, &v9, a5);
}

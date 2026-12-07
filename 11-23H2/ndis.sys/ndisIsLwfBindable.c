/*
 * XREFs of ndisIsLwfBindable
 * Callers:
 *     ?ndisBuildBindings@@YAJPEBU_GUID@@AEAUBindStack@Ndis@@@Z
 *     ndisBuildMonitoringLwfBindings
 * Callees:
 *     ndisIntersectAtoms
 */

bool __fastcall ndisIsLwfBindable(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = a1 + 48;
  return ndisIntersectAtoms(a1 + 48, a2 + 16) && ndisIntersectAtoms(v2, a2 + 32) == 0;
}

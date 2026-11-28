/*
 * XREFs of NtfsCheckLastAccess @ 0x1C0026924
 * Callers:
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsOpenFcbById @ 0x1C015FF78 (NtfsOpenFcbById.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsCheckLastAccess(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8

  v2 = *(_QWORD *)(a2 + 152);
  v3 = *(_QWORD *)(a2 + 192);
  return v2 + NtfsLastAccess < v3 || v3 < v2;
}

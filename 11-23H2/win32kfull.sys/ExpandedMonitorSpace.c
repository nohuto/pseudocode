/*
 * XREFs of ExpandedMonitorSpace
 * Callers:
 *     GetHimetricScaleForMonitor
 *     VirtualizeMultiMonDigitizerSize
 * Callees:
 *     ExpandMonitorSpaceVertex
 *     GetDpiForSystem
 */

__int64 __fastcall ExpandedMonitorSpace(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v4; // di
  unsigned __int16 DpiForSystem; // bx
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h]

  v4 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(GetDispInfo(a1, a2, a3) + 96) + 40LL) + 62LL);
  DpiForSystem = GetDpiForSystem();
  v7 = *(_OWORD *)(*gpDispInfo + 24LL);
  *a1 = ExpandMonitorSpaceVertex(DpiForSystem, v4, *(_QWORD *)(*gpDispInfo + 24LL));
  result = ExpandMonitorSpaceVertex(DpiForSystem, v4, *((__int64 *)&v7 + 1));
  a1[1] = result;
  return result;
}

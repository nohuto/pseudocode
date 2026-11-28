/*
 * XREFs of ?MonitorEnumProc@@YAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180163B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MonitorEnumProc(HMONITOR a1, HDC a2, LPRECT a3, _DWORD *a4)
{
  __int64 result; // rax

  result = 1LL;
  ++*a4;
  return result;
}

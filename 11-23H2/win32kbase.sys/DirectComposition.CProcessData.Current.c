/*
 * XREFs of ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 * Callers:
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Create@CConnection@DirectComposition@@SAJPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?Create@CDwmChannel@DirectComposition@@SAJPEAI@Z
 *     ?DestroyHandle@CChannel@DirectComposition@@SAJI@Z
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?GetCompositorClockInfo@CConnection@DirectComposition@@QEAAJPEAPEAVCCompClockInfo@2@@Z
 *     NtDCompositionBoostCompositorClock
 *     NtDCompositionEnableMMCSS
 * Callees:
 *     <none>
 */

struct DirectComposition::CProcessData *__fastcall DirectComposition::CProcessData::Current(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *CurrentProcessWin32Process; // rax

  v3 = 0LL;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1, a2, a3);
  if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
  {
    return (struct DirectComposition::CProcessData *)CurrentProcessWin32Process[32];
  }
  return (struct DirectComposition::CProcessData *)v3;
}

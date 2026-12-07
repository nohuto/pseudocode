/*
 * XREFs of ??0CCriticalSection@ATL@@QEAA@XZ
 * Callers:
 *     ??0CMonitor@@QEAA@W4_AUDIO_STREAM_EXTENDED_CATEGORY@@_N@Z
 *     ??0CMonitorManager@@QEAA@XZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

_RTL_CRITICAL_SECTION *__fastcall ATL::CCriticalSection::CCriticalSection(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return this;
}

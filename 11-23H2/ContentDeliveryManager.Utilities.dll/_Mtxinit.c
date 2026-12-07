/*
 * XREFs of _Mtxinit
 * Callers:
 *     ??0_Init_locks@std@@QEAA@XZ
 * Callees:
 *     __crtInitializeCriticalSectionEx
 */

BOOL __fastcall Mtxinit(_RTL_CRITICAL_SECTION *a1)
{
  return _crtInitializeCriticalSectionEx(a1, 0xFA0u, 0);
}

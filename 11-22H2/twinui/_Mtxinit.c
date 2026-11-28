/*
 * XREFs of _Mtxinit @ 0x18009C620
 * Callers:
 *     ??0_Init_locks@std@@QEAA@XZ @ 0x18009B7F0 (--0_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall Mtxinit(_RTL_CRITICAL_SECTION *a1)
{
  return _crtInitializeCriticalSectionEx(a1, 0xFA0u, 0);
}

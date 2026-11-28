/*
 * XREFs of _Mtxunlock @ 0x18009C4F4
 * Callers:
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18009B784 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}

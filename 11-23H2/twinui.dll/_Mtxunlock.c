/*
 * XREFs of _Mtxunlock
 * Callers:
 *     ??1_Lockit@std@@QEAA@XZ
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}

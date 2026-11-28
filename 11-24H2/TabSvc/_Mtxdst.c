/*
 * XREFs of _Mtxdst @ 0x18001765C
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x180016D40 (--1_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}

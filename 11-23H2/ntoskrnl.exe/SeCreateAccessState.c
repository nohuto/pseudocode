/*
 * XREFs of SeCreateAccessState
 * Callers:
 *     CMFCheckAccess
 *     NtGetNextProcess
 *     NtGetNextThread
 *     ObDuplicateObject
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 *     PsOpenThread
 *     PspReferenceCpuPartitionByHandle
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCreateTokenEx
 *     SeSubProcessToken
 *     WmipCreateGuidObject
 * Callees:
 *     SeCreateAccessStateEx
 */

__int64 __fastcall SeCreateAccessState(_QWORD *a1, _QWORD *a2, int a3, _DWORD *a4)
{
  struct _KTHREAD *CurrentThread; // rcx

  CurrentThread = KeGetCurrentThread();
  return SeCreateAccessStateEx(CurrentThread, CurrentThread->ApcState.Process, a1, a2, a3, a4);
}

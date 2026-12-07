/*
 * XREFs of HeapFree
 * Callers:
 *     AccFieldUnit
 *     AMLIDereferenceHandleEx
 *     FindNSObj
 *     FindNSObjMainNoLock
 *     FreeNameSpaceObjects
 *     FreeObjData
 *     FreeObjOwner
 *     LoadFieldUnitDDB
 *     ParseAcquire
 *     ParseCall
 *     ParseFieldConnection
 *     ParseFieldList
 *     ParseLoad
 *     ParseNestedContext
 *     ParsePackage
 *     ParseRelease
 *     ParseScope
 *     ParseTerm
 *     ParseUnload
 *     PreserveWriteObj
 *     ProcessDivide
 *     ProcessEvalObj
 *     ProcessIncDec
 *     ProcessLoadTable
 *     ProcessSleep
 *     ProcessWait
 *     RawFieldAccess
 *     ReadFieldObj
 *     RunContext
 *     Simulator_Free_Arguments
 *     WriteCookAccess
 *     WriteFieldLoop
 *     WriteFieldObj
 * Callees:
 *     HeapInsertFreeList
 */

BOOL HeapFree(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  char *v3; // rbx
  BOOL result; // eax

  v3 = (char *)hHeap - 16;
  *((_DWORD *)hHeap - 4) = 0;
  byte_1C00702F0 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  HeapInsertFreeList(*((_QWORD *)v3 + 1), (unsigned int *)v3);
  KeReleaseSpinLock(&gmutHeap, byte_1C00702F0);
  return result;
}

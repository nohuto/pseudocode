/*
 * XREFs of MiFillPteHierarchy
 * Callers:
 *     MiBitmapRangeZeroEx
 *     MiCaptureDeleteHierarchy
 *     MiClearNonPagedPtes
 *     MiDbgCopyMemoryTarget
 *     MiDeletePagablePteRange
 *     MiFindActualFaultingPte
 *     MiGetPhysicalAddress
 *     MiInitializePageFaultPacket
 *     MiInPagePageTable
 *     MiLockPoolCommitPageTable
 *     MiLockStealUserVm
 *     MiMapProcessExecutable
 *     MiPfCompleteInPageSupport
 *     MiSmallVaStillMapsFrame
 *     MiSynchronizeSystemVa
 *     MiUpdateForkMaps
 *     MiVaToPfnEx
 *     MmFreeContiguousMemory
 *     MxMapVa
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiFillPteHierarchy(unsigned __int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rcx

  v2 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *a2 = v2;
  v3 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  a2[1] = v3;
  result = 0xFFFFF68000000000uLL;
  v5 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  a2[2] = v5;
  a2[3] = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  return result;
}

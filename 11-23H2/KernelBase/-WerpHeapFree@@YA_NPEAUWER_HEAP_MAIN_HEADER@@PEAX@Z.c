/*
 * XREFs of ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18007921C
 * Callers:
 *     _DeleteElement @ 0x1800046D0 (_DeleteElement.c)
 *     WerpRegisterMemoryBlockInternal @ 0x18003C27C (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterMetadata @ 0x180064A0C (WerpRegisterMetadata.c)
 *     WerpRegisterFile @ 0x180064C7C (WerpRegisterFile.c)
 *     _DeleteElement_0 @ 0x1800791A8 (_DeleteElement_0.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x1800B0AAC (WerpRegisterRuntimeExceptionModule.c)
 *     _DeleteElement_1 @ 0x1801689D0 (_DeleteElement_1.c)
 *     WerpRegisterDumpCollection @ 0x18016A1A8 (WerpRegisterDumpCollection.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18016A4E4 (WerpUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     WerpHeapLock @ 0x18003BC50 (WerpHeapLock.c)
 *     WerpHeapUnLock @ 0x18003BE90 (WerpHeapUnLock.c)
 */

char __fastcall WerpHeapFree(struct WER_HEAP_MAIN_HEADER *a1, void **a2)
{
  char v4; // di
  void **v5; // rcx
  void ****v6; // rdx
  void ***v7; // rax

  v4 = 0;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid arguments\n", 560);
    SetLastError_0(0x57u);
    return 0;
  }
  if ( !WerpHeapLock((__int64)a1) )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Failed to lock the heap\n", 568);
    return 0;
  }
  v5 = a2 - 5;
  if ( *(a2 - 3) == a2 )
  {
    v6 = (void ****)(v5 + 1);
    if ( *v5 )
      *((_QWORD *)*v5 + 1) = *v6;
    if ( *v6 )
      **v6 = (void **)*v5;
    if ( v5 == *((void ***)a1 + 4) )
      *((_QWORD *)a1 + 4) = *v6;
    if ( v5 == *((void ***)a1 + 5) )
      *((_QWORD *)a1 + 5) = *v5;
    *((_DWORD *)v5 + 8) = 0;
    v7 = (void ***)*((_QWORD *)a1 + 8);
    *v6 = v7;
    if ( v7 )
      *v7 = v5;
    *v5 = 0LL;
    *((_QWORD *)a1 + 8) = v5;
    v4 = 1;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid block passed\n", 583);
    SetLastError_0(0x57u);
  }
  WerpHeapUnLock((__int64)a1);
  return v4;
}

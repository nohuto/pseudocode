/*
 * XREFs of ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18008A46C
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800899AC (WerpRegisterRuntimeExceptionModule.c)
 *     _DeleteElement @ 0x180089FA4 (_DeleteElement.c)
 *     WerpRegisterMetadata @ 0x18008A088 (WerpRegisterMetadata.c)
 *     WerpRegisterMemoryBlockInternal @ 0x18008A5D4 (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterFile @ 0x18008A9B0 (WerpRegisterFile.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18008C83C (WerpUnregisterRuntimeExceptionModule.c)
 *     _DeleteElement_0 @ 0x180112590 (_DeleteElement_0.c)
 *     _DeleteElement_1 @ 0x180122718 (_DeleteElement_1.c)
 *     WerpRegisterDumpCollection @ 0x18015B420 (WerpRegisterDumpCollection.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     WerpHeapLock @ 0x18008BBC0 (WerpHeapLock.c)
 *     WerpHeapUnLock @ 0x18008BBFC (WerpHeapUnLock.c)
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
    DbgPrintEx(
      0x96u,
      0,
      "WER/Heap/%u:%u: ERROR Invalid arguments\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      560);
    SetLastError_0(0x57u);
    return 0;
  }
  if ( !(unsigned __int8)WerpHeapLock() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/Heap/%u:%u: ERROR Failed to lock the heap\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      568);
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
    DbgPrintEx(
      0x96u,
      0,
      "WER/Heap/%u:%u: ERROR Invalid block passed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      583);
    SetLastError_0(0x57u);
  }
  WerpHeapUnLock(a1);
  return v4;
}

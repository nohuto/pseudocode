/*
 * XREFs of ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18002BDF8
 * Callers:
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z @ 0x180006E00 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z.c)
 *     WerpRegisterMetadata @ 0x18002B2EC (WerpRegisterMetadata.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x18002B7AC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x18002BB6C (WerpRegisterFile.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z @ 0x18002BD84 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x18002C0D4 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z @ 0x18013A0A8 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z.c)
 *     WerpRegisterDumpCollection @ 0x18013B59C (WerpRegisterDumpCollection.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18013B8D8 (WerpUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18002CB04 (-WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18002CB24 (-WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

__int64 __fastcall WerpHeapFree(struct _WER_HEAP_MAIN_HEADER *a1, void **a2)
{
  unsigned int v4; // ebx
  char *v5; // rcx
  _QWORD *v6; // rdx
  char **v7; // rax

  v4 = 0;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid arguments\n", 548);
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !(unsigned int)WerpHeapLock(a1) )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Failed to lock the heap\n", 556);
    return 0LL;
  }
  v5 = (char *)(a2 - 5);
  if ( *(a2 - 3) == a2 )
  {
    if ( *(_QWORD *)v5 )
      *(_QWORD *)(*(_QWORD *)v5 + 8LL) = *((_QWORD *)v5 + 1);
    v6 = (_QWORD *)*((_QWORD *)v5 + 1);
    if ( v6 )
      *v6 = *(_QWORD *)v5;
    if ( v5 == *((char **)a1 + 4) )
      *((_QWORD *)a1 + 4) = *((_QWORD *)v5 + 1);
    if ( v5 == *((char **)a1 + 5) )
      *((_QWORD *)a1 + 5) = *(_QWORD *)v5;
    *((_DWORD *)v5 + 8) = 0;
    v7 = (char **)*((_QWORD *)a1 + 8);
    *((_QWORD *)v5 + 1) = v7;
    if ( v7 )
      *v7 = v5;
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)a1 + 8) = v5;
    v4 = 1;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid block passed\n", 571);
    SetLastError_0(0x57u);
  }
  WerpHeapUnLock(a1);
  return v4;
}

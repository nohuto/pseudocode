/*
 * XREFs of _DeleteElement_0 @ 0x1800791A8
 * Callers:
 *     WerpUnregisterFile @ 0x18003C3EC (WerpUnregisterFile.c)
 *     WerpUnregisterMemoryBlock @ 0x18003C5D8 (WerpUnregisterMemoryBlock.c)
 * Callees:
 *     WerpGetHeapHandle @ 0x18003C9D4 (WerpGetHeapHandle.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18007921C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 */

__int64 __fastcall DeleteElement_0(__int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax

  v3 = 0;
  if ( a1 && a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2312));
    v5 = *a2;
    if ( a3 )
      *a3 = v5;
    else
      *(_QWORD *)(a1 + 2280) = v5;
    HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
    if ( HeapHandle )
    {
      if ( !WerpHeapFree(HeapHandle, a2) )
      {
        v3 = -2147467259;
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapFree failed with 0x%x\n", 1573, -2147467259);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
    return v3;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1550);
    return 2147942487LL;
  }
}

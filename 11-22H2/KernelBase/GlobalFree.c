/*
 * XREFs of GlobalFree @ 0x180060990
 * Callers:
 *     sub_180060588 @ 0x180060588 (sub_180060588.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

HGLOBAL __stdcall GlobalFree(HGLOBAL hMem)
{
  unsigned __int64 v1; // rbx
  int v2; // eax
  void *v4; // rdi
  int v5; // eax

  v1 = (unsigned __int64)hMem;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(Heap);
    if ( RtlIsValidHandle(&HandleTable, (PRTL_HANDLE_TABLE_ENTRY)(v1 - 8)) )
    {
      v4 = *(void **)v1;
      RtlFreeHandle(&HandleTable, (PRTL_HANDLE_TABLE_ENTRY)(v1 - 8));
      v1 &= -(__int64)(v4 != 0LL);
      if ( !v4 )
      {
LABEL_10:
        RtlUnlockHeap(Heap);
        return (HGLOBAL)v1;
      }
      LOBYTE(v5) = RtlFreeHeap(Heap, 1u, v4);
      if ( v5 )
      {
        v1 = 0LL;
        goto LABEL_10;
      }
    }
    RtlSetLastWin32Error(6u);
    goto LABEL_10;
  }
  LOBYTE(v2) = RtlFreeHeap(Heap, 0, hMem);
  if ( v2 )
    return 0LL;
  RtlSetLastWin32Error(6u);
  return (HGLOBAL)v1;
}

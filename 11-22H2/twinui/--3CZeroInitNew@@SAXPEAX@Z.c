/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x1802F957C
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18011AC1C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18011ACD2 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x1803021A0 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x180323360 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CZeroInitNew::operator delete(void *lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}

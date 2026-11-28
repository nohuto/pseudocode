/*
 * XREFs of ?MetadataFree@Provider@tld@@CAXPEAE@Z @ 0x1801E3FF4
 * Callers:
 *     ??1Provider@tld@@QEAA@XZ @ 0x1801E1D30 (--1Provider@tld@@QEAA@XZ.c)
 *     ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x18020B8D8 (-InitFail@Provider@tld@@AEAAXJ@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall tld::Provider::MetadataFree(unsigned __int8 *lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}

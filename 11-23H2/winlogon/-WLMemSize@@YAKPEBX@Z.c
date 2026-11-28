/*
 * XREFs of ?WLMemSize@@YAKPEBX@Z @ 0x1400A43BC
 * Callers:
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x14002D160 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

SIZE_T __fastcall WLMemSize(const void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapSize(ProcessHeap, 0, a1);
}

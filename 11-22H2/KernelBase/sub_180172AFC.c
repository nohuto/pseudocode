/*
 * XREFs of sub_180172AFC @ 0x180172AFC
 * Callers:
 *     sub_180172EA8 @ 0x180172EA8 (sub_180172EA8.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

void __fastcall sub_180172AFC(__int64 a1)
{
  void **v1; // rax
  void *v2; // rbx
  HANDLE ProcessHeap; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(void ***)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = *v1;
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v2);
  }
}

/*
 * XREFs of LfsDeallocateRestartArea @ 0x1C00D229C
 * Callers:
 *     LfsDeallocateLbcb @ 0x1C00D2218 (LfsDeallocateLbcb.c)
 *     LfsRestartLogFile @ 0x1C0195D5C (LfsRestartLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C019789C (LfsDeallocateLfcb.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsDeallocateRestartArea(__int64 a1, void *a2)
{
  unsigned __int64 v3; // rcx

  if ( a1
    && (v3 = *(_QWORD *)(a1 + 240), (unsigned __int64)a2 >= v3)
    && (unsigned __int64)a2 < v3 + (unsigned int)(*(_DWORD *)(a1 + 248) * *(_DWORD *)(a1 + 236)) )
  {
    *(_DWORD *)(a1 + 252) &= ~(1 << ((unsigned int)((_DWORD)a2 - v3) / *(_DWORD *)(a1 + 236)));
  }
  else
  {
    ExFreePoolWithTag(a2, 0);
  }
}

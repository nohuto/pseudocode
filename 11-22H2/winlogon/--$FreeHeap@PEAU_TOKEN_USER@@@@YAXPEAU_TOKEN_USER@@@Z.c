/*
 * XREFs of ??$FreeHeap@PEAU_TOKEN_USER@@@@YAXPEAU_TOKEN_USER@@@Z @ 0x1400A4DBC
 * Callers:
 *     ?Free@?$CAutoPtr@PEAU_TOKEN_USER@@$1??$FreeHeap@PEAU_TOKEN_USER@@@@YAXPEAU1@@Z@@AEAAXXZ @ 0x1400A58C0 (-Free@-$CAutoPtr@PEAU_TOKEN_USER@@$1--$FreeHeap@PEAU_TOKEN_USER@@@@YAXPEAU1@@Z@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeHeap<_TOKEN_USER *>(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}

/*
 * XREFs of ??$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU_KERB_S4U_LOGON@@@Z @ 0x14008E758
 * Callers:
 *     ?Free@?$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1??$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@AEAAXXZ @ 0x14008F27C (-Free@-$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1--$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeHeap<_KERB_S4U_LOGON *>(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}

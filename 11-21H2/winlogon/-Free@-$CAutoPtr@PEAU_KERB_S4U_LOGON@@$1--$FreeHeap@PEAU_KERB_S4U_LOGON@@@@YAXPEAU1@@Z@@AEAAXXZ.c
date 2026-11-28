/*
 * XREFs of ?Free@?$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1??$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@AEAAXXZ @ 0x14008F27C
 * Callers:
 *     EasLogonS4UAux @ 0x14008EEB8 (EasLogonS4UAux.c)
 * Callees:
 *     ??$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU_KERB_S4U_LOGON@@@Z @ 0x14008E758 (--$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU_KERB_S4U_LOGON@@@Z.c)
 */

void __fastcall CAutoPtr<_KERB_S4U_LOGON *,&void FreeHeap<_KERB_S4U_LOGON *>(_KERB_S4U_LOGON *)>::Free(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    FreeHeap<_KERB_S4U_LOGON *>(v2);
    *a1 = 0LL;
  }
}

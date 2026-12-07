/*
 * XREFs of ?Free@?$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1??$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@AEAAXXZ
 * Callers:
 *     EasLogonS4UAux
 * Callees:
 *     ??$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU_KERB_S4U_LOGON@@@Z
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

/*
 * XREFs of ?Free@?$CAutoPtr@PEAU_TOKEN_USER@@$1??$FreeHeap@PEAU_TOKEN_USER@@@@YAXPEAU1@@Z@@AEAAXXZ @ 0x14008F2A4
 * Callers:
 *     GetLockoutUserInfoFromToken @ 0x14008FAEC (GetLockoutUserInfoFromToken.c)
 * Callees:
 *     ??$FreeHeap@PEAU_TOKEN_USER@@@@YAXPEAU_TOKEN_USER@@@Z @ 0x14008E794 (--$FreeHeap@PEAU_TOKEN_USER@@@@YAXPEAU_TOKEN_USER@@@Z.c)
 */

void __fastcall CAutoPtr<_TOKEN_USER *,&void FreeHeap<_TOKEN_USER *>(_TOKEN_USER *)>::Free(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    FreeHeap<_TOKEN_USER *>(v2);
    *a1 = 0LL;
  }
}

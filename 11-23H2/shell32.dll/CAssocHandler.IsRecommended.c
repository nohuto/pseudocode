/*
 * XREFs of ?IsRecommended@CAssocHandler@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z
 */

__int64 __fastcall CAssocHandler::IsRecommended(CAssocHandler *this)
{
  return CAssocHandler::IsRecommendedNew((CAssocHandler *)((char *)this - 16), 1);
}

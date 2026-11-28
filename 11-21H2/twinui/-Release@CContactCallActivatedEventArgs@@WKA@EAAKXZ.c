/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WKA@EAAKXZ @ 0x1800C19A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactPostActivatedEventArgs *)(a1 - 160));
}

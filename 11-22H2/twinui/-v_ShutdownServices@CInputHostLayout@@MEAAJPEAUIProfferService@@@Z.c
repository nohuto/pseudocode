/*
 * XREFs of ?v_ShutdownServices@CInputHostLayout@@MEAAJPEAUIProfferService@@@Z @ 0x180093900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::v_ShutdownServices(PTP_WORK *this, struct IProfferService *a2)
{
  CloseThreadpoolWork(this[33]);
  return 0LL;
}

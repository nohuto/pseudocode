/*
 * XREFs of ?SetAbortCallback@CSimpleReconcileInitiator@@UEAAJPEAUIUnknown@@@Z @ 0x1800ED460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleReconcileInitiator::SetAbortCallback(CSimpleReconcileInitiator *this, struct IUnknown *a2)
{
  *((_QWORD *)this + 4) = a2;
  return 0LL;
}

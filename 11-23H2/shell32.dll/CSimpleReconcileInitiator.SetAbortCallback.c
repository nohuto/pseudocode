/*
 * XREFs of ?SetAbortCallback@CSimpleReconcileInitiator@@UEAAJPEAUIUnknown@@@Z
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

/*
 * XREFs of ?CreateWork@CAudioThreadPool@@UEAAPEAU_TP_WORK@@P6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PTP_WORK __fastcall CAudioThreadPool::CreateWork(
        CAudioThreadPool *this,
        void (__cdecl *a2)(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WORK Work),
        void *a3)
{
  return CreateThreadpoolWork(a2, a3, (PTP_CALLBACK_ENVIRON)((char *)this + 8));
}

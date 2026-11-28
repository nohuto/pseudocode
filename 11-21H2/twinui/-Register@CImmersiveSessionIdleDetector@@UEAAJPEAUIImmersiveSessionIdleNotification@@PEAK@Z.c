/*
 * XREFs of ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1800782C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSessionIdleDetector::Register(
        CImmersiveSessionIdleDetector *this,
        struct IImmersiveSessionIdleNotification *a2,
        unsigned int *a3)
{
  return CEventSource<IImmersiveSessionIdleNotification>::Advise((char *)this + 40, a2, a3);
}

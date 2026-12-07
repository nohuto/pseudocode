/*
 * XREFs of AddThreadWakeEventDispatcherToIOCP
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterThreadDispatcherObjectWithCallback@IOCPDispatcher@@QEAAXPEAXP6AX0@Z0@Z
 */

void AddThreadWakeEventDispatcherToIOCP()
{
  IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
    (IOCPDispatcher *)gpIOCPDispatcher,
    ghMITEvent,
    lambda_0f9e2a8fc479216b45af02f10e3c5bbd_::_lambda_invoker_cdecl_,
    0LL);
}

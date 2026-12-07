/*
 * XREFs of CrmStateMonitorNetworkAddressCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorNetworkUpdateState
 */

// attributes: thunk
void __fastcall CrmStateMonitorNetworkAddressCallback(
        _RTL_SRWLOCK *CallerContext,
        PMIB_UNICASTIPADDRESS_ROW Row,
        MIB_NOTIFICATION_TYPE NotificationType)
{
  CrmStateMonitorNetworkUpdateState(CallerContext);
}

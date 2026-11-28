/*
 * XREFs of ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801D762C
 * Callers:
 *     wil::details::lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___::_lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___ @ 0x1801D7000 (wil--details--lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___--_lambda_call__lambda_9b6b.c)
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D7220 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D89F4 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
        Microsoft::Diagnostics::OptionalApiHelper *this,
        struct _DSREG_JOIN_INFO *a2)
{
  void (__fastcall *v2)(struct _DSREG_JOIN_INFO *); // rax

  v2 = (void (__fastcall *)(struct _DSREG_JOIN_INFO *))*((_QWORD *)this + 57);
  if ( !v2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1801D7661LL);
  }
  v2(a2);
}

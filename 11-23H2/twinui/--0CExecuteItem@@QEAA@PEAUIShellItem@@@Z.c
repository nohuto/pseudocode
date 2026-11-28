/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803F716C
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x1801580B0 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBA@XZ @ 0x18016592C (--R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBA@XZ.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801F22C8 (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180436C70 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1803F800C (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

CExecuteItem *__fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *psi)
{
  SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 21);
  CExecuteItem::_InitMembers(this);
  return this;
}

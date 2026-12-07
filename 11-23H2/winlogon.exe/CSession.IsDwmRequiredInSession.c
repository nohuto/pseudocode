/*
 * XREFs of ?IsDwmRequiredInSession@CSession@@QEAAHXZ
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ
 */

_BOOL8 __fastcall CSession::IsDwmRequiredInSession(CSession *this)
{
  return (unsigned int)CSession::QueryRemoteSessionType((__int64)this) != 8;
}

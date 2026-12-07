/*
 * XREFs of ?ResetConnection@CApiPortClient@@QEAAXXZ
 * Callers:
 *     DwmpResetPortConnection
 * Callees:
 *     ?Disconnect@CApiPortClient@@AEAAXXZ
 *     ?IsConnected@CApiPortClient@@AEAA_NXZ
 */

void __fastcall CApiPortClient::ResetConnection(CApiPortClient *this)
{
  CApiPortClient *v1; // rcx

  EnterCriticalSection(&stru_180016C30);
  if ( CApiPortClient::IsConnected(v1) )
  {
    CApiPortClient::Disconnect((CApiPortClient *)&g_PortClient);
  }
  LeaveCriticalSection(&stru_180016C30);
}

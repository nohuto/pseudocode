/*
 * XREFs of ?DisconnectIfDeferred@CPortClient@@QEAAXXZ
 * Callers:
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 * Callees:
 *     ?Disconnect@CPortClient@@QEAAXXZ
 */

void __fastcall CPortClient::DisconnectIfDeferred(CPortClient *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    CPortClient::Disconnect(this);
  }
}

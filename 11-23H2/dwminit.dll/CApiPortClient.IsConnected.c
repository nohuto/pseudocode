/*
 * XREFs of ?IsConnected@CApiPortClient@@AEAA_NXZ
 * Callers:
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?ResetConnection@CApiPortClient@@QEAAXXZ
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 * Callees:
 *     ?IsConnected@CPortClient@@QEAA_NXZ
 */

bool __fastcall CApiPortClient::IsConnected(CApiPortClient *this)
{
  char v1; // dl

  v1 = 0;
  if ( *(&xmmword_180016C20 + 1) )
  {
    return CPortClient::IsConnected((CPortClient *)*(&xmmword_180016C20 + 1));
  }
  return v1;
}

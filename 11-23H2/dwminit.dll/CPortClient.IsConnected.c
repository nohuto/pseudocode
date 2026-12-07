/*
 * XREFs of ?IsConnected@CPortClient@@QEAA_NXZ
 * Callers:
 *     ?IsConnected@CApiPortClient@@AEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CPortClient::IsConnected(CPortClient *this)
{
  return *((_QWORD *)this + 2) != 0LL;
}

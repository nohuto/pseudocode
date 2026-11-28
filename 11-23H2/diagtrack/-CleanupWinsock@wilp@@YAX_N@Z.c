/*
 * XREFs of ?CleanupWinsock@wilp@@YAX_N@Z @ 0x1801DDE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wilp::CleanupWinsock(wilp *this)
{
  if ( (_BYTE)this )
    WSACleanup();
}

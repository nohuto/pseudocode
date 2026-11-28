/*
 * XREFs of LockServiceDatabase @ 0x180152D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SC_LOCK __stdcall LockServiceDatabase(SC_HANDLE hSCManager)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}

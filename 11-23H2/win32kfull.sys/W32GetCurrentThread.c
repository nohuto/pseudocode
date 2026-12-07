/*
 * XREFs of W32GetCurrentThread
 * Callers:
 *     ?GetPhysicalFrameBounds@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     _lambda_e277e00ef720cdd7e05078d97cf7089b_::operator()
 *     NtGdiSetPUMPDOBJ
 * Callees:
 *     W32GetThreadWin32Thread
 */

__int64 W32GetCurrentThread()
{
  return W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
}

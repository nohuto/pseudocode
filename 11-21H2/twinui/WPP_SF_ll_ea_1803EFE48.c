/*
 * XREFs of WPP_SF_ll @ 0x1803EFE48
 * Callers:
 *     _lambda_56c655308e3eb43e60211fb23a5566b2_::operator() @ 0x1803ED9F8 (_lambda_56c655308e3eb43e60211fb23a5566b2_--operator().c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x180433878 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_ll(TRACEHANDLE a1, USHORT a2, const GUID *a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return TraceMessage(a1, 0x2Bu, a3, a2, &v5, 4LL, va, 4LL, 0LL);
}

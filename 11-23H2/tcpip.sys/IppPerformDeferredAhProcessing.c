/*
 * XREFs of IppPerformDeferredAhProcessing
 * Callers:
 *     IppAhProcessPacket
 *     Ipv6pAuthenticateOptions
 *     Ipv6pAuthenticateRoutingHeader
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall IppPerformDeferredAhProcessing(
        __int64 a1,
        __int64 a2,
        void *a3,
        char a4,
        unsigned __int8 a5,
        char a6)
{
  void *v6; // rdi
  unsigned int v8; // esi

  v6 = a3;
  LOBYTE(a3) = a6;
  v8 = (*(__int64 (__fastcall **)(__int64, void *, void *))(a1 + 72LL * a5 + 536))(a2, v6, a3);
  if ( a4 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v8;
}

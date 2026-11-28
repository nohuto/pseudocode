/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C00C35F0
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00C2C20 (TcpInitializeFastopenKeyGeneration.c)
 *     InetCreateCompartmentSet @ 0x1C00C2D34 (InetCreateCompartmentSet.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00C2FD8 (WfpAleInitializeEndpointHandleTable.c)
 *     IppInitializePathSet @ 0x1C00C3544 (IppInitializePathSet.c)
 *     IppInitializeIprLockedSet @ 0x1C00C3824 (IppInitializeIprLockedSet.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01B44A0 (Ipv6pInitializeRouterContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlInitializeScalableMrswLock(__int64 a1)
{
  __int64 result; // rax
  _DWORD *v3; // rbx

  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 3;
  result = 4LL;
  v3 = (_DWORD *)(a1 + 64);
  do
  {
    *v3 = 0;
    v3 += 16;
    --result;
  }
  while ( result );
  return result;
}

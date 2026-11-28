/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C00BB29C
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00BA758 (TcpInitializeFastopenKeyGeneration.c)
 *     IppInitializeIprLockedSet @ 0x1C00BA8CC (IppInitializeIprLockedSet.c)
 *     InetCreateCompartmentSet @ 0x1C00BA984 (InetCreateCompartmentSet.c)
 *     IppInitializePathSet @ 0x1C00BAED8 (IppInitializePathSet.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00BAF84 (WfpAleInitializeEndpointHandleTable.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01A7E20 (Ipv6pInitializeRouterContext.c)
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

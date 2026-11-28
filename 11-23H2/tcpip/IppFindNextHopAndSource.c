/*
 * XREFs of IppFindNextHopAndSource @ 0x1C0079964
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     IppValidatePathUnderLock @ 0x1C0079840 (IppValidatePathUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096A10 (Ipv4SetAllRouteParameters.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01959D0 (IpIpsProviderSendIcmpError.c)
 * Callees:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0076C54 (IppFindNextHopAndSourceAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAndSource(
        _QWORD *a1,
        __int64 a2,
        char *a3,
        unsigned int a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        _QWORD *a8,
        _DWORD *a9)
{
  KIRQL v13; // di
  unsigned int NextHopAndSourceAtDpc; // ebx

  v13 = KfRaiseIrql(2u);
  NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  KeLowerIrql(v13);
  return NextHopAndSourceAtDpc;
}

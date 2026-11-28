/*
 * XREFs of FlpEnableWakeup @ 0x1C01BBA98
 * Callers:
 *     FlSetInterface @ 0x1C009F200 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     FlpAddL2UnicastWolPattern @ 0x1C01BAA20 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01BACBC (FlpAddLocalPortWolPattern.c)
 *     FlpAddWolForTcpSyn @ 0x1C01BB018 (FlpAddWolForTcpSyn.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01BB8A8 (FlpDereferenceWolProviderInterface.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r8
  size_t Size; // [rsp+30h] [rbp-28h]
  size_t Sizea; // [rsp+30h] [rbp-28h]

  v1 = *(_DWORD *)(a1 + 232);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 780)) )
  {
    if ( (*(_DWORD *)(a1 + 724) & 0x10) != 0 )
    {
      FlpAddL2UnicastWolPattern(a1, 6LL, (__int64)L"L2 Unicast TCP Wake", v5, 4, (_DWORD *)(a1 + 848));
      FlpAddL2UnicastWolPattern(a1, 17LL, (__int64)L"L2 Unicast UDP Wake", v6, 5, (_DWORD *)(a1 + 852));
    }
    else
    {
      if ( *(_DWORD *)(a1 + 232) != 9 )
        FlpAddWolForTcpSyn(a1, v3, v4, v5);
      if ( (*(_DWORD *)(a1 + 728) & 1) != 0 && (*(_DWORD *)(a1 + 1028) & 0x1000) != 0 )
      {
        LOBYTE(v4) = 1;
        LODWORD(Size) = 50;
        FlpAddLocalPortWolPattern(a1, 6LL, v4, 0LL, 2, L"TCP PortCoalescedPattern", Size, 1, (int *)(a1 + 840));
        LOBYTE(v7) = 1;
        LODWORD(Sizea) = 50;
        FlpAddLocalPortWolPattern(a1, 17LL, v7, 0LL, 2, L"UDP PortCoalescedPattern", Sizea, 2, (int *)(a1 + 844));
      }
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}

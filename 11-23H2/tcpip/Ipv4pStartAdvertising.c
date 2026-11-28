/*
 * XREFs of Ipv4pStartAdvertising @ 0x1C01B0C40
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C007BB30 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A17B4 (Ipv4pResetAutoConfiguredRoutes.c)
 */

__int64 __fastcall Ipv4pStartAdvertising(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // rcx
  unsigned int v4; // edx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  if ( (*(_BYTE *)(a1 + 408) & 4) == 0 )
  {
    result = IppFindOrCreateLocalMulticastAddressUnderLock((__int64)&in4addr_allroutersonlink, a1, 0LL, &v5);
    if ( (int)result < 0 )
      return result;
    *(_BYTE *)(a1 + 408) |= 6u;
    *(_BYTE *)(a1 + 409) &= ~4u;
    Ipv4pResetAutoConfiguredRoutes(a1, 0);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
    {
      v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v4 = v3 + 1;
      *(_DWORD *)(a1 + 492) = v3 + 1;
      if ( (_DWORD)v3 == -1 )
      {
        v4 = 1;
        *(_DWORD *)(a1 + 492) = 1;
      }
      *(_DWORD *)(a1 + 488) = 3;
      IppTimerUpdateNextExpirationTick(v3, v4);
    }
  }
  return 0LL;
}

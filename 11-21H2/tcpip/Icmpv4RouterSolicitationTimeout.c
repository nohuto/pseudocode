/*
 * XREFs of Icmpv4RouterSolicitationTimeout @ 0x1C01A16D4
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C01A2178 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003CDFC (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8F90 (Ipv4pResetAutoConfiguredRoutes.c)
 */

char __fastcall Icmpv4RouterSolicitationTimeout(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // di
  __int64 v5; // rcx
  int v7; // esi
  int v8; // eax
  char v9; // al
  int v10; // eax

  v3 = 0;
  v5 = *(unsigned int *)(a1 + 492);
  *a3 = 0LL;
  v7 = a2;
  if ( (_DWORD)v5 && (int)a2 - (int)v5 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 488) )
    {
      v8 = a2 + ((unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, a2, a3) != 0 ? 2 : 8);
      if ( !v8 )
        v8 = 1;
      *(_DWORD *)(a1 + 492) = v8;
      --*(_DWORD *)(a1 + 488);
    }
    else
    {
      v9 = *(_BYTE *)(a1 + 409);
      *(_DWORD *)(a1 + 492) = 0;
      if ( (v9 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 409) = v9 & 0xFB;
        Ipv4pResetAutoConfiguredRoutes(a1, 0);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
        return v3;
      v10 = v7 + 1800;
      if ( v7 == -1800 )
        v10 = 1;
      *(_DWORD *)(a1 + 492) = v10;
      *(_DWORD *)(a1 + 488) = 3;
    }
    *a3 = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, &in4addr_allroutersonlink.S_un.S_un_b.s_b1, 0LL);
    return 1;
  }
  return 0;
}

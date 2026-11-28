/*
 * XREFs of Icmpv4RouterSolicitationTimeout @ 0x1C01AF170
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C01AFC10 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0076BF0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A1034 (Ipv4pResetAutoConfiguredRoutes.c)
 */

char __fastcall Icmpv4RouterSolicitationTimeout(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  char v4; // di
  __int64 v6; // rcx
  int v8; // esi
  int v9; // eax
  char v10; // al
  int v11; // eax

  v4 = 0;
  v6 = *(unsigned int *)(a1 + 492);
  *a3 = 0LL;
  v8 = a2;
  if ( (_DWORD)v6 && (int)a2 - (int)v6 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 488) )
    {
      v9 = a2 + ((unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v6, a2, a3, a4) != 0 ? 2 : 8);
      if ( !v9 )
        v9 = 1;
      *(_DWORD *)(a1 + 492) = v9;
      --*(_DWORD *)(a1 + 488);
    }
    else
    {
      v10 = *(_BYTE *)(a1 + 409);
      *(_DWORD *)(a1 + 492) = 0;
      if ( (v10 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 409) = v10 & 0xFB;
        Ipv4pResetAutoConfiguredRoutes(a1, 0);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
        return v4;
      v11 = v8 + 1800;
      if ( v8 == -1800 )
        v11 = 1;
      *(_DWORD *)(a1 + 492) = v11;
      *(_DWORD *)(a1 + 488) = 3;
    }
    v4 = 1;
    *a3 = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, &in4addr_allroutersonlink.S_un.S_un_b.s_b1, 0LL);
    return v4;
  }
  return 0;
}

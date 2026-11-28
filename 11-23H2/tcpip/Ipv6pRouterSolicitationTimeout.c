/*
 * XREFs of Ipv6pRouterSolicitationTimeout @ 0x1C00913A0
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C0091250 (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C003BF60 (RtlUpdateNextExpirationTick.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0094AD8 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00ABFF4 (IppFindLinkLocalUnicastAddress.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01B4038 (Ipv6NotifyPotentialRouterChange.c)
 */

char __fastcall Ipv6pRouterSolicitationTimeout(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4)
{
  __int64 v4; // rax
  _DWORD *v5; // rbx
  char v6; // r14
  __int64 *v7; // rsi
  __int64 *v9; // r15
  int v10; // ebp
  _DWORD *v12; // rcx
  int v14; // eax
  bool v15; // zf
  int v16; // eax
  __int64 *v17; // r10
  char v18; // r11
  char v19; // al
  int v20; // eax

  v4 = *(_QWORD *)(a1 + 48);
  v5 = 0LL;
  *a4 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v9 = a3;
  v10 = a2;
  if ( (*(_DWORD *)(v4 + 36) & 2) != 0 )
  {
    v5 = (_DWORD *)(a1 + 488);
    *(IN6_ADDR *)a3 = in6addr_allroutersonlink;
    v12 = (_DWORD *)*(unsigned int *)(a1 + 492);
    if ( !(_DWORD)v12 || (int)a2 - (int)v12 < 0 )
      return 0;
LABEL_5:
    if ( *v5 )
    {
      v14 = (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v12, a2, a3, 1LL) != 0 ? 2 : 8;
      v15 = v10 + v14 == 0;
      v16 = v10 + v14;
      v6 = 1;
      if ( v15 )
        v16 = 1;
      v5[1] = v16;
      --*v5;
    }
    else
    {
      v5[1] = 0;
      v19 = *(_BYTE *)(a1 + 409);
      if ( (v19 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 409) = v19 & 0xFB;
        Ipv6pResetAutoConfiguredSettings(a1, 0LL);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
        return v6;
      v20 = v10 + 1800;
      v6 = 1;
      if ( v10 == -1800 )
        v20 = 1;
      v5[1] = v20;
      *v5 = 3;
      if ( *((_DWORD *)v7 + 6) )
      {
        *((_DWORD *)v7 + 6) = 0;
        Ipv6NotifyPotentialRouterChange(a1, v7);
      }
    }
    *a4 = IppFindLinkLocalUnicastAddress(a1);
    return v6;
  }
  v12 = (_DWORD *)(a1 + 492);
  v17 = (__int64 *)(a1 + 472);
  a3 = *(__int64 **)(a1 + 472);
  v18 = 0;
  *v12 = 0;
  if ( a3 == (__int64 *)(a1 + 472) )
    return 0;
  do
  {
    a2 = *((unsigned int *)a3 + 5);
    v7 = a3;
    if ( !(_DWORD)a2 )
      goto LABEL_19;
    if ( (int)a2 - v10 <= 0 )
    {
      v5 = a3 + 2;
      if ( !v18 )
      {
        v18 = 1;
        *(_OWORD *)v9 = *(_OWORD *)((char *)a3 + 30);
        goto LABEL_19;
      }
      LODWORD(a2) = v10 + 1;
      *((_DWORD *)a3 + 5) = v10 + 1;
      if ( v10 == -1 )
      {
        *((_DWORD *)a3 + 5) = 1;
        LODWORD(a2) = 1;
      }
    }
    RtlUpdateNextExpirationTick(v12, a2);
LABEL_19:
    a3 = (__int64 *)*a3;
  }
  while ( a3 != v17 );
  if ( v5 )
    goto LABEL_5;
  return 0;
}

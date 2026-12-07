/*
 * XREFs of PnprRecopyMirrorPages
 * Callers:
 *     PnprSwapFinalize
 * Callees:
 *     PnprCopyReservedMapping
 *     PnprGetStackLimits
 *     PnprRecopyAddress
 *     PnprRecopyMappingReserve
 */

__int64 PnprRecopyMirrorPages()
{
  __int64 Number; // rcx
  __int64 v1; // rax
  __int64 v2; // rbx
  int v3; // eax
  int v4; // edx
  int v5; // eax
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // eax
  int v12; // r8d
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax

  Number = KeGetPcr()->Prcb.Number;
  PnprGetStackLimits((char **)(PnprContext + 216 + 8 * Number), (unsigned __int64 *)(PnprContext + 16600 + 8 * Number));
  v1 = PnprContext;
  v2 = 0LL;
  if ( *(_DWORD *)(PnprContext + 176) )
  {
    while ( 1 )
    {
      v3 = PnprRecopyAddress(
             *(_QWORD *)(v1 + 8 * v2 + 216),
             *(_DWORD *)(v1 + 8 * v2 + 16600) - (unsigned int)*(_QWORD *)(v1 + 8 * v2 + 216));
      v4 = v3;
      if ( v3 < 0 )
      {
        break;
      }
      if ( (_DWORD)v2 != *(_DWORD *)(PnprContext + 180) )
      {
        v5 = PnprRecopyMappingReserve((__int64 *)(*(_QWORD *)(PnprContext + 144) + 24 * v2), (unsigned int)v3);
        v4 = v5;
        if ( v5 < 0 )
        {
          v12 = 5619;
          goto LABEL_17;
        }
        v4 = PnprRecopyMappingReserve((__int64 *)(*(_QWORD *)(PnprContext + 136) + 24 * v2), (unsigned int)v5);
        if ( v4 < 0 )
        {
          v12 = 5627;
          goto LABEL_17;
        }
      }
      v1 = PnprContext;
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= *(_DWORD *)(PnprContext + 176) )
      {
        goto LABEL_7;
      }
    }
    v12 = 5603;
LABEL_17:
    v13 = PnprContext;
    v14 = *(_DWORD *)(PnprContext + 33272);
    if ( !v14 )
    {
      v14 = v12;
    }
    *(_DWORD *)(PnprContext + 33272) = v14;
    v15 = *(_DWORD *)(v13 + 33276);
    if ( !v15 )
    {
      v15 = 1;
    }
    *(_DWORD *)(v13 + 33276) = v15;
    return (unsigned int)v4;
  }
  else
  {
LABEL_7:
    v6 = PnprRecopyAddress(v1, 0x8238u);
    if ( v6 >= 0 )
    {
      v6 = PnprCopyReservedMapping();
      if ( v6 >= 0 )
      {
        return 0LL;
      }
      v7 = 5651;
    }
    else
    {
      v7 = 5639;
    }
    v8 = PnprContext;
    v9 = *(_DWORD *)(PnprContext + 33272);
    if ( !v9 )
    {
      v9 = v7;
    }
    *(_DWORD *)(PnprContext + 33272) = v9;
    v10 = *(_DWORD *)(v8 + 33276);
    if ( !v10 )
    {
      v10 = 1;
    }
    *(_DWORD *)(v8 + 33276) = v10;
    return (unsigned int)v6;
  }
}

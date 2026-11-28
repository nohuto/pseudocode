/*
 * XREFs of PciGetRoutingInfo @ 0x1C000BFA0
 * Callers:
 *     PciIommuBusInterface_Constructor @ 0x1C00596B0 (PciIommuBusInterface_Constructor.c)
 *     PciRoutingInterface_GetRoutingInfo @ 0x1C0059850 (PciRoutingInterface_GetRoutingInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall PciGetRoutingInfo(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rax
  char v11; // cl

  if ( a2 )
  {
    *a2 = 0;
    v7 = *(_QWORD *)(a1 + 200);
    if ( v7 )
    {
      if ( !_bittest16((const signed __int16 *)(v7 + 42), 9u) )
        goto LABEL_2;
      v9 = *(_DWORD *)(v7 + 48);
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 192);
      if ( !v8 || !_bittest16((const signed __int16 *)(v8 + 16), 9u) )
        goto LABEL_2;
      v9 = *(_DWORD *)(v8 + 20);
    }
    *a2 = (v9 >> 3) & 3;
  }
LABEL_2:
  if ( a3 )
  {
    v4 = *(_QWORD *)(a1 + 144);
    v5 = *(_QWORD *)(v4 + 144);
    if ( v5 )
    {
      if ( (*(_DWORD *)(v5 + 920) & 0x8000) == 0 )
      {
        do
          v4 = *(_QWORD *)(v4 + 104);
        while ( (*(_DWORD *)(*(_QWORD *)(v4 + 144) + 920LL) & 0x8000) == 0 );
      }
      v6 = *(_DWORD *)(v4 + 288);
    }
    else
    {
      v6 = 3;
    }
    *(_QWORD *)a3 = 0LL;
    *(_DWORD *)(a3 + 8) = 0;
    *(_DWORD *)(a3 + 4) = (unsigned __int16)(*(_DWORD *)(a1 + 28) >> 8);
    if ( v6 == 3 )
    {
      *(_DWORD *)a3 = 1;
      *(_BYTE *)(a3 + 8) = *(_BYTE *)(a1 + 28);
      *(_BYTE *)(a3 + 9) = *(_BYTE *)(a1 + 32) & 0x1F;
      *(_BYTE *)(a3 + 10) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
    }
    else if ( v6 )
    {
      *(_DWORD *)a3 = 3;
      *(_BYTE *)(a3 + 8) = *(_BYTE *)(v4 + 292);
      *(_BYTE *)(a3 + 9) = *(_BYTE *)(v4 + 296);
    }
    else
    {
      *(_DWORD *)a3 = 2;
      v10 = *(_QWORD *)(v4 + 104);
      if ( *(_QWORD *)(v10 + 144) )
      {
        v11 = 0;
        *(_WORD *)(a3 + 8) = *(unsigned __int8 *)(v4 + 292);
      }
      else
      {
        *(_BYTE *)(a3 + 8) = *(_BYTE *)(v10 + 292);
        *(_BYTE *)(a3 + 9) = *(_BYTE *)(*(_QWORD *)(v4 + 144) + 8LL) & 0x1F;
        v11 = (*(_DWORD *)(*(_QWORD *)(v4 + 144) + 8LL) >> 5) & 7;
      }
      *(_BYTE *)(a3 + 10) = v11;
    }
  }
}

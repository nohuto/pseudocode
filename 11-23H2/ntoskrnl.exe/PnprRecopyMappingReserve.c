/*
 * XREFs of PnprRecopyMappingReserve
 * Callers:
 *     PnprRecopyMirrorPages
 * Callees:
 *     MiGetContainingPageTable
 *     PnprMarkOrMirrorPages
 *     PnprRecopyAddress
 */

__int64 __fastcall PnprRecopyMappingReserve(__int64 *a1)
{
  unsigned __int64 v1; // rsi
  int v3; // ebx
  unsigned __int64 ContainingPageTable; // rax
  int v5; // edx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax

  v1 = 0LL;
  v3 = 0;
  while ( 1 )
  {
    ContainingPageTable = MiGetContainingPageTable(
                            (((a1[1] + (unsigned __int64)(unsigned int)(v3 << 12)) >> 9) & 0x7FFFFFFFF8LL)
                          - 0x98000000000LL);
    if ( ContainingPageTable != v1 )
    {
      v1 = ContainingPageTable;
      v5 = PnprMarkOrMirrorPages(ContainingPageTable << 12, 0x1000uLL, 1);
      if ( v5 < 0 )
      {
        break;
      }
    }
    if ( (unsigned int)++v3 >= 0x10 )
    {
      PnprRecopyAddress(*a1, 0x30u);
      return 0LL;
    }
  }
  v7 = PnprContext;
  v8 = *(_DWORD *)(PnprContext + 33272);
  if ( !v8 )
  {
    v8 = 5727;
  }
  *(_DWORD *)(PnprContext + 33272) = v8;
  v9 = *(_DWORD *)(v7 + 33276);
  if ( !v9 )
  {
    v9 = 1;
  }
  *(_DWORD *)(v7 + 33276) = v9;
  return (unsigned int)v5;
}

/*
 * XREFs of sub_180020CB0 @ 0x180020CB0
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 *     sub_180023C94 @ 0x180023C94 (sub_180023C94.c)
 *     sub_180023E48 @ 0x180023E48 (sub_180023E48.c)
 *     sub_1800B0A00 @ 0x1800B0A00 (sub_1800B0A00.c)
 *     sub_180135268 @ 0x180135268 (sub_180135268.c)
 *     sub_1801353FC @ 0x1801353FC (sub_1801353FC.c)
 *     sub_1801355B4 @ 0x1801355B4 (sub_1801355B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180020CB0(__int64 a1)
{
  __int64 result; // rax
  bool v2; // zf

  result = 0LL;
  v2 = (*(_BYTE *)(a1 + 28) & 1) == 0;
  *(_DWORD *)(a1 + 40) = 0;
  if ( (v2 || (*(_DWORD *)(a1 + 36) & 0x4000000) == 0)
    && (!*(_DWORD *)(a1 + 16) && !*(_DWORD *)(a1 + 20) || (*(_DWORD *)(a1 + 36) & 0x22000000) == 0) )
  {
    if ( (*(_DWORD *)(a1 + 36) & 0x10000000) != 0 )
    {
      *(_DWORD *)(a1 + 40) = 1;
    }
    else if ( (*(_DWORD *)(a1 + 36) & 0x20000000) != 0 )
    {
      *(_DWORD *)(a1 + 40) = 2;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 36) & 0x4000000) != 0 )
        result = 3LL;
      *(_DWORD *)(a1 + 40) = result;
    }
  }
  return result;
}

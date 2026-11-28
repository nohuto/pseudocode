/*
 * XREFs of PciSecurityInterface_Constructor @ 0x1C0071FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSecurityInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // ecx

  if ( a4 < 0x30u )
    return 3221225485LL;
  if ( *(_BYTE *)(a1 + 48) || !*(_DWORD *)(a1 + 1876) )
    return 3221225659LL;
  *(_QWORD *)a5 = 131120LL;
  *(_QWORD *)(a5 + 32) = 0LL;
  *(_QWORD *)(a5 + 40) = 0LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = PciInterface_Noop;
  *(_QWORD *)(a5 + 24) = PciInterface_Noop;
  v7 = *(_DWORD *)(a1 + 1876);
  if ( v7 >= 2 )
  {
    *(_DWORD *)(a5 + 32) |= 1u;
    v7 = *(_DWORD *)(a1 + 1876);
  }
  if ( v7 >= 3 )
    *(_DWORD *)(a5 + 32) |= 2u;
  v8 = *(_DWORD *)(a5 + 36) | 1;
  *(_DWORD *)(a5 + 36) = v8;
  v9 = *(_QWORD *)(a1 + 200);
  if ( v9 && *(_WORD *)(v9 + 278) )
  {
    v10 = v8 | 4;
    *(_DWORD *)(a5 + 36) = v10;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 200) + 408LL) )
      *(_DWORD *)(a5 + 36) = v10 | 0x40000;
  }
  *(_QWORD *)(a5 + 40) = PciSecurityInterface_SetAcs;
  return 0LL;
}

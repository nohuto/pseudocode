/*
 * XREFs of PciSecurityInterface_Constructor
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
  __int64 v8; // rax
  int v9; // ecx

  if ( a4 < 0x30u )
  {
    return 3221225485LL;
  }
  if ( *(_BYTE *)(a1 + 48) || !*(_DWORD *)(a1 + 1876) )
  {
    return 3221225659LL;
  }
  *(_QWORD *)a5 = 131120LL;
  *(_QWORD *)(a5 + 32) = 0LL;
  *(_QWORD *)(a5 + 40) = 0LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = PciInterface_Noop;
  *(_QWORD *)(a5 + 24) = PciInterface_Noop;
  if ( *(int *)(a1 + 1876) >= 2 )
  {
    *(_DWORD *)(a5 + 32) |= 1u;
  }
  if ( *(int *)(a1 + 1876) >= 3 )
  {
    *(_DWORD *)(a5 + 32) |= 2u;
  }
  v7 = *(_DWORD *)(a5 + 36) | 1;
  *(_DWORD *)(a5 + 36) = v7;
  v8 = *(_QWORD *)(a1 + 200);
  if ( v8 && *(_WORD *)(v8 + 278) )
  {
    v9 = v7 | 4;
    *(_DWORD *)(a5 + 36) = v9;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 200) + 408LL) )
    {
      *(_DWORD *)(a5 + 36) = v9 | 0x40000;
    }
  }
  *(_QWORD *)(a5 + 40) = PciSecurityInterface_SetAcs;
  return 0LL;
}

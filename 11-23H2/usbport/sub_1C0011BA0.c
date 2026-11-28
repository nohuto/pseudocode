/*
 * XREFs of sub_1C0011BA0 @ 0x1C0011BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 */

__int64 __fastcall sub_1C0011BA0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *BugCheckParameter2,
        ULONG_PTR a6,
        __int64 a7)
{
  ULONG_PTR v8; // r8
  unsigned int v9; // edx
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h]

  v12 = a3;
  v11 = a2;
  if ( *BugCheckParameter2 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)BugCheckParameter2, 0x48706950uLL, 0LL);
  v8 = a6;
  if ( *(_DWORD *)(a6 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a6, 0x50456368uLL, 0LL);
  v9 = *(_DWORD *)(a3 + 32) | 1;
  if ( *(_DWORD *)(a6 + 448) )
    v9 = *(_DWORD *)(a3 + 32) & 0xFFFFFFFE;
  *(_DWORD *)(a3 + 32) = v9;
  if ( dword_1C00497A8 )
    sub_1C0011C70(a1, a4, v8, &unk_1C0043650, a7, &v11);
  sub_1C000DA20(a3);
  return 259LL;
}

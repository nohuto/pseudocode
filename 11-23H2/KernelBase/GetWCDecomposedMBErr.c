/*
 * XREFs of GetWCDecomposedMBErr @ 0x18013DC3C
 * Callers:
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 */

__int64 __fastcall GetWCDecomposedMBErr(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // r11
  __int64 v9; // rax
  _BYTE *v10; // r10
  unsigned __int16 *v11; // r9
  unsigned __int16 v12; // dx
  __int64 v13; // r11
  unsigned __int16 v15; // cx
  __int64 v16; // rdx

  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 && (v9 = *(unsigned __int8 *)a3, *(_WORD *)(v7 + 2 * v9)) )
  {
    v10 = (char *)a3 + 1;
    if ( (unsigned __int16 *)((char *)a3 + 1) != a4 )
    {
      if ( *v10 )
      {
        v11 = a5;
        v12 = *(_WORD *)(v7 + 2 * (*(unsigned __int16 *)(v7 + 2 * v9) + (unsigned __int64)(unsigned __int8)*v10));
        *a5 = v12;
        v13 = *(_QWORD *)(a1 + 16);
        *a7 = 2;
        if ( v12 != *(_WORD *)(v13 + 6) || _byteswap_ushort(*a3) == *(_WORD *)(v13 + 10) )
          return InsertLegacyDecomposedCharacter(v11, a6);
      }
    }
  }
  else
  {
    v11 = a5;
    v15 = *(_WORD *)(a2 + 2LL * *(unsigned __int8 *)a3);
    *a5 = v15;
    v16 = *(_QWORD *)(a1 + 16);
    *a7 = 1;
    if ( (v15 != *(_WORD *)(v16 + 6) || *(unsigned __int8 *)a3 == *(_WORD *)(v16 + 10))
      && (unsigned __int16)(v15 + 0x2000) > 0x18FFu )
    {
      return InsertLegacyDecomposedCharacter(v11, a6);
    }
  }
  SetLastError_0(0x459u);
  return 0LL;
}

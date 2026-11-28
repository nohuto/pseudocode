/*
 * XREFs of GetWCDecomposedMBErr @ 0x18010AE94
 * Callers:
 *     MultiByteToWideChar @ 0x18004BDD0 (MultiByteToWideChar.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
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
  __int64 v7; // r10
  __int64 v10; // rax
  _BYTE *v11; // r9
  unsigned __int16 v12; // dx
  unsigned __int16 *v13; // r10
  __int64 v14; // r11
  unsigned __int16 v16; // cx
  __int64 v17; // rdx

  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 && (v10 = *(unsigned __int8 *)a3, *(_WORD *)(v7 + 2 * v10)) )
  {
    v11 = (char *)a3 + 1;
    if ( (unsigned __int16 *)((char *)a3 + 1) != a4 )
    {
      if ( *v11 )
      {
        v12 = *(_WORD *)(v7 + 2 * (*(unsigned __int16 *)(v7 + 2 * v10) + (unsigned __int64)(unsigned __int8)*v11));
        v13 = a5;
        *a7 = 2;
        *a5 = v12;
        v14 = *(_QWORD *)(a1 + 16);
        if ( v12 != *(_WORD *)(v14 + 6) || _byteswap_ushort(*a3) == *(_WORD *)(v14 + 10) )
          return InsertLegacyDecomposedCharacter(v13, a6);
      }
    }
  }
  else
  {
    v13 = a5;
    v16 = *(_WORD *)(a2 + 2LL * *(unsigned __int8 *)a3);
    *a5 = v16;
    v17 = *(_QWORD *)(a1 + 16);
    *a7 = 1;
    if ( (v16 != *(_WORD *)(v17 + 6) || *(unsigned __int8 *)a3 == *(_WORD *)(v17 + 10))
      && (unsigned __int16)(v16 + 0x2000) > 0x18FFu )
    {
      return InsertLegacyDecomposedCharacter(v13, a6);
    }
  }
  SetLastError_0(0x459u);
  return 0LL;
}

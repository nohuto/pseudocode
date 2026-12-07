/*
 * XREFs of XmAddOperands
 * Callers:
 *     XmAdcOp
 *     XmAddOp
 *     XmIncOp
 *     XmXaddOp
 * Callees:
 *     XmStoreResult
 */

__int64 __fastcall XmAddOperands(__int64 a1, int a2)
{
  int v2; // eax
  char v3; // bl
  char v4; // di
  unsigned int v5; // edx
  __int64 v6; // r10
  int v7; // r11d
  unsigned int v8; // r9d
  char v9; // al
  unsigned int v10; // r8d
  __int64 result; // rax
  int v12; // [rsp+38h] [rbp+10h]

  v2 = *(_DWORD *)(a1 + 120);
  v12 = 0;
  v3 = a2;
  if ( !v2 )
  {
    v4 = 7;
    LOBYTE(v12) = *(_BYTE *)(a1 + 104) + *(_BYTE *)(a1 + 108) + a2;
    goto LABEL_4;
  }
  if ( v2 != 3 )
  {
    v4 = 15;
    LOWORD(v12) = *(_WORD *)(a1 + 104) + *(_WORD *)(a1 + 108) + a2;
LABEL_4:
    XmStoreResult(a1, v12);
    goto LABEL_5;
  }
  v4 = 31;
  XmStoreResult(a1, a2 + *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 104));
LABEL_5:
  if ( *(_DWORD *)(v6 + 124) != 30 )
  {
    *(_DWORD *)(v6 + 16) = v7 | *(_DWORD *)(v6 + 16) & 0xFFFFFFFE;
  }
  v8 = *(_DWORD *)(v6 + 108);
  v9 = v3 + (*(_BYTE *)(v6 + 104) & 0xF);
  *(_DWORD *)(v6 + 16) ^= (*(_DWORD *)(v6 + 16) ^ (4
                                                 * ~(*((unsigned __int8 *)XmBitCount + (v5 & 0xF))
                                                   + *((unsigned __int8 *)XmBitCount + ((unsigned __int8)v5 >> 4))))) & 4;
  v10 = (v5 == 0 ? 0x40 : 0) | (*(_DWORD *)(v6 + 16) ^ ((unsigned __int8)*(_DWORD *)(v6 + 16) ^ (unsigned __int8)(v9 + (v8 & 0xF))) & 0x10) & 0xFFFFFFBF;
  result = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)((unsigned __int8)(v5 >> v4) << 7)) & 0x80;
  *(_DWORD *)(v6 + 16) = result ^ ((unsigned __int16)(v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)((unsigned __int8)(v5 >> v4) << 7)) & 0x80) ^ (unsigned __int16)(((unsigned __int16)v7 ^ (unsigned __int16)((v5 ^ *(_DWORD *)(v6 + 104) ^ v8) >> v4)) << 11)) & 0x800;
  return result;
}

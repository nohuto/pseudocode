/*
 * XREFs of sub_18012C6CC @ 0x18012C6CC
 * Callers:
 *     sub_1800847B0 @ 0x1800847B0 (sub_1800847B0.c)
 *     sub_18012CB18 @ 0x18012CB18 (sub_18012CB18.c)
 * Callees:
 *     sub_1800FB9E4 @ 0x1800FB9E4 (sub_1800FB9E4.c)
 *     sub_18012C660 @ 0x18012C660 (sub_18012C660.c)
 *     sub_18012CC98 @ 0x18012CC98 (sub_18012CC98.c)
 */

__int64 __fastcall sub_18012C6CC(__int64 a1, unsigned int a2, int a3, int a4, _DWORD *a5, _DWORD *a6)
{
  _DWORD *v6; // r9
  _DWORD *v9; // rsi
  unsigned int v10; // edi
  int v11; // eax
  char v12; // al
  _BYTE v14[8]; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = a4;
  v6 = a5;
  if ( a5 )
    *a5 = 0;
  v9 = a6;
  *a6 = 1;
  v10 = sub_1800FB9E4(a1, a2, a3, v6);
  if ( qword_180384D58 )
  {
    if ( (unsigned int)sub_18012CC98(a2, 0LL, v14) )
    {
      v11 = v15;
      if ( !v10 )
      {
        *(_OWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        v10 = 1;
      }
      *v9 = 0;
      *(_DWORD *)a1 = v11;
    }
    if ( (unsigned int)sub_18012C660(a2, &v16, &a5, &a6) )
    {
      if ( !v10 )
      {
        *(_OWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        v10 = 1;
      }
      v12 = v16;
      *v9 = 0;
      *(_BYTE *)(a1 + 4) = v12;
      *(_DWORD *)(a1 + 12) = (_DWORD)a5;
      *(_DWORD *)(a1 + 8) = (_DWORD)a6;
    }
  }
  return v10;
}

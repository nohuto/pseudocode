/*
 * XREFs of sub_180040A60 @ 0x180040A60
 * Callers:
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_1800410BC @ 0x1800410BC (sub_1800410BC.c)
 * Callees:
 *     sub_18000474C @ 0x18000474C (sub_18000474C.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_180040B8C @ 0x180040B8C (sub_180040B8C.c)
 *     sub_180040BD4 @ 0x180040BD4 (sub_180040BD4.c)
 *     sub_180081D58 @ 0x180081D58 (sub_180081D58.c)
 */

__int64 __fastcall sub_180040A60(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned int v6; // ebp
  __int64 result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 NamedLocaleHashNode; // rcx

  v5 = a4;
  v6 = a2;
  result = sub_180040B8C((unsigned int)a2, a2, a3, a4);
  v8 = (_QWORD *)result;
  if ( result )
  {
    *(_QWORD *)(result + 40) = a1;
    *(_QWORD *)(result + 56) = a1;
    *(_QWORD *)(result + 48) = qword_180383630;
    v9 = qword_180383630;
    *(_QWORD *)(result + 64) = qword_180383630;
    *(_DWORD *)(result + 72) = dword_180383614;
    v10 = v9 + 2 * (*a1 + 1LL);
    *(_QWORD *)(result + 16) = v10;
    *(_QWORD *)(result + 24) = v9 + 2 * (a1[46] + 1LL);
    *(_WORD *)(result + 80) = *((_WORD *)a1 + 5);
    *(_WORD *)(result + 82) = (unsigned __int8)*((_WORD *)a1 + 61);
    *(_WORD *)(result + 84) = *((unsigned __int8 *)a1 + 123);
    if ( (v6 & 0xF0000) != 0 )
      v10 = sub_18000474C(qword_180383630, a1[54], (HIWORD(v6) & 0xF) - 1);
    v8[4] = v10;
    if ( !v5 )
      v5 = v10;
    v8[1] = v5;
    if ( (a1[6] & 1) != 0 )
    {
      *((_DWORD *)v8 + 19) = 33;
      v8[13] = v8;
    }
    else
    {
      *((_DWORD *)v8 + 19) = 17;
      NamedLocaleHashNode = GetNamedLocaleHashNode((_WORD *)(v9 + 2 + 2LL * a1[73]), 2);
      if ( !NamedLocaleHashNode )
        NamedLocaleHashNode = (__int64)v8;
      v8[13] = NamedLocaleHashNode;
    }
    if ( v6 == 4096 )
      *(_DWORD *)v8 = sub_180081D58(v8[2]);
    return sub_180040BD4(v8);
  }
  return result;
}

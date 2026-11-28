/*
 * XREFs of sub_1800D605C @ 0x1800D605C
 * Callers:
 *     sub_1800D5C80 @ 0x1800D5C80 (sub_1800D5C80.c)
 * Callees:
 *     sub_1800D8700 @ 0x1800D8700 (sub_1800D8700.c)
 */

__int64 __fastcall sub_1800D605C(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 *v3; // rdx
  __int64 v4; // r8
  __int128 *v5; // r9
  __int128 v6; // xmm3
  __int64 v7; // xmm2_8
  __int64 result; // rax
  __int128 *v9; // r8
  __int128 *v10; // r9
  __int64 v11; // r10
  __int128 v12; // xmm3
  __int64 v13; // xmm2_8
  __int128 *v14; // r9
  __int128 *v15; // r10
  __int128 v16; // xmm3
  __int64 v17; // xmm2_8

  if ( (unsigned __int8)sub_1800D8700(a2, a1, a3) )
  {
    v6 = *v5;
    v7 = *((_QWORD *)v5 + 2);
    *v5 = *v3;
    *((_QWORD *)v5 + 2) = *((_QWORD *)v3 + 2);
    *v3 = v6;
    *((_QWORD *)v3 + 2) = v7;
  }
  result = sub_1800D8700(v4, v5, v4);
  if ( (_BYTE)result )
  {
    v12 = *v9;
    v13 = *((_QWORD *)v9 + 2);
    *v9 = *v10;
    *((_QWORD *)v9 + 2) = *((_QWORD *)v10 + 2);
    *v10 = v12;
    *((_QWORD *)v10 + 2) = v13;
    result = sub_1800D8700(v10, v11, v9);
    if ( (_BYTE)result )
    {
      v16 = *v14;
      v17 = *((_QWORD *)v14 + 2);
      *v14 = *v15;
      *((_QWORD *)v14 + 2) = *((_QWORD *)v15 + 2);
      *v15 = v16;
      *((_QWORD *)v15 + 2) = v17;
    }
  }
  return result;
}

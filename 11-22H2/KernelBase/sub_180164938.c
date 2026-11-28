/*
 * XREFs of sub_180164938 @ 0x180164938
 * Callers:
 *     sub_180164B38 @ 0x180164B38 (sub_180164B38.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180164938(int *a1, _BYTE *a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // r11d
  unsigned int v7; // r10d
  unsigned int v8; // ecx
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // dx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax

  v4 = *a1;
  v7 = HIWORD(*a1);
  v8 = (unsigned __int8)BYTE2(*a1);
  *a2 = a0123456789abcd_2[(unsigned __int64)(unsigned __int16)v7 >> 12];
  a2[1] = a0123456789abcd_2[((unsigned __int64)(unsigned __int16)v7 >> 8) & 0xF];
  a2[2] = a0123456789abcd_2[(unsigned __int64)v8 >> 4];
  a2[3] = a0123456789abcd_2[v8 & 0xF];
  a2[4] = a0123456789abcd_2[(unsigned __int64)(unsigned __int16)v4 >> 12];
  a2[5] = a0123456789abcd_2[((unsigned __int64)(unsigned __int16)v4 >> 8) & 0xF];
  a2[6] = a0123456789abcd_2[(unsigned __int64)(unsigned __int8)v4 >> 4];
  a2[7] = a0123456789abcd_2[v4 & 0xF];
  a2[8] = 45;
  v9 = *((_WORD *)a1 + 2);
  a2[13] = 45;
  a2[9] = a0123456789abcd_2[(unsigned __int64)v9 >> 12];
  a2[10] = a0123456789abcd_2[((unsigned __int64)v9 >> 8) & 0xF];
  a2[11] = a0123456789abcd_2[(unsigned __int64)(unsigned __int8)v9 >> 4];
  a2[12] = a0123456789abcd_2[v9 & 0xF];
  v10 = *((_WORD *)a1 + 3);
  a2[18] = 45;
  a2[14] = a0123456789abcd_2[(unsigned __int64)v10 >> 12];
  a2[15] = a0123456789abcd_2[((unsigned __int64)v10 >> 8) & 0xF];
  a2[16] = a0123456789abcd_2[(unsigned __int64)(unsigned __int8)v10 >> 4];
  a2[17] = a0123456789abcd_2[v10 & 0xF];
  v11 = (unsigned __int64)*((unsigned __int8 *)a1 + 8) >> 4;
  v12 = a1[2] & 0xF;
  *a4 = 36;
  a2[19] = a0123456789abcd_2[v11];
  a2[20] = a0123456789abcd_2[v12];
  LOBYTE(v12) = *((_BYTE *)a1 + 9);
  a2[23] = 45;
  a2[21] = a0123456789abcd_2[(unsigned __int64)(unsigned __int8)v12 >> 4];
  a2[22] = a0123456789abcd_2[v12 & 0xF];
  v13 = *((unsigned __int8 *)a1 + 10);
  a2[24] = a0123456789abcd_2[v13 >> 4];
  a2[25] = a0123456789abcd_2[v13 & 0xF];
  v14 = *((unsigned __int8 *)a1 + 11);
  a2[26] = a0123456789abcd_2[v14 >> 4];
  a2[27] = a0123456789abcd_2[v14 & 0xF];
  v15 = *((unsigned __int8 *)a1 + 12);
  a2[28] = a0123456789abcd_2[v15 >> 4];
  a2[29] = a0123456789abcd_2[v15 & 0xF];
  v16 = *((unsigned __int8 *)a1 + 13);
  a2[30] = a0123456789abcd_2[v16 >> 4];
  a2[31] = a0123456789abcd_2[v16 & 0xF];
  v17 = *((unsigned __int8 *)a1 + 14);
  a2[32] = a0123456789abcd_2[v17 >> 4];
  a2[33] = a0123456789abcd_2[v17 & 0xF];
  LOBYTE(v12) = *((_BYTE *)a1 + 15);
  a2[34] = a0123456789abcd_2[(unsigned __int64)(unsigned __int8)v12 >> 4];
  a2[35] = a0123456789abcd_2[v12 & 0xF];
  return 0LL;
}

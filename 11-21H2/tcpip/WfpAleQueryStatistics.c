/*
 * XREFs of WfpAleQueryStatistics @ 0x1C0164520
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00AED50 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C0219D58;
  a1[5] = dword_1C0219D54;
  a1[6] = dword_1C0219D70;
  a1[7] = dword_1C0219D6C;
  a1[12] = dword_1C0219D64 + dword_1C0219D5C;
  a1[13] = dword_1C0219D60 + dword_1C0219D68;
  a1[8] = dword_1C0219D7C;
  a1[9] = dword_1C0219D78;
  a1[10] = dword_1C0219D94;
  a1[11] = dword_1C0219D90;
  a1[14] = dword_1C0219D88 + dword_1C0219D80;
  a1[15] = dword_1C0219D8C + dword_1C0219D84;
  v1 = a1 + 16;
  *v1 = unk_1C0219D98;
  v1[1] = *((_OWORD *)&unk_1C0219D98 + 1);
  v1[2] = *((_OWORD *)&unk_1C0219D98 + 2);
  v1[3] = *((_OWORD *)&unk_1C0219D98 + 3);
  v1[4] = *((_OWORD *)&unk_1C0219D98 + 4);
  v1[5] = *((_OWORD *)&unk_1C0219D98 + 5);
  v1[6] = *((_OWORD *)&unk_1C0219D98 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&unk_1C0219D98 + 7);
  *v1 = *((_OWORD *)&unk_1C0219D98 + 8);
  v1[1] = *((_OWORD *)&unk_1C0219D98 + 9);
  result = 0LL;
  v1[2] = *((_OWORD *)&unk_1C0219D98 + 10);
  return result;
}

/*
 * XREFs of WfpAleQueryStatistics @ 0x1C0172A34
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0086590 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C0223078;
  a1[5] = dword_1C0223074;
  a1[6] = dword_1C0223090;
  a1[7] = dword_1C022308C;
  a1[12] = dword_1C0223084 + dword_1C022307C;
  a1[13] = dword_1C0223080 + dword_1C0223088;
  a1[8] = dword_1C022309C;
  a1[9] = dword_1C0223098;
  a1[10] = dword_1C02230B4;
  a1[11] = dword_1C02230B0;
  a1[14] = dword_1C02230A8 + dword_1C02230A0;
  a1[15] = dword_1C02230AC + dword_1C02230A4;
  v1 = a1 + 16;
  *v1 = unk_1C02230B8;
  v1[1] = *((_OWORD *)&unk_1C02230B8 + 1);
  v1[2] = *((_OWORD *)&unk_1C02230B8 + 2);
  v1[3] = *((_OWORD *)&unk_1C02230B8 + 3);
  v1[4] = *((_OWORD *)&unk_1C02230B8 + 4);
  v1[5] = *((_OWORD *)&unk_1C02230B8 + 5);
  v1[6] = *((_OWORD *)&unk_1C02230B8 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&unk_1C02230B8 + 7);
  *v1 = *((_OWORD *)&unk_1C02230B8 + 8);
  v1[1] = *((_OWORD *)&unk_1C02230B8 + 9);
  result = 0LL;
  v1[2] = *((_OWORD *)&unk_1C02230B8 + 10);
  return result;
}

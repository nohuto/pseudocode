/*
 * XREFs of sub_1800DEAFC @ 0x1800DEAFC
 * Callers:
 *     sub_1800DBFC0 @ 0x1800DBFC0 (sub_1800DBFC0.c)
 * Callees:
 *     sub_18007FC0C @ 0x18007FC0C (sub_18007FC0C.c)
 *     sub_1800E2210 @ 0x1800E2210 (sub_1800E2210.c)
 *     sub_1800E2AD0 @ 0x1800E2AD0 (sub_1800E2AD0.c)
 */

_QWORD *__fastcall sub_1800DEAFC(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // r9d
  int v5; // edx
  int v6; // eax
  int v7; // edx
  char v8; // cl
  int v9; // edi

  v3 = (unsigned int)sub_18007FC0C();
  *a2 = 0LL;
  v4 = v3 & 0xFFFFFF3F;
  v5 = ((v3 & 3) << 7) | ((v3 & 0x80) != 0 ? 0x400 : 0) | ((v3 & 0x40) != 0 ? 0x800 : 0);
  *(_DWORD *)a2 = v5;
  if ( (v3 & 0xFFFFFF3F) != 0 )
  {
    v6 = 0;
    if ( v4 == 2 )
      v6 = 64;
  }
  else
  {
    v6 = 64;
  }
  v7 = v6 | v5;
  *(_DWORD *)a2 = v7;
  v8 = 0;
  v9 = 1;
  if ( (v7 & 0xC00) == 0xC00 || (v7 & 0x40) != 0 )
  {
    sub_1800E2AD0(&unk_180384680);
    sub_1800E2210(&unk_1803846B0);
    v8 = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v8 )
    v9 = 0;
  *(_DWORD *)a2 = v9 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}

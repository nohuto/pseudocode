/*
 * XREFs of sub_1800DE688 @ 0x1800DE688
 * Callers:
 *     sub_1800DBB74 @ 0x1800DBB74 (sub_1800DBB74.c)
 * Callees:
 *     sub_18007FC0C @ 0x18007FC0C (sub_18007FC0C.c)
 *     sub_1800E1FA4 @ 0x1800E1FA4 (sub_1800E1FA4.c)
 *     sub_1800E2308 @ 0x1800E2308 (sub_1800E2308.c)
 */

_QWORD *__fastcall sub_1800DE688(__int64 a1, _QWORD *a2)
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
    sub_1800E1FA4(&unk_1803845E8);
    sub_1800E2308(&unk_180384300);
    v8 = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v8 )
    v9 = 0;
  *(_DWORD *)a2 = v9 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}

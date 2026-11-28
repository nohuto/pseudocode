/*
 * XREFs of sub_1800DD834 @ 0x1800DD834
 * Callers:
 *     sub_1800DACD8 @ 0x1800DACD8 (sub_1800DACD8.c)
 * Callees:
 *     sub_18007FC0C @ 0x18007FC0C (sub_18007FC0C.c)
 */

_QWORD *__fastcall sub_1800DD834(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // r9d
  int v5; // edx
  int v6; // eax
  int v7; // edx
  char v8; // r8
  int v9; // ecx
  int v10; // eax
  _QWORD *result; // rax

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
  v8 = 0;
  v9 = 1;
  if ( (v7 & 0xC00) == 0xC00 )
  {
    v10 = v7 & 0x40;
LABEL_8:
    v8 = 1;
    goto LABEL_9;
  }
  v10 = v7 & 0x40;
  if ( (v7 & 0x40) != 0 )
    goto LABEL_8;
LABEL_9:
  if ( !v10 || !v8 )
    v9 = 0;
  result = a2;
  *(_DWORD *)a2 = v9 | v7;
  return result;
}

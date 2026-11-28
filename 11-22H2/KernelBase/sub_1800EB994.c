/*
 * XREFs of sub_1800EB994 @ 0x1800EB994
 * Callers:
 *     sub_1800EB5D0 @ 0x1800EB5D0 (sub_1800EB5D0.c)
 * Callees:
 *     sub_18007FC0C @ 0x18007FC0C (sub_18007FC0C.c)
 *     sub_1800ED964 @ 0x1800ED964 (sub_1800ED964.c)
 */

_QWORD *__fastcall sub_1800EB994(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // r9d
  int v5; // edx
  int v6; // eax
  int v7; // edx
  int v8; // edi
  char v9; // si
  char v10; // al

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
  v8 = 1;
  if ( (v7 & 0xC00) == 0xC00 )
  {
    v9 = 1;
  }
  else
  {
    v9 = 0;
    if ( (v7 & 0x40) == 0 )
    {
LABEL_13:
      v8 = 0;
      goto LABEL_14;
    }
  }
  v10 = sub_1800ED964(&unk_180384720);
  v7 = *(_DWORD *)a2;
  if ( v9 && !v10 )
    v7 &= ~0x400u;
  if ( (v7 & 0x40) == 0 || !v10 )
    goto LABEL_13;
LABEL_14:
  *(_DWORD *)a2 = v8 | v7 & 0xFFFFFFFE;
  return a2;
}

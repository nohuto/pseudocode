/*
 * XREFs of sub_1800EC3F4 @ 0x1800EC3F4
 * Callers:
 *     sub_1800ED964 @ 0x1800ED964 (sub_1800ED964.c)
 *     sub_1800ED9A4 @ 0x1800ED9A4 (sub_1800ED9A4.c)
 * Callees:
 *     sub_18001C928 @ 0x18001C928 (sub_18001C928.c)
 *     sub_1800EB7A0 @ 0x1800EB7A0 (sub_1800EB7A0.c)
 */

_UNKNOWN **__fastcall sub_1800EC3F4(volatile signed __int32 *a1, unsigned __int8 a2, unsigned __int8 a3, __int64 a4)
{
  unsigned int v4; // edi
  volatile unsigned __int32 v6; // r8d
  unsigned int v7; // esi
  signed __int32 v9[6]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  char v11; // [rsp+64h] [rbp+Ch]
  __int64 v12; // [rsp+78h] [rbp+20h]

  v12 = a4;
  v4 = a3;
  v6 = *a1;
  v7 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v12 = *(_QWORD *)sub_1800EB7A0(a1, v9);
    v6 = v12;
  }
  v10 = 0;
  v11 = 2;
  return sub_18001C928((__int64)(a1 + 2), 0x2FE53AAu, (v6 >> 10) & 1, (v6 >> 11) & 1, (__int64)&v10, v7, v4);
}

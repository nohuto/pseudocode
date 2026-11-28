/*
 * XREFs of sub_1800EBC40 @ 0x1800EBC40
 * Callers:
 *     sub_1800EB87C @ 0x1800EB87C (sub_1800EB87C.c)
 * Callees:
 *     sub_1800ED964 @ 0x1800ED964 (sub_1800ED964.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

int *__fastcall sub_1800EBC40(__int64 a1, int *a2, __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, int *, int *, __int64); // rax
  int v5; // edi
  int v6; // esi
  int v7; // eax
  unsigned int v8; // edi
  bool v9; // zf
  int v10; // eax
  int v11; // ecx
  int v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+44h] [rbp+Ch]
  int v15; // [rsp+48h] [rbp+10h] BYREF

  v14 = HIDWORD(a1);
  v13 = 0;
  v4 = (__int64 (__fastcall *)(__int64, _QWORD, int *, int *, __int64))qword_180384D70;
  if ( qword_180384D70 || (v4 = (__int64 (__fastcall *)(__int64, _QWORD, int *, int *, __int64))qword_180384D78) != 0LL )
    v5 = v4(50221998LL, 0LL, &v15, &v13, a3);
  else
    v5 = 0;
  *(_QWORD *)a2 = 0LL;
  v6 = v5 & 0x100;
  v7 = (v13 != 0 ? 0x400 : 0) | (16 * (v5 & 0x80));
  v8 = v5 & 0xFFFFFE7F;
  *a2 = v7;
  v9 = (unsigned __int8)sub_1800ED964(&unk_180384720) == 0;
  v10 = 250;
  if ( v9 )
  {
    *a2 &= 0xFFFC0FFF;
  }
  else
  {
    v11 = *a2;
    if ( v8 )
    {
      *a2 = v11 ^ (v11 ^ (v8 << 12)) & 0x3F000;
      if ( v6 )
        v10 = v15;
    }
    else
    {
      *a2 = v11 & 0xFFFC0FFF;
    }
  }
  a2[1] = v10;
  return a2;
}

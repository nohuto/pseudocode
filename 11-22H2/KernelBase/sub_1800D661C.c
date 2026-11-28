/*
 * XREFs of sub_1800D661C @ 0x1800D661C
 * Callers:
 *     sub_1800E5EF8 @ 0x1800E5EF8 (sub_1800E5EF8.c)
 * Callees:
 *     sub_1800D5268 @ 0x1800D5268 (sub_1800D5268.c)
 *     sub_1800D52F8 @ 0x1800D52F8 (sub_1800D52F8.c)
 *     sub_1800E4ECC @ 0x1800E4ECC (sub_1800E4ECC.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

_QWORD *__fastcall sub_1800D661C(_QWORD *Src, unsigned __int64 a2, __int64 a3, __int64 a4, int a5, size_t Size)
{
  __int64 v6; // r15
  unsigned __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rbx
  char *v11; // rax
  char *v12; // r14
  char *v13; // rdi
  _QWORD *v14; // rbx

  v6 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v6 < a2 )
    sub_1800E53CC();
  v8 = Src[3];
  v9 = v6 + a2;
  v10 = sub_1800E4ECC(Src, v6 + a2);
  v11 = (char *)sub_1800D5268(v10 + 1);
  v12 = v11;
  Src[2] = v9;
  Src[3] = v10;
  v13 = &v11[Size];
  if ( v8 < 0x10 )
  {
    memcpy(v11, "TestResult", Size);
    memcpy(v13, Src, v6 + 1);
  }
  else
  {
    v14 = (_QWORD *)*Src;
    memcpy(v11, "TestResult", Size);
    memcpy(v13, v14, v6 + 1);
    sub_1800D52F8(v14, v8 + 1);
  }
  *Src = v12;
  return Src;
}

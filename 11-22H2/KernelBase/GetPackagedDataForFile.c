/*
 * XREFs of GetPackagedDataForFile @ 0x1800023D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000234C @ 0x18000234C (sub_18000234C.c)
 *     sub_1800034AC @ 0x1800034AC (sub_1800034AC.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall GetPackagedDataForFile(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  _QWORD *v8; // rdi
  void *v9; // rbx
  int v10; // esi
  unsigned int v11; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  P = 0LL;
  sub_18000EB5C(624LL, &P);
  v8 = P;
  if ( !P )
  {
    v9 = 0LL;
    v10 = -2147024882;
    goto LABEL_3;
  }
  memset(P, 0, 0x270uLL);
  v8[70] = 0LL;
  v9 = v8;
  v8[71] = 0LL;
  v8[72] = 0LL;
  v8[73] = 0LL;
  v8[74] = 0LL;
  v8[76] = 0LL;
  v8[77] = 0LL;
  v10 = sub_18000234C((__int64)v8, a1, a2, a3 != 0);
  if ( v10 < 0 )
  {
LABEL_3:
    sub_180015C60(
      retaddr,
      952LL,
      "onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (unsigned int)v10);
    goto LABEL_4;
  }
  if ( *(_BYTE *)v8 )
  {
    v9 = 0LL;
    *a4 = v8;
  }
LABEL_4:
  v11 = (unsigned __int16)v10;
  if ( (_WORD)v10 )
    v11 = (unsigned __int16)v10 | 0xC0070000;
  if ( v9 )
  {
    sub_1800034AC(v9);
    AppXFreeMemory_0(v9);
  }
  return v11;
}

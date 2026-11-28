/*
 * XREFs of sub_1800EEBB4 @ 0x1800EEBB4
 * Callers:
 *     pfns @ 0x1800EEC40 (pfns.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800EB1D8 @ 0x1800EB1D8 (sub_1800EB1D8.c)
 *     sub_1800EE0C8 @ 0x1800EE0C8 (sub_1800EE0C8.c)
 */

void __fastcall sub_1800EEBB4(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  _BYTE v3[40]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = a1;
  v1 = qword_180383DB8;
  if ( *(_QWORD *)(qword_180383DB8 + 736) )
  {
    memset(v3, 0, 24);
    v2 = sub_1800EB1D8(qword_180383DB8 + 624, (__int64)v3, (__int64)&v5);
    if ( v2 >= 0 )
      sub_1800EE0C8(v1, (__int64)v3);
    else
      sub_180015C60((int)retaddr, 822, (int)"FC\\fc_registry_store.h", v2);
    sub_1800E5834((__int64)v3);
  }
}

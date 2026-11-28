/*
 * XREFs of sub_1800D6A6C @ 0x1800D6A6C
 * Callers:
 *     sub_1800D6D90 @ 0x1800D6D90 (sub_1800D6D90.c)
 *     sub_1800D6E7C @ 0x1800D6E7C (sub_1800D6E7C.c)
 *     sub_1800E8C7C @ 0x1800E8C7C (sub_1800E8C7C.c)
 *     sub_1800E8DDC @ 0x1800E8DDC (sub_1800E8DDC.c)
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800D6A6C(__int64 a1, _BYTE *a2)
{
  char *v2; // rax
  char v3; // r8
  char result; // al

  v2 = *(char **)(a1 + 8);
  if ( (unsigned __int64)v2 >= *(_QWORD *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 24) = 1;
    return 0;
  }
  else
  {
    v3 = *v2;
    *(_QWORD *)(a1 + 8) = v2 + 1;
    result = 1;
    *a2 = v3;
  }
  return result;
}

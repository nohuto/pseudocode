/*
 * XREFs of sub_1800EAB70 @ 0x1800EAB70
 * Callers:
 *     sub_1800EAB08 @ 0x1800EAB08 (sub_1800EAB08.c)
 * Callees:
 *     sub_1800EC2CC @ 0x1800EC2CC (sub_1800EC2CC.c)
 *     sub_18016572C @ 0x18016572C (sub_18016572C.c)
 */

void __fastcall sub_1800EAB70(_DWORD *a1)
{
  __int64 v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = sub_1800EC2CC();
    sub_18016572C(v2, a1 + 2);
  }
  *a1 = 3;
}

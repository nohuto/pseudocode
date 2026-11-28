/*
 * XREFs of sub_1800DEE80 @ 0x1800DEE80
 * Callers:
 *     TestReport @ 0x180078C80 (TestReport.c)
 *     sub_1800BB540 @ 0x1800BB540 (sub_1800BB540.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DEE80(unsigned int *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // edx
  __int64 v4; // rax

  v2 = 0LL;
  if ( !*((_QWORD *)a1 + 4) )
    return *a1;
  if ( a2 >= *((_QWORD *)a1 + 4) )
    v2 = a2 - *((_QWORD *)a1 + 4);
  v3 = a1[1];
  v4 = *a1 + v2 / *((_QWORD *)a1 + 5);
  if ( v4 > v3 + (v3 >> 2) )
    return (unsigned int)v4 - v3;
  else
    return *a1;
}

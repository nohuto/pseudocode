/*
 * XREFs of sub_1800D80AC @ 0x1800D80AC
 * Callers:
 *     sub_1800DF76C @ 0x1800DF76C (sub_1800DF76C.c)
 * Callees:
 *     sub_1800E5FD0 @ 0x1800E5FD0 (sub_1800E5FD0.c)
 */

__int64 __fastcall sub_1800D80AC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // r11

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a2 + a3;
  *(_BYTE *)(a1 + 24) = 0;
  if ( (unsigned __int8)sub_1800E5FD0(a2, a3) )
    *(_QWORD *)(v3 + 8) = v4 + 5;
  else
    *(_BYTE *)(v3 + 24) = 1;
  return v3;
}

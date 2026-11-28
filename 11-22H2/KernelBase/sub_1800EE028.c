/*
 * XREFs of sub_1800EE028 @ 0x1800EE028
 * Callers:
 *     sub_1800EE010 @ 0x1800EE010 (sub_1800EE010.c)
 *     sub_1800EE0B0 @ 0x1800EE0B0 (sub_1800EE0B0.c)
 * Callees:
 *     sub_1800EB51C @ 0x1800EB51C (sub_1800EB51C.c)
 *     sub_1800EB578 @ 0x1800EB578 (sub_1800EB578.c)
 *     sub_1800EC7D8 @ 0x1800EC7D8 (sub_1800EC7D8.c)
 *     sub_1800EC83C @ 0x1800EC83C (sub_1800EC83C.c)
 *     sub_1800F10C4 @ 0x1800F10C4 (sub_1800F10C4.c)
 */

__int64 __fastcall sub_1800EE028(__int64 a1)
{
  int v2; // edx
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  __int64 result; // rax

  v3 = *(_DWORD *)sub_1800F10C4(a1 + 96);
  if ( !v3 )
  {
    sub_1800EC83C((__int64 *)(a1 + 8), v2);
    goto LABEL_9;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
LABEL_9:
    sub_1800EB578((__int64 *)(a1 + 8), v2);
    goto LABEL_10;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    sub_1800EC7D8((__int64 *)(a1 + 8), v2);
    goto LABEL_7;
  }
  if ( v5 == 1 )
LABEL_7:
    sub_1800EB51C(a1 + 8, v2);
LABEL_10:
  result = *(_QWORD *)(a1 + 200);
  if ( result )
    *(_QWORD *)(a1 + 200) = --result;
  else
    *(_BYTE *)(a1 + 96) = 1;
  return result;
}

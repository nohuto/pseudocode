/*
 * XREFs of sub_1800EDFA0 @ 0x1800EDFA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EB51C @ 0x1800EB51C (sub_1800EB51C.c)
 *     sub_1800EB578 @ 0x1800EB578 (sub_1800EB578.c)
 *     sub_1800EDEC4 @ 0x1800EDEC4 (sub_1800EDEC4.c)
 *     sub_1800F10C4 @ 0x1800F10C4 (sub_1800F10C4.c)
 */

__int64 __fastcall sub_1800EDFA0(__int64 a1)
{
  _BYTE *v1; // rdi
  int v3; // edx
  __int64 v4; // rcx
  int v5; // edx
  __int64 result; // rax

  v1 = (_BYTE *)(a1 + 96);
  if ( *(_DWORD *)sub_1800F10C4(a1 + 96) == 1 )
  {
    sub_1800EB578((__int64 *)(a1 + 8), v3);
  }
  else if ( *(_DWORD *)sub_1800F10C4(v4) == 3 )
  {
    sub_1800EB51C(a1 + 8, v5);
  }
  result = sub_1800EDEC4(*(_QWORD *)(a1 + 208));
  if ( (int)result >= 0 )
    return *v1 != 0 ? 0x8000000B : 0;
  return result;
}

/*
 * XREFs of sub_1800268B4 @ 0x1800268B4
 * Callers:
 *     PathAllocCombine_0 @ 0x1800247A8 (PathAllocCombine_0.c)
 *     PathAllocCanonicalize_0 @ 0x180076E6C (PathAllocCanonicalize_0.c)
 * Callees:
 *     sub_1800270DC @ 0x1800270DC (sub_1800270DC.c)
 */

char __fastcall sub_1800268B4(int *a1)
{
  int v1; // edx
  __int64 v3; // r8
  char v4; // al
  int v5; // ecx
  int v6; // ecx

  v1 = *a1;
  v3 = *a1 & 6;
  if ( (*a1 & 1) != 0 )
  {
    if ( !(_DWORD)v3 )
      goto LABEL_3;
    if ( ((v3 - 1) & (unsigned int)v3) != 0 )
      return 0;
  }
  if ( (_DWORD)v3 && (*a1 & 1) == 0 )
    return 0;
LABEL_3:
  if ( (v1 & 0x11) != 0 && (((v1 & 0x11) - 1LL) & v1 & 0x11) != 0 )
    return 0;
  if ( (v1 & 7) == 1 )
  {
    v4 = sub_1800270DC();
    v5 = *a1;
    if ( v4 )
      v6 = v5 | 2;
    else
      v6 = v5 | 4;
    *a1 = v6;
  }
  return 1;
}

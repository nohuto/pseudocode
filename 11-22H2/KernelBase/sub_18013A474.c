/*
 * XREFs of sub_18013A474 @ 0x18013A474
 * Callers:
 *     sub_1800167F4 @ 0x1800167F4 (sub_1800167F4.c)
 * Callees:
 *     sub_18013A404 @ 0x18013A404 (sub_18013A404.c)
 */

void __fastcall sub_18013A474(int *a1, __int64 a2)
{
  int v2; // r8d

  if ( a2 )
  {
    v2 = 16777619 * (*(_DWORD *)a2 ^ *a1);
    *a1 = v2;
    *a1 = 16777619 * (v2 ^ *(unsigned __int8 *)(a2 + 16));
    sub_18013A404(a1, a2 + 24);
  }
}

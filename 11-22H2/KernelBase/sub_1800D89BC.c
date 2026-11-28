/*
 * XREFs of sub_1800D89BC @ 0x1800D89BC
 * Callers:
 *     sub_1800BB6A8 @ 0x1800BB6A8 (sub_1800BB6A8.c)
 *     sub_1800D8950 @ 0x1800D8950 (sub_1800D8950.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D89BC(__int64 *a1, __int16 a2)
{
  __int64 *v2; // r9
  char v3; // r10^1
  unsigned int v4; // eax
  __int64 *v5; // rdx
  __int64 result; // rax
  __int64 v7; // rcx

  v2 = (__int64 *)*a1;
  v3 = HIBYTE(a2);
  v4 = *(_DWORD *)(*a1 + 12);
  if ( v4 < *(_DWORD *)(*a1 + 8) )
    *(_BYTE *)(v4 + *v2) = a2;
  ++*((_DWORD *)v2 + 3);
  v5 = (__int64 *)*a1;
  result = *(unsigned int *)(*a1 + 12);
  if ( (unsigned int)result < *(_DWORD *)(*a1 + 8) )
  {
    v7 = (unsigned int)result;
    result = *v5;
    *(_BYTE *)(v7 + *v5) = v3;
  }
  ++*((_DWORD *)v5 + 3);
  return result;
}

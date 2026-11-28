/*
 * XREFs of CStdEnumFmt_Skip @ 0x180246890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStdEnumFmt_Skip(__int64 a1, int a2)
{
  unsigned int v2; // edx
  unsigned int v3; // eax

  v2 = *(_DWORD *)(a1 + 12) + a2;
  v3 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 12) = v2;
  if ( v2 <= v3 )
    return 0LL;
  *(_DWORD *)(a1 + 12) = v3;
  return 1LL;
}

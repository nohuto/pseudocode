/*
 * XREFs of sub_18006EAB8 @ 0x18006EAB8
 * Callers:
 *     sub_18006E81C @ 0x18006E81C (sub_18006E81C.c)
 *     GetPackageProperty @ 0x18015F200 (GetPackageProperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006EAB8(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 24) )
    return *(unsigned __int16 *)(a1 + 20) + 32LL + a1 + *(unsigned __int16 *)(a1 + 22);
  else
    return 0LL;
}

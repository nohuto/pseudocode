/*
 * XREFs of sub_18015EEC4 @ 0x18015EEC4
 * Callers:
 *     GetPackageProperty @ 0x18015F200 (GetPackageProperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015EEC4(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 12) & 0x1F80;
  switch ( v1 )
  {
    case 128:
      return 1LL;
    case 256:
      return 2LL;
    case 512:
      return 3LL;
    case 1024:
      return 4LL;
    case 2048:
      return 5LL;
  }
  result = 6LL;
  if ( v1 != 4096 )
    return 0LL;
  return result;
}

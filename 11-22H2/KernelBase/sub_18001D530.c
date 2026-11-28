/*
 * XREFs of sub_18001D530 @ 0x18001D530
 * Callers:
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001D530(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // rdx

  if ( a2 < 0x14 )
    return 2147958101LL;
  if ( *(_DWORD *)a1 != 1430472019 )
    return 2147958101LL;
  if ( *(_DWORD *)(a1 + 4) > a2 )
    return 2147958101LL;
  if ( (*(_BYTE *)(a1 + 4) & 3) != 0 )
    return 2147958101LL;
  v2 = *(unsigned __int16 *)(a1 + 16);
  v3 = *(unsigned __int16 *)(a1 + 12);
  if ( *(unsigned int *)(a1 + 4) < (unsigned __int64)(v3 + v2 + 20)
    || (unsigned int)v3 > 0x44
    || *(_WORD *)(a1 + 14) > 0x80u )
  {
    return 2147958101LL;
  }
  else
  {
    return (unsigned __int16)v2 > 0x2200u ? 0x80073D55 : 0;
  }
}

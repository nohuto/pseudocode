/*
 * XREFs of IppIsUnconstrainedRouteLookupAllowed @ 0x1C00DFE6E
 * Callers:
 *     IppIsRouteAllowedPerConstraints @ 0x1C0184FC8 (IppIsRouteAllowedPerConstraints.c)
 * Callees:
 *     IppIsOffLinkRoute @ 0x1C0016B78 (IppIsOffLinkRoute.c)
 */

char __fastcall IppIsUnconstrainedRouteLookupAllowed(__int64 a1, __int64 a2, unsigned int a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r11
  char v6; // al
  char v7; // r10

  v5 = a5;
  v6 = *(_BYTE *)(*(_QWORD *)(a1 + 48) + 430LL);
  *a5 = 0;
  v7 = v6 & 1;
  if ( (v6 & 1) == 0 && ((v6 & 2) == 0 || !IppIsOffLinkRoute(a1))
    || a4 != -1
    || a2
    || (a3 >> 28) - 1 <= 2 && (a3 & 0xFFFFFFF) != 0 )
  {
    return 1;
  }
  *v5 = v7 != 0 ? 5 : 10;
  return 0;
}

/*
 * XREFs of IppIsUnconstrainedRouteLookupAllowed @ 0x1C00D0212
 * Callers:
 *     IppIsRouteAllowedPerConstraints @ 0x1C01767BC (IppIsRouteAllowedPerConstraints.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsUnconstrainedRouteLookupAllowed(__int64 a1, __int64 a2, unsigned int a3, int a4, _DWORD *a5)
{
  char v5; // al

  v5 = *(_BYTE *)(*(_QWORD *)(a1 + 48) + 430LL);
  *a5 = 0;
  if ( (v5 & 1) == 0 && ((v5 & 2) == 0 || !*(_QWORD *)(a1 + 144) || (*(_BYTE *)(a1 + 28) & 1) != 0)
    || a4 != -1
    || a2
    || (a3 >> 28) - 1 <= 2 && (a3 & 0xFFFFFFF) != 0 )
  {
    return 1;
  }
  *a5 = (v5 & 1) != 0 ? 5 : 10;
  return 0;
}

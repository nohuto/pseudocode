/*
 * XREFs of IppIsRouteAllowedPerConstraints @ 0x1C0184274
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppIsUnconstrainedRouteLookupAllowed @ 0x1C00DF12E (IppIsUnconstrainedRouteLookupAllowed.c)
 *     IppForwardingTagConstraintMatch @ 0x1C0183D4C (IppForwardingTagConstraintMatch.c)
 *     IppLogRouteBlockedEvent @ 0x1C01843B8 (IppLogRouteBlockedEvent.c)
 */

char __fastcall IppIsRouteAllowedPerConstraints(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        char a10,
        _BYTE *a11)
{
  char v14; // bl
  __int64 v15; // rsi
  char v16; // al
  unsigned __int16 v17; // r9
  int v18; // r10d
  _BYTE *v19; // r11
  unsigned int v20; // r8d
  int v21; // edx
  int v23; // [rsp+60h] [rbp+18h] BYREF

  v23 = 0;
  v14 = 1;
  if ( a11 )
    *a11 = 0;
  v15 = *(_QWORD *)(a3 + 48);
  v16 = IppForwardingTagConstraintMatch(a5, *(_DWORD *)(v15 + 1024), a6);
  v20 = a8;
  v21 = a7;
  if ( !v16 )
  {
    v18 = 1;
LABEL_5:
    v14 = 0;
    goto LABEL_21;
  }
  if ( a9 )
  {
    if ( v17 >= *(_WORD *)a9 )
    {
      v18 = 2;
      v14 = 0;
      v23 = 2;
    }
    if ( *(_DWORD *)(a3 + 56) > *(_DWORD *)(a9 + 16) )
    {
      v18 = 3;
      v14 = 0;
      goto LABEL_12;
    }
    if ( !v14 )
    {
LABEL_12:
      if ( v19 )
        *v19 = 1;
      goto LABEL_21;
    }
  }
  if ( (*(_BYTE *)(v15 + 411) & 1) != 0 && !v17 )
  {
    v18 = 4;
    goto LABEL_5;
  }
  if ( IppIsUnconstrainedRouteLookupAllowed(a3, a7, a8, a5, &v23) )
    return v14;
  v14 = 0;
  v18 = v23;
LABEL_21:
  if ( a10 )
    IppLogRouteBlockedEvent(a1, a2, a3, v21, v20, v18);
  return v14;
}

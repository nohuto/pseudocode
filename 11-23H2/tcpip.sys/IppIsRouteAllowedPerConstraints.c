/*
 * XREFs of IppIsRouteAllowedPerConstraints
 * Callers:
 *     IppFindNextHopAtDpc
 * Callees:
 *     IppForwardingTagConstraintMatch
 *     IppIsUnconstrainedRouteLookupAllowed
 *     IppLogRouteBlockedEvent
 */

char __fastcall IppIsRouteAllowedPerConstraints(
        __int64 a1,
        const void *a2,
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
  char v18; // r10
  _BYTE *v19; // r11
  unsigned int v20; // r8d
  __int64 v21; // rdx
  __int64 v23; // [rsp+20h] [rbp-28h]
  int v24; // [rsp+60h] [rbp+18h] BYREF

  v24 = 0;
  v14 = 1;
  if ( a11 )
  {
    *a11 = 0;
  }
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
      v24 = 2;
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
      {
        *v19 = 1;
      }
      goto LABEL_21;
    }
  }
  if ( (*(_BYTE *)(v15 + 411) & 1) != 0 && !v17 )
  {
    v18 = 4;
    goto LABEL_5;
  }
  if ( IppIsUnconstrainedRouteLookupAllowed(a3, a7, a8, a5, &v24) )
  {
    return v14;
  }
  v14 = 0;
  v18 = v24;
LABEL_21:
  if ( a10 )
  {
    LODWORD(v23) = v20;
    IppLogRouteBlockedEvent(a1, a2, a3, v21, v23, v18);
  }
  return v14;
}

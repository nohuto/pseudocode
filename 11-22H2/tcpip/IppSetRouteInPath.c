/*
 * XREFs of IppSetRouteInPath @ 0x1C002BDAC
 * Callers:
 *     IppAllocatePathUnderLock @ 0x1C002B934 (IppAllocatePathUnderLock.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C0099468 (IppDereferenceRoute.c)
 */

char __fastcall IppSetRouteInPath(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rax
  bool v5; // bl
  _DWORD *v6; // r14
  __int64 v7; // rax
  _DWORD *v8; // rcx

  v2 = *(_DWORD **)(a1 + 160);
  if ( v2 == a2 )
  {
    if ( a2 )
      LOBYTE(v2) = IppDereferenceRoute(a2);
  }
  else
  {
    v5 = 0;
    v6 = (_DWORD *)(a1 + 152);
    if ( v2 )
    {
      if ( *v6 )
      {
        if ( !*(_BYTE *)(a1 + 72) )
        {
          v8 = *(_DWORD **)(a1 + 160);
          if ( !v2[29] && *v6 > v2[30] )
          {
            --v2[33];
            ++*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL);
            v8 = *(_DWORD **)(a1 + 160);
          }
          *(_BYTE *)(a1 + 72) = 1;
          v2 = v8;
        }
        *(_BYTE *)(a1 + 73) = 0;
        --v2[31];
      }
      IppDereferenceRoute(*(_QWORD *)(a1 + 160));
    }
    *(_QWORD *)(a1 + 160) = a2;
    if ( a2 && *v6 )
      ++a2[31];
    v7 = *(_QWORD *)(a1 + 160);
    if ( v7 )
      v5 = *(_QWORD *)(v7 + 144) == 0LL;
    LOBYTE(v2) = (4 * v5) | *(_BYTE *)(a1 + 41) & 0xFB;
    *(_BYTE *)(a1 + 41) = (_BYTE)v2;
  }
  return (char)v2;
}

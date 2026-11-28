/*
 * XREFs of IppSetRouteInPath @ 0x1C003D524
 * Callers:
 *     IppSetNextHopInPathUnderLock @ 0x1C003D330 (IppSetNextHopInPathUnderLock.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C0092E4C (IppFreeRoute.c)
 */

void __fastcall IppSetRouteInPath(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  _DWORD *v4; // rcx
  bool v5; // bl
  unsigned int v6; // edx
  _DWORD *v7; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  v4 = *(_DWORD **)(a1 + 160);
  if ( v4 == (_DWORD *)a2 )
  {
    if ( a2 )
    {
      v8 = a2;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), 0xFFFFFFFF) == 1 )
        IppFreeRoute(&v8);
    }
  }
  else
  {
    v5 = 0;
    if ( v4 )
    {
      v6 = *(_DWORD *)(a1 + 152);
      if ( v6 )
      {
        if ( !*(_BYTE *)(a1 + 72) )
        {
          v7 = v4;
          if ( !v4[29] && v6 > v4[30] )
          {
            --v4[33];
            ++*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL);
            v7 = *(_DWORD **)(a1 + 160);
          }
          *(_BYTE *)(a1 + 72) = 1;
          v4 = v7;
        }
        *(_BYTE *)(a1 + 73) = 0;
        --v4[31];
        v4 = *(_DWORD **)(a1 + 160);
      }
      IppDereferenceRoute(v4);
    }
    *(_QWORD *)(a1 + 160) = v3;
    if ( v3 )
    {
      if ( !*(_DWORD *)(a1 + 152) || (++*(_DWORD *)(v3 + 124), (v3 = *(_QWORD *)(a1 + 160)) != 0) )
        v5 = *(_QWORD *)(v3 + 144) == 0LL;
    }
    *(_BYTE *)(a1 + 41) = *(_BYTE *)(a1 + 41) & 0xFB | (4 * v5);
  }
}

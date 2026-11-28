/*
 * XREFs of UpdateWindowMax @ 0x1C00B1368
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     CubicEnterLossRecovery @ 0x1C00B12C8 (CubicEnterLossRecovery.c)
 *     CubicEcnEcho @ 0x1C0142E44 (CubicEcnEcho.c)
 * Callees:
 *     <none>
 */

void __fastcall UpdateWindowMax(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  __int64 v4; // r10
  unsigned int v7; // eax
  unsigned int v8; // r8d
  int i; // r9d
  int v10; // ecx

  v4 = 0LL;
  *(_DWORD *)(a1 + 16) = a2;
  if ( a4 )
  {
    *(_DWORD *)(a1 + 20) = a2;
  }
  else
  {
    v7 = a2;
    if ( a2 < *(_DWORD *)(a1 + 20) )
    {
      v7 = 17 * a2 / 0x14;
      *(_DWORD *)(a1 + 16) = v7;
    }
    *(_DWORD *)(a1 + 20) = a2;
    v8 = 0;
    for ( i = 30; i >= 0; i -= 3 )
    {
      v10 = 2 * v8;
      v8 = 2 * v8 + 1;
      LODWORD(v4) = (((1536 * (v7 / a3)) >> 2 >> i) & 7) + 8 * v4;
      if ( v8 * v8 * v8 > (unsigned int)v4 )
        v8 = v10;
    }
    *(_QWORD *)(a1 + 8) = 1000LL * v8;
    v4 = (125LL * v8) & 0x1FFFFFFFFFFFFFFFLL;
  }
  *(_QWORD *)(a1 + 8) = v4;
}

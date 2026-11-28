/*
 * XREFs of CcmClientEnterLossRecovery @ 0x1C00B1200
 * Callers:
 *     TcpEnterLossRecovery @ 0x1C00B026C (TcpEnterLossRecovery.c)
 * Callees:
 *     CubicEnterLossRecovery @ 0x1C00B12C8 (CubicEnterLossRecovery.c)
 *     LedbatEnterLossRecovery @ 0x1C01431F8 (LedbatEnterLossRecovery.c)
 */

void __fastcall CcmClientEnterLossRecovery(__int64 a1)
{
  unsigned int *v2; // rdi
  unsigned int v3; // esi
  unsigned __int8 v4; // al
  int v5; // edx
  int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // r10d
  char v9; // r9
  int v10; // r8d

  if ( _bittest16((const signed __int16 *)(a1 + 710), 9u) )
  {
    v2 = (unsigned int *)(a1 + 192);
    v3 = *(_DWORD *)(a1 + 192);
    v4 = *(_BYTE *)(a1 + 696) & 7;
    if ( v4 )
    {
      if ( v4 == 5 || v4 <= 2u )
      {
        CubicEnterLossRecovery(
          a1 + 208,
          (_DWORD)v2,
          a1 + 196,
          *(_DWORD *)(a1 + 124),
          *(_DWORD *)(a1 + 720),
          *(_DWORD *)(a1 + 164),
          *(unsigned __int16 *)(a1 + 686),
          *(_BYTE *)(a1 + 697) & 1);
      }
      else if ( v4 == 3 )
      {
        v7 = *(_DWORD *)(a1 + 192);
        v8 = *(unsigned __int16 *)(a1 + 686);
        v9 = *(_BYTE *)(a1 + 697) & 1;
        v10 = *(_DWORD *)(a1 + 164);
        if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 720) > 0 )
        {
          v7 = v10 * v8;
          if ( v8 <= 0xA || v3 >> 1 >= v7 )
          {
            if ( v7 <= v3 >> 1 )
              v7 = v3 >> 1;
          }
          else
          {
            v7 = 10 * v10;
          }
          *(_DWORD *)(a1 + 196) = v7;
          *v2 = v7;
        }
        if ( !v9 )
          *v2 = v7 + 2 * v10 + v10;
      }
      else if ( v4 == 4 )
      {
        LedbatEnterLossRecovery(
          a1 + 208,
          (_DWORD)v2,
          a1 + 196,
          *(_DWORD *)(a1 + 124),
          *(_DWORD *)(a1 + 720),
          *(_DWORD *)(a1 + 164),
          *(unsigned __int16 *)(a1 + 686),
          *(_BYTE *)(a1 + 697) & 1);
      }
    }
    if ( *v2 < v3 )
    {
      v5 = *(_DWORD *)(a1 + 132);
      if ( *(_DWORD *)(a1 + 124) != v5 )
        --v5;
      *(_DWORD *)(a1 + 720) = v5;
      v6 = *(_DWORD *)(a1 + 712);
      if ( (v6 & 0x1000) != 0 )
        *(_DWORD *)(a1 + 712) = v6 | 0x4000;
    }
  }
}

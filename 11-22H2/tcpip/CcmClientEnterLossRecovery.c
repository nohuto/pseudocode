/*
 * XREFs of CcmClientEnterLossRecovery @ 0x1C0028EF8
 * Callers:
 *     TcpEnterLossRecovery @ 0x1C00291C8 (TcpEnterLossRecovery.c)
 * Callees:
 *     CubicEnterLossRecovery @ 0x1C0028FE4 (CubicEnterLossRecovery.c)
 *     LedbatEnterLossRecovery @ 0x1C0152540 (LedbatEnterLossRecovery.c)
 *     bbr_save_cwnd @ 0x1C0156184 (bbr_save_cwnd.c)
 */

void __fastcall CcmClientEnterLossRecovery(__int64 a1)
{
  unsigned int *v2; // rdi
  unsigned int v3; // esi
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  int v10; // eax
  int v11; // r9d
  unsigned int v12; // edx
  char v13; // r10
  unsigned int v14; // r9d
  int v15; // r8d
  unsigned int v16; // eax
  bool v17; // cc

  if ( !_bittest16((const signed __int16 *)(a1 + 814), 9u) )
    return;
  v2 = (unsigned int *)(a1 + 200);
  v3 = *(_DWORD *)(a1 + 200);
  v4 = (*(_BYTE *)(a1 + 800) & 7) - 1;
  if ( !v4 || (v5 = v4 - 1) == 0 )
  {
LABEL_7:
    CubicEnterLossRecovery(
      a1 + 216,
      (_DWORD)v2,
      a1 + 204,
      *(_DWORD *)(a1 + 128),
      *(_DWORD *)(a1 + 824),
      *(_DWORD *)(a1 + 168),
      *(unsigned __int16 *)(a1 + 790),
      *(_BYTE *)(a1 + 801) & 1);
    goto LABEL_8;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v12 = v3;
    v13 = *(_BYTE *)(a1 + 801) & 1;
    v14 = *(unsigned __int16 *)(a1 + 790);
    v15 = *(_DWORD *)(a1 + 168);
    if ( *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 824) <= 0 )
      goto LABEL_25;
    v12 = v15 * v14;
    v16 = v3 >> 1;
    if ( v14 <= 0xA )
    {
      v17 = v12 <= v16;
    }
    else
    {
      v17 = v12 <= v16;
      if ( v12 > v16 )
      {
        v12 = 10 * v15;
LABEL_24:
        *(_DWORD *)(a1 + 204) = v12;
        *v2 = v12;
LABEL_25:
        if ( !v13 )
          *v2 = v12 + 2 * v15 + v15;
        goto LABEL_8;
      }
    }
    if ( v17 )
      v12 = v3 >> 1;
    goto LABEL_24;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        bbr_save_cwnd(a1);
        v11 = *(_DWORD *)(a1 + 296);
        *(_DWORD *)(a1 + 284) = *(_DWORD *)(a1 + 312);
        *(_DWORD *)(a1 + 288) = *(_DWORD *)(a1 + 316);
        *(_DWORD *)(a1 + 280) = v11;
      }
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  LedbatEnterLossRecovery(
    a1 + 216,
    (_DWORD)v2,
    a1 + 204,
    *(_DWORD *)(a1 + 1064),
    *(_DWORD *)(a1 + 128),
    *(_DWORD *)(a1 + 824),
    *(_DWORD *)(a1 + 168),
    *(unsigned __int16 *)(a1 + 790),
    *(_BYTE *)(a1 + 801) & 1);
LABEL_8:
  if ( *v2 < v3 )
  {
    v9 = *(_DWORD *)(a1 + 136);
    if ( *(_DWORD *)(a1 + 128) != v9 )
      --v9;
    *(_DWORD *)(a1 + 824) = v9;
    v10 = *(_DWORD *)(a1 + 816);
    if ( (v10 & 0x1000) != 0 )
      *(_DWORD *)(a1 + 816) = v10 | 0x4000;
  }
}

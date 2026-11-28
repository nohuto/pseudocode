/*
 * XREFs of CcmClientTimeout @ 0x1C00ABCD8
 * Callers:
 *     TcpRtoTimeout @ 0x1C0029D8C (TcpRtoTimeout.c)
 * Callees:
 *     ChangeHystartState @ 0x1C002916C (ChangeHystartState.c)
 *     LedbatEtwEvent @ 0x1C00852A4 (LedbatEtwEvent.c)
 */

void __fastcall CcmClientTimeout(__int64 a1)
{
  unsigned int v2; // ebp
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ebx
  unsigned int v8; // eax
  int v9; // edx
  int v10; // eax
  int v11; // r9d
  int v12; // eax
  int v13; // edx
  int v14; // ecx

  if ( !_bittest16((const signed __int16 *)(a1 + 814), 9u) )
    return;
  v2 = *(_DWORD *)(a1 + 200);
  v3 = (*(_BYTE *)(a1 + 800) & 7) - 1;
  if ( !v3 )
    goto LABEL_7;
  v4 = v3 - 1;
  if ( !v4 )
    goto LABEL_7;
  v5 = v4 - 1;
  if ( !v5 )
  {
    v13 = *(_DWORD *)(a1 + 168);
    *(_DWORD *)(a1 + 200) = v13;
    v14 = 2 * v13;
    if ( 2 * v13 <= v2 >> 1 )
      v14 = v2 >> 1;
    *(_DWORD *)(a1 + 204) = v14;
    goto LABEL_10;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v11 = *(_DWORD *)(a1 + 168);
    *(_DWORD *)(a1 + 200) = v11;
    v12 = 2 * v11;
    if ( 2 * v11 <= v2 >> 1 )
      v12 = v2 >> 1;
    *(_DWORD *)(a1 + 204) = v12;
    LedbatEtwEvent((__int16 *)(a1 + 216), 7, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    goto LABEL_10;
  }
  if ( v6 == 1 )
  {
LABEL_7:
    v7 = *(_DWORD *)(a1 + 168);
    ChangeHystartState(a1 + 216, 2, v2, *(_DWORD *)(a1 + 204));
    v8 = 2 * v7;
    if ( 2 * v7 <= 7 * *(_DWORD *)(a1 + 200) / 0xAu )
      v8 = 7 * *(_DWORD *)(a1 + 200) / 0xAu;
    *(_DWORD *)(a1 + 204) = v8;
    *(_DWORD *)(a1 + 200) = v7;
    *(_QWORD *)(a1 + 224) = 0LL;
    *(_DWORD *)(a1 + 232) = v8;
    *(_DWORD *)(a1 + 236) = v8;
  }
LABEL_10:
  if ( *(_DWORD *)(a1 + 200) <= v2 )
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

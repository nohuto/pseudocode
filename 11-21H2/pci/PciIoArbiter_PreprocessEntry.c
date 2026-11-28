/*
 * XREFs of PciIoArbiter_PreprocessEntry @ 0x1C005A590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciIoArbiter_PreprocessEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  void *DpcData; // r10
  __int64 v4; // rcx
  _BYTE *v5; // r15
  unsigned __int64 v6; // r9
  char v7; // bp
  char v8; // r11
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  __int16 v13; // ax
  __int64 v14; // r9
  char v15; // r8
  char v16; // r10
  char v17; // r8
  __int64 v18; // rcx
  int v20; // eax
  __int16 v21; // cx
  __int64 v22; // rax
  __int64 v23; // r8

  v2 = *(_QWORD *)(a2 + 32);
  DpcData = WPP_MAIN_CB.Dpc.DpcData;
  v4 = *(_QWORD *)(v2 + 32);
  v5 = *(_BYTE **)(v4 + 64);
  if ( *(void **)(v4 + 8) == WPP_MAIN_CB.Dpc.DpcData && *(_DWORD *)(v2 + 40) == 4 && (v5[1408] & 0x10) != 0 )
    return 2147483665LL;
  if ( (*(_BYTE *)(a2 + 72) & 1) != 0 )
    return 0LL;
  v6 = *(_QWORD *)(a2 + 56);
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  v10 = v6 + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6);
  *(_QWORD *)(a2 + 72) = 1LL;
  v11 = v6;
  if ( v6 >= v10 )
    goto LABEL_14;
  do
  {
    if ( *(void **)(v4 + 8) == DpcData && *(char *)(*(_QWORD *)(v11 + 40) + 4LL) < 0 )
      v8 = 1;
    if ( (*(_BYTE *)(*(_QWORD *)(v11 + 40) + 4LL) & 0x3C) == 0 )
      v7 = 1;
    if ( *(_QWORD *)(v11 + 8) > v9 )
      v9 = *(_QWORD *)(v11 + 8);
    v11 += 64LL;
  }
  while ( v11 < v10 );
  if ( v7 )
  {
    *(_QWORD *)(a2 + 72) = 3LL;
    v20 = *(_DWORD *)(v2 + 56);
    if ( v20 == 5 )
    {
      v21 = 32;
    }
    else if ( v20 == 1 || v20 == 14 )
    {
      v21 = 16;
      if ( v9 <= 0x3FF )
        v21 = 4;
    }
    else
    {
      v21 = 16;
    }
    do
    {
      v22 = *(_QWORD *)(v6 + 40);
      v6 += 64LL;
      *(_WORD *)(v22 + 4) |= v21;
    }
    while ( v6 < *(_QWORD *)(a2 + 56) + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6) );
  }
  else
  {
    do
    {
      v12 = *(_QWORD *)(v6 + 40);
      v13 = *(_WORD *)(v12 + 4);
      if ( (v13 & 4) != 0 && v9 > 0x3FF )
      {
        *(_WORD *)(v12 + 4) = v13 & 0xFFFB;
        *(_WORD *)(*(_QWORD *)(v6 + 40) + 4LL) |= 0x10u;
      }
      v6 += 64LL;
    }
    while ( v6 < *(_QWORD *)(a2 + 56) + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6) );
  }
  if ( !v8 )
  {
LABEL_14:
    v14 = *(_QWORD *)(a2 + 40);
    if ( !v14 )
      v14 = *(_QWORD *)(a2 + 56);
    v15 = *(_BYTE *)(a2 + 66) & 0xDF;
    v16 = *(_BYTE *)(a2 + 67) & 0xEF;
    *(_BYTE *)(a2 + 66) = v15;
    *(_BYTE *)(a2 + 67) = v16;
    if ( (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 4LL) & 0x20) != 0 )
    {
      v16 |= 0x10u;
      *(_BYTE *)(a2 + 67) = v16;
      v15 |= 0x20u;
    }
    v17 = v15 & 0xFB;
    *(_BYTE *)(a2 + 66) = v17;
    if ( (*(_DWORD *)(v14 + 36) & 2) != 0 )
      *(_BYTE *)(a2 + 66) = v17 | 4;
    v18 = *(_QWORD *)(a2 + 32);
    if ( (*(_DWORD *)(v18 + 40) & 0xFFFFFFFD) == 0 || (*(_DWORD *)(v18 + 44) & 1) != 0 )
      *(_BYTE *)(a2 + 67) = v16 | 1;
    return 0LL;
  }
  if ( (unsigned __int8)(v5[48] - 1) <= 1u )
  {
    v23 = *(_QWORD *)(a2 + 72);
    if ( (v5[1086] & 4) != 0 )
      v23 = *(_QWORD *)(a2 + 72) | 4LL;
    *(_QWORD *)(a2 + 72) = v23 | 8;
    goto LABEL_14;
  }
  return 3221225485LL;
}

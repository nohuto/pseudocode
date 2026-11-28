/*
 * XREFs of base64encodeU @ 0x180224018
 * Callers:
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180165D78 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall base64encodeU(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // edx
  unsigned int v8; // r10d
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // rbp
  unsigned __int8 v12; // dl
  __int64 v13; // rcx
  unsigned __int8 v14; // si
  __int64 v15; // rcx
  __int64 v16; // r10
  __int64 v17; // r10
  __int64 v18; // r10
  unsigned int v19; // r11d

  v6 = 4 * ((a2 + 2) / 3) + 1;
  if ( !a4 && !a3 )
    return 0LL;
  if ( a4 < v6 )
    return 2147942414LL;
  v8 = 0;
  LODWORD(v9) = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      v10 = (unsigned int)v9;
      v9 = (unsigned int)(v9 + 1);
      v11 = *(unsigned __int8 *)(v10 + a1);
      if ( (unsigned int)v9 >= a2 )
        break;
      _mm_lfence();
      v12 = *(_BYTE *)(v9 + a1);
      v13 = (unsigned int)(v9 + 1);
      LODWORD(v9) = v13;
      if ( (unsigned int)v13 >= a2 )
        goto LABEL_10;
      _mm_lfence();
      v14 = *(_BYTE *)(v13 + a1);
      LODWORD(v9) = v13 + 1;
LABEL_11:
      v15 = v8;
      v16 = v8 + 1;
      *(_WORD *)(a3 + 2 * v15) = aAbcdefghijklmn[v11 >> 2];
      *(_WORD *)(a3 + 2 * v16) = aAbcdefghijklmn[((unsigned __int64)v12 >> 4) | (16 * (v11 & 3))];
      v17 = (unsigned int)(v16 + 1);
      *(_WORD *)(a3 + 2 * v17) = aAbcdefghijklmn[((unsigned __int64)v14 >> 6) | (4 * (v12 & 0xFu))];
      v18 = (unsigned int)(v17 + 1);
      *(_WORD *)(a3 + 2 * v18) = aAbcdefghijklmn[v14 & 0x3F];
      v8 = v18 + 1;
      if ( (unsigned int)v9 >= a2 )
        goto LABEL_12;
    }
    v12 = 0;
LABEL_10:
    v14 = 0;
    goto LABEL_11;
  }
LABEL_12:
  v19 = a2 % 3 - 1;
  if ( v19 )
  {
    if ( v19 != 1 )
      goto LABEL_17;
  }
  else
  {
    *(_WORD *)(a3 + 2LL * (v8 - 2)) = 61;
  }
  *(_WORD *)(a3 + 2LL * (v8 - 1)) = 61;
LABEL_17:
  *(_WORD *)(a3 + 2LL * v8) = 0;
  return 0LL;
}

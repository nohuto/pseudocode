/*
 * XREFs of base64encodeU @ 0x18024EDE0
 * Callers:
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180198CBC (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall base64encodeU(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v7; // edx
  unsigned int v9; // r10d
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int8 v13; // r8
  unsigned __int8 v14; // si
  __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // r10
  __int64 v20; // r10
  unsigned int v21; // r11d

  v7 = 4 * ((a2 + 2) / 3) + 1;
  if ( !a4 && !a3 )
    return 0LL;
  if ( a4 < v7 )
    return 2147942414LL;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      v11 = (unsigned int)v10;
      v10 = (unsigned int)(v10 + 1);
      v12 = *(unsigned __int8 *)(v11 + a1);
      if ( (unsigned int)v10 >= a2 )
        break;
      _mm_lfence();
      v13 = *(_BYTE *)(v10 + a1);
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= a2 )
        goto LABEL_10;
      _mm_lfence();
      v14 = *(_BYTE *)(v10 + a1);
      LODWORD(v10) = v10 + 1;
LABEL_11:
      v15 = v12 & 3;
      v16 = v12 >> 2;
      v17 = v9;
      v18 = v9 + 1;
      *(_WORD *)(a3 + 2 * v17) = aAbcdefghijklmn[v16];
      *(_WORD *)(a3 + 2 * v18) = aAbcdefghijklmn[(16 * v15) | ((unsigned __int64)v13 >> 4)];
      v19 = (unsigned int)(v18 + 1);
      *(_WORD *)(a3 + 2 * v19) = aAbcdefghijklmn[((unsigned __int64)v14 >> 6) | (4 * (v13 & 0xFu))];
      v20 = (unsigned int)(v19 + 1);
      *(_WORD *)(a3 + 2 * v20) = aAbcdefghijklmn[v14 & 0x3F];
      v9 = v20 + 1;
      if ( (unsigned int)v10 >= a2 )
        goto LABEL_12;
    }
    v13 = 0;
LABEL_10:
    v14 = 0;
    goto LABEL_11;
  }
LABEL_12:
  v21 = a2 % 3 - 1;
  if ( v21 )
  {
    if ( v21 != 1 )
      goto LABEL_17;
  }
  else
  {
    *(_WORD *)(a3 + 2LL * (v9 - 2)) = 61;
  }
  *(_WORD *)(a3 + 2LL * (v9 - 1)) = 61;
LABEL_17:
  *(_WORD *)(a3 + 2LL * v9) = 0;
  return 0LL;
}

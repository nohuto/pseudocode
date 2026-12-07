/*
 * XREFs of ?bAllocateCache@RFONTOBJ@@QEAAHPEAV1@@Z
 * Callers:
 *     ?bGetGlyphMetrics@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAVXDCOBJ@@PEAVESTROBJ@@@Z
 *     ?bGetGlyphMetricsPlus@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAHPEAVXDCOBJ@@PEAVESTROBJ@@@Z
 *     ?bInsertGlyphbits@RFONTOBJ@@QEAAHPEAU_GLYPHDATA@@K@Z
 *     ?bInsertMetrics@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?bInsertMetricsPlus@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?bInsertMetricsPlusPath@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?pgdDefault@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@XZ
 *     ?pgdGetEudcMetrics@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?pgdGetEudcMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?vCharPos_H1@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJPEBJVEFLOAT@@@Z
 * Callees:
 *     memset_0
 */

__int64 __fastcall RFONTOBJ::bAllocateCache(RFONTOBJ *this, struct RFONTOBJ *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rbp
  __int64 v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // r13d
  unsigned int *v8; // rax
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned int v11; // eax
  int v12; // r8d
  unsigned int v13; // esi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 v17; // r15
  char *v18; // r12
  __int64 v19; // r8
  __int64 v20; // r15
  unsigned __int16 *v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  int v25; // ecx
  int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // rcx
  unsigned __int16 *v35; // rbp
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // [rsp+20h] [rbp-68h]
  size_t Size; // [rsp+30h] [rbp-58h]
  int v41; // [rsp+98h] [rbp+10h]
  unsigned int v42; // [rsp+A0h] [rbp+18h]
  int v43; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)this;
  v3 = 0LL;
  v38 = 0LL;
  v5 = *(_QWORD *)this + 512LL;
  v6 = 2 * *(_DWORD *)(*(_QWORD *)this + 632LL);
  v41 = *(_DWORD *)(*(_QWORD *)this + 84LL) & 2;
  if ( v41 )
  {
    v38 = *(_QWORD *)(v2 + 472);
    v7 = *(_DWORD *)(v38 + 12);
    v8 = (unsigned int *)(v38 + 8);
  }
  else
  {
    v32 = *(_QWORD *)(v2 + 120);
    v3 = *(_QWORD *)(v32 + 72);
    if ( !v3 )
    {
      return 0LL;
    }
    v7 = *(_DWORD *)(v3 + 4);
    v8 = *(unsigned int **)(v32 + 72);
  }
  v9 = 16LL * v7;
  v43 = *v8;
  if ( v9 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  v10 = 8LL * *v8;
  Size = v10;
  if ( v10 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  v11 = v9 + 16;
  if ( (unsigned int)v9 >= 0xFFFFFFF0 )
  {
    return 0LL;
  }
  v12 = v11 + v10;
  v42 = v11 + v10;
  if ( v11 + (unsigned int)v10 < v11 )
  {
    return 0LL;
  }
  v13 = v12 + (*(_DWORD *)(v2 + 640) != 0 ? 768 : 2048);
  if ( v13 + 8 > 0xC00 )
  {
    v13 = (v12 + 4095) & 0xFFFFF000;
    if ( v13 - v12 < 0x80 )
    {
      v13 += 4096;
    }
  }
  if ( !v13 )
  {
    v15 = v2;
    goto LABEL_47;
  }
  v14 = Win32AllocPool(v13, 1667326791LL);
  v15 = *(_QWORD *)this;
  v16 = v14;
  if ( !v14 )
  {
LABEL_47:
    *(_DWORD *)(v15 + 84) |= 8u;
    return 0LL;
  }
  *(_QWORD *)(v15 + 480) = v14;
  v17 = *(_QWORD *)(*(_QWORD *)this + 480LL);
  v18 = (char *)(v17 + v9 + 16);
  *(_QWORD *)(v17 + 8) = 0LL;
  *(_DWORD *)v17 = v7;
  memset_0(v18, 0, Size);
  if ( v41 )
  {
    if ( v7 )
    {
      v19 = v7;
      v20 = v17 - v38;
      v21 = (unsigned __int16 *)(v38 + 18);
      do
      {
        *(_QWORD *)((char *)v21 + v20 + 6) = v18;
        *(_DWORD *)((char *)v21 + v20 - 2) = *(v21 - 1);
        v22 = *v21;
        *(_DWORD *)((char *)v21 + v20 + 2) = v22;
        v21 += 8;
        v18 += 8 * v22;
        --v19;
      }
      while ( v19 );
    }
  }
  else if ( v7 )
  {
    v33 = v7;
    v34 = v17 + 20;
    v35 = (unsigned __int16 *)(v3 + 8);
    do
    {
      *(_QWORD *)(v34 + 4) = v18;
      v36 = *v35;
      v35 += 2;
      *(_DWORD *)(v34 - 4) = v36;
      v37 = *(v35 - 1);
      *(_DWORD *)v34 = v37;
      v34 += 16LL;
      v18 += 8 * v37;
      --v33;
    }
    while ( v33 );
  }
  v23 = (_QWORD *)(v16 + v42);
  *(_QWORD *)(v5 + 24) = v23;
  *v23 = 0LL;
  v24 = v16 + v13;
  *(_QWORD *)v5 = *(_QWORD *)(v5 + 24) + 16LL;
  *(_QWORD *)(v5 + 16) = v24;
  *(_QWORD *)(v5 + 8) = v24;
  v25 = *(_DWORD *)(*(_QWORD *)this + 88LL);
  if ( !v25 || (*(_DWORD *)(*(_QWORD *)this + 84LL) & 1) != 0 )
  {
    goto LABEL_27;
  }
  if ( v25 != 2 )
  {
    v26 = *(_DWORD *)(v5 + 120);
    v6 = 16 * v26;
    v27 = (16 * v26 + 4095) & 0xFFFFF000;
    if ( v27 <= 0x2000 )
    {
      if ( v6 >= 0xC00 )
      {
        v6 = (v6 + 4095) & 0xFFFFF000;
      }
      goto LABEL_26;
    }
    if ( (unsigned int)(8 * v26) <= 0x2000 )
    {
      v6 = 0x2000;
      v27 = 0x2000;
      goto LABEL_26;
    }
    v6 = 0x10000;
    if ( ((8 * v26 + 4095) & 0xFFFFF000) < 0x10000 )
    {
      v6 = (8 * v26 + 4095) & 0xFFFFF000;
    }
  }
  v27 = v6;
LABEL_26:
  *(_DWORD *)(v5 + 40) = v27;
  *(_DWORD *)(v5 + 36) = v6;
  *(_DWORD *)(v5 + 44) = ((unsigned int)(v43 + 1023) >> 10 << 16) / *(_DWORD *)(v5 + 40);
LABEL_27:
  v28 = **(_DWORD **)(*(_QWORD *)this + 480LL);
  if ( v28 > 0xC8 )
  {
    v30 = v28 - 1;
    *(_DWORD *)(v5 + 92) = v30;
    if ( (((_WORD)v28 - 1) & 0xF000) != 0 )
    {
      v31 = (unsigned int)*((unsigned __int8 *)&acBits + ((v30 >> 12) & 0xF)) + 12;
    }
    else if ( (((_WORD)v28 - 1) & 0xF00) != 0 )
    {
      v31 = (unsigned int)*((unsigned __int8 *)&acBits + (((__int64)(int)v30 >> 8) & 0xF)) + 8;
    }
    else if ( (((_BYTE)v28 - 1) & 0xF0) != 0 )
    {
      v31 = (unsigned int)*((unsigned __int8 *)&acBits + (((__int64)(int)v30 >> 4) & 0xF)) + 4;
    }
    else
    {
      v31 = *((unsigned __int8 *)&acBits + (((_BYTE)v28 - 1) & 0xF));
    }
    *(_DWORD *)(v5 + 100) = v31;
    *(_DWORD *)(v5 + 96) = *((_DWORD *)&aiStart + v31);
  }
  else
  {
    *(_DWORD *)(v5 + 92) = 0;
  }
  return 1LL;
}

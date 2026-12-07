/*
 * XREFs of HalpInitializeConfigurationFromMadt
 * Callers:
 *     HalpNumaInitializeStaticConfiguration
 * Callees:
 *     HalpAcpiGetTable
 *     HalpAllocateNumaConfigData
 *     HalpChannelInitializeStaticConfiguration
 *     HalpParseChannelCount
 *     memset
 */

void __fastcall HalpInitializeConfigurationFromMadt(__int64 a1)
{
  unsigned int v1; // edi
  char *Table; // rax
  char *v3; // rcx
  unsigned __int64 v4; // r8
  unsigned int v5; // ebp
  __int64 v6; // rdx
  char *v7; // rax
  char v8; // r9
  unsigned int v9; // ebx
  int v10; // eax
  unsigned __int64 v11; // rsi
  unsigned int v12; // edx
  char *v13; // r9
  unsigned __int64 v14; // r8
  char *v15; // r14
  unsigned __int64 v16; // r10
  char *v17; // rax
  __int64 v18; // rax
  unsigned int v19; // r15d
  __int64 v20; // rbx
  _QWORD *v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned __int16 v24; // dx
  _QWORD *v25; // r8
  int v26; // r9d
  __int64 v27; // rcx
  __int64 v28; // r10
  unsigned int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // r9
  unsigned int v32; // eax
  unsigned int v33; // eax
  __int64 v34; // rdx
  int v35; // r9d
  unsigned int v36; // r8d
  __int64 v37; // r10
  __int64 v38; // rcx

  v1 = 0;
  Table = HalpAcpiGetTable(a1, 1128878145, 0LL, 0LL);
  if ( Table )
  {
    v3 = Table + 44;
    v4 = (unsigned __int64)&Table[*((unsigned int *)Table + 1)];
    v5 = 2048;
    if ( (unsigned __int64)(Table + 46) <= v4 )
    {
      do
      {
        v6 = (unsigned __int8)v3[1];
        if ( (unsigned __int8)v6 < 2u || (unsigned __int64)&v3[v6] > v4 )
        {
          break;
        }
        v7 = v3;
        v3 += v6;
        v8 = *v7;
        if ( !*v7 && (_BYTE)v6 == 8 || v8 == 9 && (_BYTE)v6 == 16 || v8 == 11 && (unsigned __int8)v6 >= 0x28u )
        {
          ++v1;
        }
      }
      while ( (unsigned __int64)(v3 + 2) <= v4 );
      if ( v1 > 0x800 )
      {
        v1 = 2048;
      }
    }
    if ( HalpSplitLargeNumaNodes )
    {
      v5 = HalpMaximumGroupSize;
      v9 = (v1 + HalpMaximumGroupSize - 1) / HalpMaximumGroupSize;
      if ( v9 > 0x40 )
      {
        v9 = 64;
        v1 = HalpMaximumGroupSize << 6;
      }
    }
    else
    {
      v9 = 1;
    }
    v10 = HalpParseChannelCount();
    HalpAllocateNumaConfigData(v9, v1, 0, v10);
    v11 = HalpNumaConfig;
    if ( HalpNumaConfig )
    {
      *(_DWORD *)(HalpNumaConfig + 60) = v1;
      v12 = 0;
      *(_DWORD *)(v11 + 56) = v9;
      if ( v1 )
      {
        if ( v1 < 4 )
        {
          goto LABEL_29;
        }
        v13 = *(char **)v11;
        v14 = v11 + 8;
        v15 = *(char **)(v11 + 8);
        v16 = *(_QWORD *)v11 + 4LL * (v1 - 1);
        v17 = &v15[4 * v1 - 4];
        if ( (unsigned __int64)v15 <= v16 && v17 >= v13 )
        {
          goto LABEL_29;
        }
        if ( (unsigned __int64)v15 <= v11 && (unsigned __int64)v17 >= v11 )
        {
          goto LABEL_29;
        }
        if ( (unsigned __int64)v15 <= v14 && (unsigned __int64)v17 >= v14 )
        {
          goto LABEL_29;
        }
        if ( (unsigned __int64)v13 <= v11 && v16 >= v11 )
        {
          goto LABEL_29;
        }
        if ( (unsigned __int64)v13 <= v14 && v16 >= v14 )
        {
          goto LABEL_29;
        }
        v18 = v1 & 0xFFFFFFFC;
        do
        {
          v12 += 4;
          v19 = v12;
        }
        while ( v12 < (unsigned int)v18 );
        v20 = 4 * v18;
        memset(*(void **)v11, -1, 4 * v18);
        memset(v15, -1, v20 & 0xFFFFFFFFFFFFFFFCuLL);
        v12 = v19;
        if ( v19 < v1 )
        {
LABEL_29:
          v21 = (_QWORD *)HalpNumaConfig;
          v22 = 4LL * v12;
          v23 = v1 - v12;
          do
          {
            *(_DWORD *)(v22 + *v21) = -1;
            *(_DWORD *)(v22 + v21[1]) = -1;
            v22 += 4LL;
            --v23;
          }
          while ( v23 );
        }
      }
      v24 = 0;
      if ( *(_DWORD *)(v11 + 56) )
      {
        v25 = (_QWORD *)HalpNumaConfig;
        v26 = 0;
        do
        {
          v27 = v24++;
          *(_DWORD *)(v25[3] + 4 * v27) = v26;
          v26 = v24;
          *(_DWORD *)(v25[4] + 4 * v27) = 0;
          *(_DWORD *)(v25[5] + 4 * v27) = v5;
        }
        while ( (unsigned int)v24 < *(_DWORD *)(v11 + 56) );
      }
      v28 = HalpNumaConfig;
      v29 = 0;
      v30 = v24;
      *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 40) + 4LL * v24 - 4) = v1 - v5 * (v24 - 1);
      if ( v1 )
      {
        v31 = 0LL;
        do
        {
          v30 = *(_QWORD *)(v28 + 16);
          v32 = v29++;
          *(_DWORD *)(v31 + v30) = v32 / v5;
          v31 += 4LL;
        }
        while ( v29 < v1 );
      }
      v33 = *(_DWORD *)(v11 + 56);
      v34 = 0LL;
      if ( v33 )
      {
        v35 = 0;
        do
        {
          v36 = 0;
          v30 = v33;
          if ( v33 )
          {
            v37 = HalpNumaConfig;
            do
            {
              v38 = v36 + *(_DWORD *)(v37 + 64) * v35;
              ++v36;
              *(_WORD *)(*(_QWORD *)(v37 + 48) + 2 * v38) = 0;
              v30 = *(unsigned int *)(v11 + 56);
            }
            while ( v36 < (unsigned int)v30 );
          }
          LOWORD(v34) = v34 + 1;
          v33 = v30;
          v35 = (unsigned __int16)v34;
        }
        while ( (unsigned __int16)v34 < (unsigned int)v30 );
      }
      HalpChannelInitializeStaticConfiguration(v30, v34);
    }
  }
}

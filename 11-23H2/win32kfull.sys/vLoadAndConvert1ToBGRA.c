/*
 * XREFs of ?vLoadAndConvert1ToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMSRC129315_Enabled@@YAHXZ
 */

void __fastcall vLoadAndConvert1ToBGRA(unsigned int *a1, unsigned __int8 *a2, int a3, int a4, struct _XLATEOBJ *a5)
{
  int v5; // r15d
  char v7; // r12
  __int64 v8; // rax
  int v9; // r8d
  unsigned __int8 *v10; // r13
  int v11; // edi
  int v12; // r12d
  char v13; // bp
  unsigned int v14; // ebx
  int v15; // eax
  ULONG cEntries; // ecx
  unsigned __int64 v17; // rbp
  unsigned int v18; // edi
  ULONG v19; // ebx
  int v20; // eax
  ULONG v21; // ecx
  __int64 v22; // rax
  unsigned int v23; // ebx
  int v24; // eax
  ULONG v25; // ecx
  __int64 v26; // rax
  unsigned int v27; // ebx
  int v28; // eax
  ULONG v29; // ecx
  __int64 v30; // rax
  unsigned int v31; // ebx
  int v32; // eax
  ULONG v33; // ecx
  __int64 v34; // rax
  unsigned int v35; // ebx
  int v36; // eax
  ULONG v37; // ecx
  __int64 v38; // rax
  unsigned int v39; // ebx
  int v40; // eax
  ULONG v41; // ecx
  __int64 v42; // rax
  unsigned int v43; // ebx
  int v44; // eax
  ULONG v45; // ecx
  unsigned int v46; // edi
  int v47; // eax
  ULONG v48; // ecx
  int v49; // edi
  unsigned int v50; // ebx
  int v51; // eax
  ULONG v52; // ecx

  v5 = a4;
  if ( (a5->flXlate & 2) != 0 )
  {
    v7 = 7;
    v8 = a3;
    v9 = a3 & 7;
    v10 = &a2[v8 >> 3];
    v11 = -v9 & 7;
    if ( a4 < v11 )
    {
      v11 = a4;
    }
    if ( v11 )
    {
      v12 = *v10;
      v13 = 7 - v9;
      ++v10;
      v5 = a4 - v11;
      while ( 1 )
      {
        --v11;
        v14 = (v12 & (1 << v13)) >> v13;
        v15 = IsMSRC129315_Enabled();
        cEntries = a5->cEntries;
        if ( v15 )
        {
          if ( v14 >= cEntries )
          {
            goto LABEL_10;
          }
        }
        else if ( v14 > cEntries )
        {
LABEL_10:
          v14 %= cEntries;
        }
        --v13;
        *a1++ = *(&a5[3].cEntries + v14) | 0xFF000000;
        if ( !v11 )
        {
          v7 = 7;
          break;
        }
      }
    }
    if ( v5 >= 8 )
    {
      v17 = (unsigned __int64)(unsigned int)v5 >> 3;
      v5 -= 8 * ((unsigned int)v5 >> 3);
      do
      {
        v18 = *v10;
        v19 = v18 >> 7;
        v20 = IsMSRC129315_Enabled();
        v21 = a5->cEntries;
        if ( v20 )
        {
          if ( v19 < v21 )
          {
            goto LABEL_20;
          }
        }
        else if ( v19 <= v21 )
        {
          goto LABEL_20;
        }
        v19 %= v21;
LABEL_20:
        v22 = v19;
        v23 = (v18 >> 6) & 1;
        *a1 = *(&a5[3].cEntries + v22) | 0xFF000000;
        v24 = IsMSRC129315_Enabled();
        v25 = a5->cEntries;
        if ( v24 )
        {
          if ( v23 < v25 )
          {
            goto LABEL_25;
          }
        }
        else if ( v23 <= v25 )
        {
          goto LABEL_25;
        }
        v23 %= v25;
LABEL_25:
        v26 = v23;
        v27 = (v18 >> 5) & 1;
        a1[1] = *(&a5[3].cEntries + v26) | 0xFF000000;
        v28 = IsMSRC129315_Enabled();
        v29 = a5->cEntries;
        if ( v28 )
        {
          if ( v27 < v29 )
          {
            goto LABEL_30;
          }
        }
        else if ( v27 <= v29 )
        {
          goto LABEL_30;
        }
        v27 %= v29;
LABEL_30:
        v30 = v27;
        v31 = (v18 >> 4) & 1;
        a1[2] = *(&a5[3].cEntries + v30) | 0xFF000000;
        v32 = IsMSRC129315_Enabled();
        v33 = a5->cEntries;
        if ( v32 )
        {
          if ( v31 < v33 )
          {
            goto LABEL_35;
          }
        }
        else if ( v31 <= v33 )
        {
          goto LABEL_35;
        }
        v31 %= v33;
LABEL_35:
        v34 = v31;
        v35 = (v18 >> 3) & 1;
        a1[3] = *(&a5[3].cEntries + v34) | 0xFF000000;
        v36 = IsMSRC129315_Enabled();
        v37 = a5->cEntries;
        if ( v36 )
        {
          if ( v35 < v37 )
          {
            goto LABEL_40;
          }
        }
        else if ( v35 <= v37 )
        {
          goto LABEL_40;
        }
        v35 %= v37;
LABEL_40:
        v38 = v35;
        v39 = (v18 >> 2) & 1;
        a1[4] = *(&a5[3].cEntries + v38) | 0xFF000000;
        v40 = IsMSRC129315_Enabled();
        v41 = a5->cEntries;
        if ( v40 )
        {
          if ( v39 < v41 )
          {
            goto LABEL_45;
          }
        }
        else if ( v39 <= v41 )
        {
          goto LABEL_45;
        }
        v39 %= v41;
LABEL_45:
        v42 = v39;
        v43 = (v18 >> 1) & 1;
        a1[5] = *(&a5[3].cEntries + v42) | 0xFF000000;
        v44 = IsMSRC129315_Enabled();
        v45 = a5->cEntries;
        if ( v44 )
        {
          if ( v43 < v45 )
          {
            goto LABEL_50;
          }
        }
        else if ( v43 <= v45 )
        {
          goto LABEL_50;
        }
        v43 %= v45;
LABEL_50:
        v46 = v18 & 1;
        a1[6] = *(&a5[3].cEntries + v43) | 0xFF000000;
        v47 = IsMSRC129315_Enabled();
        v48 = a5->cEntries;
        if ( v47 )
        {
          if ( v46 >= v48 )
          {
            goto LABEL_54;
          }
        }
        else if ( v46 > v48 )
        {
LABEL_54:
          v46 %= v48;
        }
        ++v10;
        a1[7] = *(&a5[3].cEntries + v46) | 0xFF000000;
        a1 += 8;
        --v17;
      }
      while ( v17 );
    }
    if ( v5 )
    {
      v49 = *v10;
      do
      {
        v50 = (v49 & (1 << v7)) >> v7;
        v51 = IsMSRC129315_Enabled();
        v52 = a5->cEntries;
        if ( v51 )
        {
          if ( v50 >= v52 )
          {
            goto LABEL_62;
          }
        }
        else if ( v50 > v52 )
        {
LABEL_62:
          v50 %= v52;
        }
        --v7;
        *a1++ = *(&a5[3].cEntries + v50) | 0xFF000000;
        --v5;
      }
      while ( v5 );
    }
  }
}

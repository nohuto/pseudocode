/*
 * XREFs of ?vLoadAndConvert4ToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMSRC129315_Enabled@@YAHXZ
 */

void __fastcall vLoadAndConvert4ToBGRA(unsigned int *a1, unsigned __int8 *a2, int a3, int a4, struct _XLATEOBJ *a5)
{
  int v5; // edi
  __int64 v7; // rax
  int v8; // r8d
  unsigned __int8 *v9; // r14
  unsigned int v10; // ebx
  int v11; // eax
  ULONG cEntries; // ecx
  unsigned __int64 v13; // r12
  unsigned __int8 v14; // bl
  unsigned int v15; // esi
  int v16; // eax
  ULONG v17; // ecx
  unsigned int v18; // ebx
  int v19; // eax
  ULONG v20; // ecx
  unsigned int v21; // ebx
  int v22; // eax
  ULONG v23; // ecx

  v5 = a4;
  if ( (a5->flXlate & 2) == 0 )
  {
    return;
  }
  v7 = (__int64)a3 >> 1;
  v8 = -a3 & 1;
  v9 = &a2[v7];
  if ( a4 < v8 )
  {
    v8 = a4;
  }
  if ( v8 )
  {
    v10 = *v9 & 0xF;
    v11 = IsMSRC129315_Enabled();
    cEntries = a5->cEntries;
    if ( v11 )
    {
      if ( v10 >= cEntries )
      {
        goto LABEL_9;
      }
    }
    else if ( v10 > cEntries )
    {
LABEL_9:
      v10 %= cEntries;
    }
    ++v9;
    *a1++ = *(&a5[3].cEntries + v10) | 0xFF000000;
    --v5;
  }
  if ( v5 >= 2 )
  {
    v13 = (unsigned __int64)(unsigned int)v5 >> 1;
    v5 -= 2 * ((unsigned int)v5 >> 1);
    do
    {
      v14 = *v9;
      v15 = *v9 >> 4;
      v16 = IsMSRC129315_Enabled();
      v17 = a5->cEntries;
      if ( v16 )
      {
        if ( v15 < v17 )
        {
          goto LABEL_18;
        }
      }
      else if ( v15 <= v17 )
      {
        goto LABEL_18;
      }
      v15 %= v17;
LABEL_18:
      v18 = v14 & 0xF;
      *a1 = *(&a5[3].cEntries + v15) | 0xFF000000;
      v19 = IsMSRC129315_Enabled();
      v20 = a5->cEntries;
      if ( v19 )
      {
        if ( v18 >= v20 )
        {
          goto LABEL_22;
        }
      }
      else if ( v18 > v20 )
      {
LABEL_22:
        v18 %= v20;
      }
      ++v9;
      a1[1] = *(&a5[3].cEntries + v18) | 0xFF000000;
      a1 += 2;
      --v13;
    }
    while ( v13 );
  }
  if ( v5 )
  {
    v21 = *v9 >> 4;
    v22 = IsMSRC129315_Enabled();
    v23 = a5->cEntries;
    if ( v22 )
    {
      if ( v21 >= v23 )
      {
        goto LABEL_29;
      }
    }
    else if ( v21 > v23 )
    {
LABEL_29:
      v21 %= v23;
    }
    *a1 = *(&a5[3].cEntries + v21) | 0xFF000000;
  }
}

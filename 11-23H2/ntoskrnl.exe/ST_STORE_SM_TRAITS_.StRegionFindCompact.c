/*
 * XREFs of ?StRegionFindCompact@?$ST_STORE@USM_TRAITS@@@@SAPEAT_ST_REGION_STATE@1@PEAU_ST_DATA_MGR@1@K@Z
 * Callers:
 *     ?StDmpSinglePageFindSpace@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KKPEAPEADPEAK@Z
 * Callees:
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 */

_WORD *__fastcall ST_STORE<SM_TRAITS>::StRegionFindCompact(__int64 a1, int a2)
{
  int v2; // r15d
  unsigned int v3; // edx
  __int64 v4; // r10
  unsigned int v5; // r14d
  unsigned int v6; // r8d
  __int64 v7; // r13
  _WORD *v8; // rbx
  _WORD *v9; // r12
  unsigned int v10; // edi
  unsigned int v11; // r9d
  __int64 v12; // r15
  unsigned int v13; // r8d
  _DWORD *v14; // r11
  unsigned __int64 v15; // rsi
  int v16; // edx
  _DWORD *i; // rax
  unsigned int v18; // edx
  __int64 v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // rax
  unsigned int v22; // r8d
  unsigned int v23; // ebp
  unsigned __int16 *v24; // r11
  int v25; // esi
  BOOL IsRegionBusy; // eax
  int v27; // eax
  unsigned __int64 v28; // rbp
  unsigned int v29; // edi
  _WORD *v30; // r9
  int v31; // esi
  _WORD *v32; // rax
  unsigned int v33; // r11d
  BOOL v34; // eax
  __int16 v35; // r8
  _WORD *result; // rax
  int v37; // ecx
  _WORD v38[36]; // [rsp+20h] [rbp-48h] BYREF

  v2 = a2;
  v3 = 0;
  v4 = a1;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 800) + 6568LL) )
  {
    v6 = 0;
    v5 = 0;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 1092);
    v6 = (unsigned int)(*(_DWORD *)(a1 + 808) + 1) >> 1;
  }
  v7 = *(unsigned int *)(a1 + 856);
  v8 = v38;
  v9 = *(_WORD **)(a1 + 1032);
  v38[0] = (*(_WORD *)(a1 + 816) - *(_WORD *)(a1 + 820) + 1) & 0x1FFF;
  if ( *(_DWORD *)(a1 + 1088) && v6 )
  {
    v10 = *(_DWORD *)(a1 + 1072);
    v11 = 0;
LABEL_7:
    while ( v10 > v11 )
    {
      v12 = *(_QWORD *)(v4 + 1080);
      v13 = 0;
      v14 = (_DWORD *)(v12 + 4 * ((unsigned __int64)v11 >> 5));
      v15 = v12 + 4 * ((unsigned __int64)(v10 - 1) >> 5);
      v16 = ((1 << (v11 & 0x1F)) - 1) | *v14;
      for ( i = v14 + 1; ; ++i )
      {
        v18 = ~v16;
        if ( v18 )
        {
          break;
        }
        if ( (unsigned __int64)i > v15 )
        {
          goto LABEL_13;
        }
        v16 = *++v14;
      }
      _BitScanForward64((unsigned __int64 *)&v19, v18);
      v11 = v19 + 32 * (((__int64)v14 - v12) >> 2);
      if ( v11 > v10 )
      {
LABEL_13:
        v11 = v10;
        goto LABEL_23;
      }
      v20 = ~(((1 << v19) - 1) | v18);
      while ( !v20 )
      {
        if ( (unsigned __int64)(v14 + 1) > v15 )
        {
          LODWORD(v21) = 32;
          goto LABEL_20;
        }
        v20 = v14[1];
        ++v14;
      }
      _BitScanForward64((unsigned __int64 *)&v21, v20);
LABEL_20:
      v22 = v21 + 32 * (((__int64)v14 - v12) >> 2);
      if ( v22 > v10 )
      {
        v22 = v10;
      }
      v13 = v22 - v11;
LABEL_23:
      v2 = a2;
      v3 = 0;
      if ( !v13 )
      {
        break;
      }
      v23 = v11 + v13;
      v24 = &v9[v11];
      if ( v11 < v11 + v13 )
      {
        v25 = *(_DWORD *)(v4 + 776);
        while ( 1 )
        {
          if ( (v25 & 0x40000) != 0
            && (IsRegionBusy = SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(v4 + 800), v11), v3 = 0, IsRegionBusy) )
          {
            v2 = a2;
          }
          else
          {
            if ( (_BYTE)v25 )
            {
              v27 = 0;
            }
            else
            {
              v27 = *v24 >> 13;
            }
            v2 = a2;
            if ( v27 == a2 )
            {
              v8 = v24;
              goto LABEL_53;
            }
          }
          ++v11;
          ++v24;
          if ( v11 >= v23 )
          {
            goto LABEL_7;
          }
        }
      }
    }
  }
  v28 = (unsigned __int64)&v9[v7];
  v29 = 0;
  v30 = &v9[v5];
  if ( !(_DWORD)v7 )
  {
    return 0LL;
  }
  v31 = *(_DWORD *)(v4 + 776);
  do
  {
    v32 = v30;
    if ( (unsigned __int64)v30 >= v28 )
    {
      v30 = v9;
    }
    v33 = (unsigned __int64)v32 < v28 ? v5 : 0;
    if ( (v31 & 0x40000) == 0
      || (v34 = SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(v4 + 800), v33), v3 = 0, !v34) )
    {
      if ( !(_BYTE)v31 )
      {
        v3 = (unsigned __int16)*v30 >> 13;
      }
      if ( (unsigned __int16)(*v30 & 0x1FFF) >= (unsigned __int16)(*v8 & 0x1FFF) )
      {
        goto LABEL_50;
      }
      v35 = *v30 & 0x1FFF;
      if ( v3 != v2 )
      {
        if ( !v35 && v30 != &v9[*(unsigned int *)(v4 + 16 * (v3 + 78LL))] )
        {
          v8 = v30;
          goto LABEL_53;
        }
LABEL_50:
        v3 = 0;
        goto LABEL_51;
      }
      v3 = 0;
      v8 = v30;
      if ( !v35 )
      {
        goto LABEL_53;
      }
    }
LABEL_51:
    ++v30;
    v5 = v33 + 1;
    ++v29;
  }
  while ( v29 < (unsigned int)v7 );
  if ( v8 == v38 )
  {
    return 0LL;
  }
LABEL_53:
  result = v8;
  v37 = v8 - v9 + 1;
  if ( v37 == (_DWORD)v7 )
  {
    v37 = 0;
  }
  *(_DWORD *)(v4 + 1092) = v37;
  return result;
}

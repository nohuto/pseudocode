/*
 * XREFs of RIMTransformCoordinates
 * Callers:
 *     RIMApplyTransforms
 *     RIMTransformCoordinatesFromDigitizer
 * Callees:
 *     ApiSetAdjustLinearity
 *     EngMulDiv
 */

unsigned __int64 __fastcall RIMTransformCoordinates(__int64 a1, int a2, int *a3, _QWORD *a4, _DWORD *a5)
{
  int v5; // eax
  int v7; // r10d
  INT *v8; // rcx
  int v9; // edi
  int v10; // r11d
  int v11; // r15d
  INT v12; // r12d
  int v13; // edx
  INT v14; // eax
  int v15; // ebx
  INT v16; // r9d
  int v17; // r14d
  INT v18; // esi
  INT v19; // edx
  INT v20; // r10d
  unsigned int v21; // edx
  INT v22; // r9d
  unsigned int v23; // ecx
  INT v24; // r11d
  unsigned int v25; // eax
  INT v26; // eax
  INT v27; // eax
  INT v28; // eax
  INT v29; // eax
  INT v30; // ecx
  bool v31; // zf
  int *v32; // rcx
  int *v33; // rdx
  __int64 v34; // rcx
  unsigned __int64 result; // rax
  _QWORD *v36; // r8
  INT v37; // [rsp+20h] [rbp-48h] BYREF
  INT v38; // [rsp+24h] [rbp-44h]
  int v39; // [rsp+28h] [rbp-40h]
  INT v40; // [rsp+2Ch] [rbp-3Ch]
  INT b[2]; // [rsp+30h] [rbp-38h]
  INT v42; // [rsp+38h] [rbp-30h]
  INT v43; // [rsp+3Ch] [rbp-2Ch]
  INT c; // [rsp+40h] [rbp-28h]
  int v45; // [rsp+44h] [rbp-24h]
  INT v46; // [rsp+48h] [rbp-20h]
  int v47; // [rsp+4Ch] [rbp-1Ch]
  int v48; // [rsp+50h] [rbp-18h]
  int v49; // [rsp+B0h] [rbp+48h] BYREF
  int v50; // [rsp+B8h] [rbp+50h]
  int *v51; // [rsp+C0h] [rbp+58h]
  _QWORD *v52; // [rsp+C8h] [rbp+60h]

  v52 = a4;
  v51 = a3;
  v50 = a2;
  v5 = *(_DWORD *)(a1 + 224);
  v7 = *a3;
  v8 = a3 + 1;
  v45 = 0;
  v9 = v7;
  v48 = v5;
  v10 = v7;
  v11 = 1;
  v12 = *(_DWORD *)(a1 + 128);
  v39 = *(_DWORD *)(a1 + 124);
  v13 = *(_DWORD *)(a1 + 132);
  *a5 = 0;
  v14 = a3[1];
  v15 = v14;
  v47 = v13;
  v16 = v14;
  v17 = v13 - 1;
  v49 = v7;
  v40 = *(_DWORD *)(a1 + 136);
  v37 = v14;
  v38 = v14;
  v18 = v40 - 1;
  *(_QWORD *)b = *(_QWORD *)(a1 + 392);
  v19 = v14;
  if ( *(_QWORD *)b )
  {
    v38 = v14;
    *(_QWORD *)b = **(_QWORD **)b;
    v19 = v14;
    if ( *(_QWORD *)b )
    {
      v45 = 1;
      ApiSetAdjustLinearity(*(_QWORD *)b + 16LL, (__int64)&v49, (__int64)&v37, a1 + 124);
      v14 = v37;
      v15 = v37;
      v9 = v49;
      v16 = v37;
      a3 = v51;
      v10 = v49;
      v7 = v49;
      v38 = v37;
      v19 = v37;
      v8 = v51 + 1;
      *v51 = v49;
      *v8 = v14;
    }
  }
  if ( v10 <= v17 )
  {
    v19 = v16;
    if ( v7 < v39 )
    {
      v19 = v38;
      v9 = v39;
      *a3 = v39;
    }
  }
  else
  {
    *a3 = v17;
    v9 = v17;
  }
  if ( v19 <= v18 )
  {
    if ( v14 < v12 )
    {
      *v8 = v12;
      v15 = v12;
    }
  }
  else
  {
    *v8 = v18;
    v15 = v18;
  }
  v20 = *(_DWORD *)(a1 + 212);
  v21 = *(_DWORD *)(a1 + 148);
  v22 = *(_DWORD *)(a1 + 208);
  v23 = *(_DWORD *)(a1 + 220) - v20;
  v24 = *(_DWORD *)(a1 + 136);
  c = *(_DWORD *)(a1 + 152);
  v25 = *(_DWORD *)(a1 + 216) - v22;
  v49 = v9;
  v37 = v15;
  v43 = v24;
  b[0] = v21;
  v46 = v25;
  v42 = v20;
  v38 = v23;
  if ( v21 > v25 )
  {
    v26 = EngMulDiv(v22, *(_DWORD *)(a1 + 132), v21);
    if ( v9 >= v26 )
    {
      if ( v9 > v26 )
      {
        v27 = EngMulDiv(v9 - v26, b[0], v46);
        v9 = v27;
        v49 = v27;
LABEL_16:
        v23 = v38;
        v20 = v42;
        v24 = v43;
        if ( v27 > v17 )
        {
          v9 = v47;
          v49 = v47;
          *a5 = 1;
        }
        goto LABEL_18;
      }
    }
    else
    {
      *a5 = 1;
    }
    v9 = -1;
    v49 = -1;
    v27 = -1;
    goto LABEL_16;
  }
LABEL_18:
  if ( c <= v23 )
  {
    v30 = v40;
    goto LABEL_29;
  }
  v28 = EngMulDiv(v20, v24, c);
  if ( v15 < v28 )
  {
    *a5 = 1;
LABEL_21:
    v29 = -1;
    goto LABEL_22;
  }
  if ( v15 <= v28 )
  {
    goto LABEL_21;
  }
  v29 = EngMulDiv(v15 - v28, c, v38);
LABEL_22:
  v30 = v40;
  v15 = v29;
  v37 = v29;
  if ( v29 > v18 )
  {
    v15 = v40;
    v37 = v40;
    *a5 = 1;
  }
LABEL_29:
  switch ( v48 )
  {
    case 2:
      v37 = v9;
      v9 = v12 + v18 - v15;
      v15 = v37;
      v49 = v9;
LABEL_35:
      v18 = v17;
      v17 = v30 - 1;
      break;
    case 3:
      v9 = v39 + v17 - v9;
      v49 = v9;
      v15 = v12 + v18 - v15;
      v37 = v15;
      break;
    case 4:
      v49 = v15;
      v15 = v39 + v17 - v9;
      v9 = v49;
      v37 = v15;
      goto LABEL_35;
  }
  v31 = v45 == 0;
  v32 = v51;
  v33 = v51 + 1;
  *v51 = v9;
  *v33 = v15;
  if ( !v31 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)(a1 + 392) + 80LL);
    if ( v34 )
    {
      ApiSetAdjustLinearity(v34 + 16, (__int64)&v49, (__int64)&v37, a1 + 192);
      v32 = v51;
      v9 = v49;
      v15 = v37;
      v33 = v51 + 1;
      *v51 = v49;
      *v33 = v15;
    }
    else
    {
      v32 = v51;
    }
  }
  result = (unsigned __int64)a5;
  v36 = v52;
  if ( *a5 )
  {
    result = *(_QWORD *)v32;
    *v52 = *(_QWORD *)v32;
  }
  if ( v50 )
  {
    if ( (int)*v36 <= v17 && (unsigned int)*v36 != -1 )
    {
      v11 = 0;
    }
    if ( v11 )
    {
      v12 = v39;
      v18 = v17;
      v33 = v32;
      v15 = v9;
    }
    result = (unsigned int)(v18 - v15);
    if ( v15 - v12 < (int)result )
    {
      v18 = v12;
    }
    *v33 = v18;
  }
  return result;
}

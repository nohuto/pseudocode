/*
 * XREFs of PciQueryPowerCapabilities
 * Callers:
 *     PciDevice_QueryCapabilities
 * Callees:
 *     <none>
 */

__int64 __fastcall PciQueryPowerCapabilities(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  int v13; // eax
  int v14; // eax
  __int64 v15; // r14
  __int64 v16; // r15
  int v17; // edx
  int v18; // r13d
  int v19; // edi
  int *v20; // rax
  __int64 v21; // r12
  int v22; // r8d
  __int64 v23; // r11
  int v24; // r8d
  __int64 v25; // r11
  int v26; // r8d
  __int64 v27; // r11
  int v28; // r10d
  __int64 result; // rax
  int v30; // eax
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // eax
  int v35; // ecx
  int v36; // edx
  int v37; // ecx
  int v38; // eax
  int v39; // ecx
  int v40; // eax
  int v41; // [rsp+40h] [rbp+8h]
  int v42; // [rsp+50h] [rbp+18h]

  v3 = *(_QWORD *)(a1 + 144);
  if ( (*(_DWORD *)(a1 + 1432) & 0x20000000) != 0 )
  {
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(v3 + 360);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v3 + 376);
    v30 = *(_DWORD *)(v3 + 384);
    *(_DWORD *)(a2 + 4) &= 0xFFFFC3FC;
    *(_DWORD *)(a2 + 40) = v30;
    result = 0LL;
    *(_QWORD *)(a2 + 44) = 0LL;
    return result;
  }
  v5 = *(_DWORD *)(a2 + 4) ^ (*(_DWORD *)(a2 + 4) ^ (*(unsigned __int8 *)(a1 + 1112) >> 1)) & 1;
  *(_DWORD *)(a2 + 4) = v5;
  v6 = ((unsigned __int8)v5 ^ (*(_BYTE *)(a1 + 1112) >> 1)) & 2 ^ v5;
  *(_DWORD *)(a2 + 4) = v6;
  v7 = ((unsigned __int16)v6 ^ (*(unsigned __int8 *)(a1 + 1112) << 7)) & 0x400 ^ v6;
  *(_DWORD *)(a2 + 4) = v7;
  v8 = ((unsigned __int16)v7 ^ (*(unsigned __int8 *)(a1 + 1112) << 7)) & 0x800 ^ v7;
  *(_DWORD *)(a2 + 4) = v8;
  v9 = v8 ^ ((unsigned __int16)v8 ^ (*(unsigned __int8 *)(a1 + 1112) << 7)) & 0x1000;
  *(_DWORD *)(a2 + 4) = v9;
  v10 = *(_QWORD *)(v3 + 144);
  if ( v10 && (*(_DWORD *)(v10 + 920) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1432) & 0x20) != 0 )
  {
    v9 &= 0xFFFFE7FC;
    *(_DWORD *)(a2 + 4) = v9;
  }
  v11 = *(_QWORD *)(a1 + 144);
  v12 = v9 & 0xFFFFDFFF;
  v13 = *(unsigned __int8 *)(a1 + 1112);
  if ( *(_DWORD *)(v11 + 392) == 4 && *(_QWORD *)(v11 + 144) )
  {
    v14 = (v13 & 0xFFFFFF80) << 6;
  }
  else
  {
    v14 = (v13 & 0x40) << 7;
  }
  *(_DWORD *)(a2 + 4) = v12 | v14;
  v41 = 0;
  v15 = 340 - a2;
  v42 = 0;
  v16 = 344 - a2;
  v17 = 3;
  v18 = 4;
  v19 = 0;
  v20 = (int *)(a2 + 24);
  v21 = 348 - a2;
  do
  {
    v22 = *(int *)((char *)v20 + v15 + *(_QWORD *)(a1 + 144));
    if ( v22 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
      {
        goto LABEL_9;
      }
      v22 = 3;
    }
    else if ( v22 != 3 )
    {
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(a2 + 4) & 2) == 0 )
    {
      v22 = 4;
    }
LABEL_9:
    *(v20 - 1) = v22;
    if ( v17 - 2 < 5 && v22 )
    {
      v19 = v17 - 2;
    }
    v23 = *(_QWORD *)(a1 + 144);
    if ( v17 - 2 < *(_DWORD *)(v23 + 388) )
    {
      v31 = *(int *)((char *)v20 + v15 + v23);
      if ( v22 >= v31 )
      {
        if ( v31 )
        {
          switch ( v22 )
          {
            case 1:
              if ( (*(_DWORD *)(a2 + 4) & 0x400) != 0 )
              {
                goto LABEL_52;
              }
              break;
            case 2:
              if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
              {
                goto LABEL_52;
              }
              break;
            case 3:
              if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
              {
                goto LABEL_52;
              }
              break;
            default:
              if ( v22 == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
              {
LABEL_52:
                v41 = v17 - 2;
                v42 = v22;
              }
              break;
          }
        }
      }
    }
    v24 = *(int *)((char *)v20 + v16 + v23);
    if ( v24 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
      {
        goto LABEL_15;
      }
      v24 = 3;
    }
    else if ( v24 != 3 )
    {
      goto LABEL_15;
    }
    if ( (*(_BYTE *)(a2 + 4) & 2) == 0 )
    {
      v24 = 4;
    }
LABEL_15:
    *v20 = v24;
    if ( v17 - 1 < 5 && v24 )
    {
      v19 = v17 - 1;
    }
    v25 = *(_QWORD *)(a1 + 144);
    if ( v17 - 1 < *(_DWORD *)(v25 + 388) )
    {
      v32 = *(int *)((char *)v20 + v16 + v25);
      if ( v24 >= v32 )
      {
        if ( v32 )
        {
          switch ( v24 )
          {
            case 1:
              if ( (*(_DWORD *)(a2 + 4) & 0x400) != 0 )
              {
                goto LABEL_71;
              }
              break;
            case 2:
              if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
              {
                goto LABEL_71;
              }
              break;
            case 3:
              if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
              {
                goto LABEL_71;
              }
              break;
            default:
              if ( v24 == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
              {
LABEL_71:
                v41 = v17 - 1;
                v42 = v24;
              }
              break;
          }
        }
      }
    }
    v26 = *(int *)((char *)v20 + v21 + v25);
    if ( v26 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
      {
        goto LABEL_21;
      }
      v26 = 3;
    }
    else if ( v26 != 3 )
    {
      goto LABEL_21;
    }
    if ( (*(_BYTE *)(a2 + 4) & 2) == 0 )
    {
      v26 = 4;
    }
LABEL_21:
    v20[1] = v26;
    if ( v17 < 5 && v26 )
    {
      v19 = v17;
    }
    v27 = *(_QWORD *)(a1 + 144);
    v28 = *(_DWORD *)(v27 + 388);
    if ( v17 < v28 )
    {
      v33 = *(int *)((char *)v20 + v21 + v27);
      if ( v26 >= v33 )
      {
        if ( v33 )
        {
          switch ( v26 )
          {
            case 1:
              if ( (*(_DWORD *)(a2 + 4) & 0x400) != 0 )
              {
                goto LABEL_90;
              }
              break;
            case 2:
              if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
              {
                goto LABEL_90;
              }
              break;
            case 3:
              if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
              {
                goto LABEL_90;
              }
              break;
            default:
              if ( v26 == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
              {
LABEL_90:
                v41 = v17;
                v42 = v26;
              }
              break;
          }
        }
      }
    }
    v17 += 3;
    v20 += 3;
  }
  while ( v17 - 2 < 7 );
  if ( v28 && (v34 = *(_DWORD *)(v27 + 392)) != 0 && (v35 = *(_DWORD *)(a1 + 1104)) != 0 && v35 >= v34 )
  {
    *(_DWORD *)(a2 + 52) = 0;
    *(_DWORD *)(a2 + 56) = 2;
    *(_DWORD *)(a2 + 60) = 100;
    v36 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 388LL);
    *(_DWORD *)(a2 + 44) = v36;
    v37 = *(_DWORD *)(a1 + 1104);
    *(_DWORD *)(a2 + 48) = v37;
    if ( v37 == 1 && (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
    {
      *(_DWORD *)(a2 + 48) = 2;
      goto LABEL_98;
    }
    if ( v37 == 2 )
    {
LABEL_98:
      v37 = 2;
      if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      {
        *(_DWORD *)(a2 + 48) = 3;
        goto LABEL_101;
      }
    }
    if ( v37 == 3 )
    {
LABEL_101:
      v37 = 3;
      if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0 )
      {
        *(_DWORD *)(a2 + 48) = 4;
        goto LABEL_103;
      }
    }
    if ( v37 == 4 )
    {
LABEL_103:
      if ( (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
      {
        goto LABEL_107;
      }
      *(_QWORD *)(a2 + 44) = 0LL;
      v18 = 0;
      v36 = 0;
      goto LABEL_108;
    }
    v18 = v37;
    if ( !v37 )
    {
      goto LABEL_108;
    }
LABEL_107:
    v38 = v36;
    v39 = v18;
    if ( !v36 )
    {
LABEL_108:
      v38 = v36;
      v39 = v18;
      if ( v41 )
      {
        if ( v42 )
        {
          *(_DWORD *)(a2 + 48) = v42;
          v38 = v41;
          *(_DWORD *)(a2 + 44) = v41;
          v39 = v42;
          if ( v42 == 4 )
          {
            *(_DWORD *)(a2 + 4) |= 0x2000u;
          }
        }
      }
    }
    if ( v38 > 4 )
    {
      v40 = *(_DWORD *)(a2 + 44);
      if ( v39 != 4 )
      {
        v40 = v19;
      }
      *(_DWORD *)(a2 + 44) = v40;
      if ( *(char *)(a1 + 1112) >= 0 )
      {
        v40 = v19;
      }
      *(_DWORD *)(a2 + 44) = v40;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 52) = 0LL;
    *(_DWORD *)(a2 + 60) = 0;
  }
  return 0LL;
}

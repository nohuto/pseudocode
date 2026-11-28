/*
 * XREFs of sub_1800D8E0C @ 0x1800D8E0C
 * Callers:
 *     sub_1800DEF44 @ 0x1800DEF44 (sub_1800DEF44.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D8E0C(_QWORD *a1, __int64 a2, unsigned __int64 a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // r12d
  __int64 v8; // r13
  __int64 v9; // r15
  __int64 v11; // r8
  unsigned __int64 v12; // rbx
  int v13; // r9d
  __int64 v14; // r10
  int v15; // r11d
  unsigned int v16; // ecx
  unsigned int v17; // eax
  int v18; // edx
  unsigned __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // edi
  int v22; // r9d
  __int64 v23; // r10

  v6 = -*(_DWORD *)(a2 + 8);
  v8 = *(_QWORD *)a2 - *a1;
  v9 = 1LL << -*(_BYTE *)(a2 + 8);
  v11 = *(_QWORD *)a2 >> -*(_BYTE *)(a2 + 8);
  v12 = *(_QWORD *)a2 & (v9 - 1);
  if ( (unsigned int)v11 >= 0xA )
  {
    if ( (unsigned int)v11 >= 0x64 )
    {
      if ( (unsigned int)v11 >= 0x3E8 )
      {
        if ( (unsigned int)v11 >= 0x2710 )
        {
          if ( (unsigned int)v11 >= 0x186A0 )
          {
            if ( (unsigned int)v11 >= 0xF4240 )
            {
              if ( (unsigned int)v11 >= 0x989680 )
                v13 = 9 - ((unsigned int)v11 < 0x5F5E100);
              else
                v13 = 7;
            }
            else
            {
              v13 = 6;
            }
          }
          else
          {
            v13 = 5;
          }
        }
        else
        {
          v13 = 4;
        }
      }
      else
      {
        v13 = 3;
      }
    }
    else
    {
      v13 = 2;
    }
  }
  else
  {
    v13 = 1;
  }
  v14 = 0LL;
  v15 = 0;
  *a5 = 0;
  do
  {
    LOBYTE(v16) = 0;
    if ( v13 == 1 )
    {
      v16 = v11;
      LODWORD(v11) = 0;
    }
    else
    {
      switch ( v13 )
      {
        case 2:
          v16 = (unsigned int)v11 / 0xA;
          v17 = -10 * ((unsigned int)v11 / 0xA);
          break;
        case 3:
          v16 = (unsigned int)v11 / 0x64;
          v17 = -100 * ((unsigned int)v11 / 0x64);
          break;
        case 4:
          v16 = (unsigned int)v11 / 0x3E8;
          v17 = -1000 * ((unsigned int)v11 / 0x3E8);
          break;
        case 5:
          v16 = (unsigned int)v11 / 0x2710;
          v17 = -10000 * ((unsigned int)v11 / 0x2710);
          break;
        case 6:
          v16 = (unsigned int)v11 / 0x186A0;
          v17 = -100000 * ((unsigned int)v11 / 0x186A0);
          break;
        case 7:
          v16 = (unsigned int)v11 / 0xF4240;
          v17 = -1000000 * ((unsigned int)v11 / 0xF4240);
          break;
        case 8:
          v16 = (unsigned int)v11 / 0x989680;
          v17 = -10000000 * ((unsigned int)v11 / 0x989680);
          break;
        case 9:
          v16 = (unsigned int)v11 / 0x5F5E100;
          v17 = -100000000 * ((unsigned int)v11 / 0x5F5E100);
          break;
        default:
          goto LABEL_37;
      }
      LODWORD(v11) = v17 + v11;
    }
    if ( !v16 )
    {
LABEL_37:
      v18 = v15;
      if ( !v15 )
        goto LABEL_39;
    }
    v18 = v15 + 1;
    *a5 = v15 + 1;
    *(_BYTE *)(v15 + a4) = v16 + 48;
LABEL_39:
    --v13;
    if ( v12 + ((unsigned __int64)(unsigned int)v11 << v6) <= a3 )
    {
      v21 = v18;
      v12 += (unsigned __int64)(unsigned int)v11 << v6;
      v23 = v8;
      *a6 += v13;
      v9 = qword_1803403D0[v13] << v6;
      return sub_1800DF0AC(a4, v21, a3, v12, v9, v23);
    }
    v15 = v18;
  }
  while ( v13 > 0 );
  do
  {
    v19 = 10 * v12;
    a3 *= 10LL;
    if ( (unsigned __int8)(v19 >> v6) || v18 )
    {
      v20 = v18++;
      *a5 = v18;
      *(_BYTE *)(v20 + a4) = (v19 >> v6) + 48;
    }
    v12 = (v9 - 1) & v19;
    --v13;
    v21 = v18;
  }
  while ( v12 >= a3 );
  *a6 += v13;
  v22 = -v13;
  if ( v22 < 20 )
    v14 = qword_1803403D0[v22];
  v23 = v8 * v14;
  return sub_1800DF0AC(a4, v21, a3, v12, v9, v23);
}

/*
 * XREFs of sub_1C003DBB8 @ 0x1C003DBB8
 * Callers:
 *     sub_1C003EB50 @ 0x1C003EB50 (sub_1C003EB50.c)
 * Callees:
 *     sub_1C0002CE0 @ 0x1C0002CE0 (sub_1C0002CE0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C003F790 @ 0x1C003F790 (sub_1C003F790.c)
 *     sub_1C003F7D8 @ 0x1C003F7D8 (sub_1C003F7D8.c)
 */

__int64 __fastcall sub_1C003DBB8(__int64 a1, int *a2, unsigned int *a3, unsigned int *a4)
{
  int *v4; // r14
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  int v16; // r8d
  _DWORD *v17; // rax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 result; // rax

  v4 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v4, *v4, 0x4F444648u);
  a2[5] = sub_1C003F790(a4[12]);
  a2[6] = sub_1C003F7D8(a4[11]);
  a2[2] = sub_1C003F790(a3[12]);
  v9 = sub_1C003F7D8(a3[11]);
  v10 = *a2;
  a2[3] = v9;
  v11 = v10 - 101;
  if ( !v11 )
  {
    a2[4] = sub_1C003F790(a4[5]);
    a2[1] = sub_1C003F790(a3[5]);
    goto LABEL_19;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
          goto LABEL_19;
        a2[4] = sub_1C003F790(a4[9]);
        v15 = sub_1C003F790(a3[9]);
        v16 = 5;
      }
      else
      {
        a2[4] = sub_1C003F790(a4[8]);
        v15 = sub_1C003F790(a3[8]);
        v16 = 4;
      }
    }
    else
    {
      a2[4] = sub_1C003F790(a4[7]);
      v15 = sub_1C003F790(a3[7]);
      v16 = 3;
    }
  }
  else
  {
    a2[4] = sub_1C003F790(a4[6]);
    v15 = sub_1C003F790(a3[6]);
    v16 = 2;
  }
  a2[1] = v15;
  v17 = sub_1C0002CE0(a1, v4 + 426, v16);
  if ( !v17 )
    goto LABEL_19;
  v18 = v17[2];
  if ( !v18 )
  {
    *((_WORD *)a2 + 16) = 257;
    goto LABEL_20;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
LABEL_19:
    *((_WORD *)a2 + 16) = 0;
    goto LABEL_20;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    if ( v20 == 1 )
      *((_WORD *)a2 + 16) = 1;
  }
  else
  {
    *((_WORD *)a2 + 16) = 256;
  }
LABEL_20:
  result = sub_1C003F7D8((unsigned int)v4[421]);
  a2[7] = result;
  return result;
}

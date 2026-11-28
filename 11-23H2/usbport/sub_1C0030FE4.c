/*
 * XREFs of sub_1C0030FE4 @ 0x1C0030FE4
 * Callers:
 *     sub_1C0007EF0 @ 0x1C0007EF0 (sub_1C0007EF0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0012818 @ 0x1C0012818 (sub_1C0012818.c)
 *     sub_1C0030F84 @ 0x1C0030F84 (sub_1C0030F84.c)
 */

__int64 __fastcall sub_1C0030FE4(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  int *v6; // r14
  int v7; // r12d
  int *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // r10d
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // ecx
  __int64 result; // rax
  __int64 v20; // r8
  unsigned int v21; // edx
  __int64 v22; // rcx
  unsigned int v23; // r8d
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // edx
  __int64 v29; // r8
  __int64 v30; // rcx
  int v31; // eax
  unsigned int j; // r14d
  __int64 v33; // rbp
  int v34; // eax
  unsigned int v35; // r13d
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // eax
  unsigned int v40; // eax
  int v41; // r8d
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  int v46; // eax
  int v47; // edx
  unsigned int i; // [rsp+20h] [rbp-68h]
  unsigned int v49; // [rsp+28h] [rbp-60h]
  __int64 v50; // [rsp+30h] [rbp-58h]
  unsigned int v52; // [rsp+98h] [rbp+10h] BYREF
  ULONG_PTR v53; // [rsp+A0h] [rbp+18h]
  unsigned int v54; // [rsp+A8h] [rbp+20h] BYREF

  v53 = a3;
  v52 = 0;
  v54 = 0;
  sub_1C00117B0(a3, *(_DWORD *)(a3 + 48), 0x43787254u);
  v6 = *(int **)(a3 + 256);
  v7 = *(_DWORD *)(a3 + 108) & 4;
  sub_1C00117B0((ULONG_PTR)v6, *v6, 0x48766544u);
  v8 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v8, *v8, 0x4F444648u);
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(unsigned int *)(a3 + 520);
  v11 = *(_QWORD *)(a3 + 512);
  v50 = a3 + 896;
  v49 = *(_DWORD *)(a3 + 520);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v12 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v12 = 1330858345;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = v11;
  }
  *(_DWORD *)v11 = 1668248393;
  *(_DWORD *)(v11 + 4) = *(_DWORD *)(a2 + 132);
  *(_QWORD *)(v11 + 8) = *(_QWORD *)(a3 + 912);
  v13 = sub_1C0012818((__int64)v8);
  v14 = *(_QWORD *)(a1 + 64);
  v15 = 0;
  v16 = v13;
  if ( *(_QWORD *)(v14 + 40) )
  {
    v17 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v17 = 1715696489;
    *(_QWORD *)(v17 + 8) = v13;
    *(_QWORD *)(v17 + 16) = *(unsigned int *)(a2 + 128);
    *(_QWORD *)(v17 + 24) = v11;
  }
  v18 = *(_DWORD *)(a2 + 128);
  if ( v13 - v18 < 0x7FFFFFFF )
  {
    v6[80] += v13 - v18;
    v8[1338] += v13 - *(_DWORD *)(a2 + 128);
  }
  if ( v7 )
  {
    i = 3072;
    if ( (unsigned int)v10 > 8 || ((*(_BYTE *)(v11 + 4) * (_BYTE)v10) & 7) != 0 )
    {
      *(_DWORD *)(a2 + 128) = 0;
      result = 2147484416LL;
      *(_DWORD *)(v11 + 4) = 0;
      return result;
    }
    v20 = *(_QWORD *)(a1 + 64);
    v21 = *(_DWORD *)(a2 + 128) + ((unsigned int)(*(_DWORD *)(a2 + 132) * v10) >> 3);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v22 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v22 = 1685218672;
      *(_QWORD *)(v22 + 8) = v10;
      *(_QWORD *)(v22 + 16) = v21;
      *(_QWORD *)(v22 + 24) = a3;
    }
    v23 = 0;
    if ( ((*(_DWORD *)(a2 + 132) * (_DWORD)v10) & 0xFFFFFFF8) != 0 )
    {
      do
      {
        if ( (_DWORD)v16 - *(_DWORD *)(a2 + 128) - v23 < 0x7FFFFFFF )
        {
          v24 = v23 * (8 / (unsigned int)v10);
          if ( 8 / (unsigned int)v10 )
          {
            do
            {
              if ( *(_DWORD *)(a2 + 12LL * (v15 + v24) + 148) == -1 )
              {
                *(_DWORD *)(a2 + 12LL * (v15 + v24) + 148) = -1073479680;
                v25 = *(_QWORD *)(a1 + 64);
                if ( *(_QWORD *)(v25 + 40) )
                {
                  v26 = *(_QWORD *)(v25 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
                  *(_DWORD *)v26 = 1702125932;
                  *(_QWORD *)(v26 + 8) = v16;
                  v27 = *(_DWORD *)(a2 + 128);
                  *(_QWORD *)(v26 + 24) = a3;
                  *(_QWORD *)(v26 + 16) = v23 + v27;
                }
              }
              ++v15;
            }
            while ( v15 < 8 / (unsigned int)v10 );
          }
          v15 = 0;
        }
        ++v23;
      }
      while ( v23 < (unsigned int)(*(_DWORD *)(a2 + 132) * v10) >> 3 );
    }
  }
  else
  {
    v28 = 0;
    for ( i = 1023; v28 < *(_DWORD *)(a2 + 132); ++v28 )
    {
      if ( (_DWORD)v16 - *(_DWORD *)(a2 + 128) - v28 < 0x7FFFFFFF && *(_DWORD *)(a2 + 12LL * v28 + 148) == -1 )
      {
        *(_DWORD *)(a2 + 12LL * v28 + 148) = -1073479680;
        v29 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v29 + 40) )
        {
          v30 = *(_QWORD *)(v29 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
          *(_DWORD *)v30 = 1702125932;
          *(_QWORD *)(v30 + 8) = v16;
          v31 = *(_DWORD *)(a2 + 128);
          *(_QWORD *)(v30 + 24) = a3;
          *(_QWORD *)(v30 + 16) = v28 + v31;
        }
      }
    }
  }
  for ( j = 0; j < *(_DWORD *)(v11 + 4); *(_DWORD *)(v11 + v33 + 36) = v46 )
  {
    v33 = 56LL * j;
    v34 = *(_DWORD *)(a2 + 12LL * j + 148);
    if ( v34 != -1 )
      *(_DWORD *)(v11 + v33 + 32) = v34;
    *(_OWORD *)(v11 + v33 + 16) = 0LL;
    *(_OWORD *)(v11 + v33 + 32) = 0LL;
    *(_OWORD *)(v11 + v33 + 48) = 0LL;
    *(_QWORD *)(v11 + v33 + 64) = 0LL;
    v35 = *(_DWORD *)(a2 + 12LL * j + 140);
    v36 = sub_1C0030F84(v50, v35, &v54);
    v37 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = *(_QWORD *)(v37 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
      *(_DWORD *)v38 = 1026581097;
      *(_QWORD *)(v38 + 8) = *(unsigned int *)(a2 + 12LL * j + 140);
      *(_QWORD *)(v38 + 16) = v54;
      *(_QWORD *)(v38 + 24) = j;
      v35 = *(_DWORD *)(a2 + 12LL * j + 140);
    }
    if ( j == *(_DWORD *)(v11 + 4) - 1 )
      v39 = *(_DWORD *)(v53 + 356);
    else
      v39 = *(_DWORD *)(a2 + 12LL * (j + 1) + 140);
    v40 = v39 - v35;
    if ( v40 > i )
      v40 = i;
    *(_DWORD *)(v11 + v33 + 16) = v40;
    v41 = *(_DWORD *)(a2 + 128);
    if ( v7 )
    {
      *(_DWORD *)(v11 + v33 + 28) = j % (8 / v49);
      v42 = v41 + j / (8 / v49);
    }
    else
    {
      v42 = v41 + j;
    }
    *(_DWORD *)(v11 + v33 + 24) = v42;
    sub_1C0030F84(v50, *(_DWORD *)(v11 + v33 + 16) - 1 + *(_DWORD *)(a2 + 12LL * j + 140), &v52);
    v43 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v43 + 40) )
    {
      v44 = *(_QWORD *)(v43 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
      v45 = v52;
      *(_DWORD *)v44 = 1026646633;
      *(_QWORD *)(v44 + 8) = *(unsigned int *)(a2 + 12LL * j + 140);
      *(_QWORD *)(v44 + 16) = v45;
      *(_QWORD *)(v44 + 24) = (unsigned int)(*(_DWORD *)(a2 + 12LL * j + 140) + *(_DWORD *)(v11 + v33 + 16));
    }
    else
    {
      LODWORD(v45) = v52;
    }
    *(_QWORD *)(v11 + v33 + 48) = v36;
    if ( v54 == (_DWORD)v45 )
    {
      *(_DWORD *)(v11 + v33 + 40) = *(_DWORD *)(v11 + v33 + 16);
      v46 = 1;
    }
    else
    {
      v47 = 4096 - (v36 & 0xFFF);
      *(_DWORD *)(v11 + v33 + 40) = v47;
      *(_QWORD *)(v11 + v33 + 64) = *(_QWORD *)(v50 + 24LL * (unsigned int)v45 + 32);
      *(_DWORD *)(v11 + v33 + 56) = *(_DWORD *)(v11 + v33 + 16) - v47;
      v46 = 2;
    }
    ++j;
  }
  return 0LL;
}

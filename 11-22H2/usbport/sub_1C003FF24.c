/*
 * XREFs of sub_1C003FF24 @ 0x1C003FF24
 * Callers:
 *     sub_1C0040750 @ 0x1C0040750 (sub_1C0040750.c)
 *     sub_1C0040BB0 @ 0x1C0040BB0 (sub_1C0040BB0.c)
 * Callees:
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C00354C4 @ 0x1C00354C4 (sub_1C00354C4.c)
 *     sub_1C0040650 @ 0x1C0040650 (sub_1C0040650.c)
 */

__int64 __fastcall sub_1C003FF24(
        __int64 a1,
        ULONG_PTR a2,
        _QWORD *a3,
        ULONG_PTR a4,
        __int64 a5,
        ULONG_PTR *a6,
        char a7)
{
  int v7; // edx
  __int64 v8; // rdi
  char *v10; // rbx
  ULONG_PTR *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int16 v15; // r14
  __int16 v16; // r15
  __int64 v17; // rax
  unsigned __int8 *v18; // r13
  __int64 v19; // rsi
  _QWORD *v20; // r14
  __int64 v21; // r15
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 Pool2; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  char v30; // al
  __int64 v31; // r8
  unsigned __int8 *v32; // r8
  _DWORD *v33; // r9
  __int64 v34; // r14
  __int64 v35; // r10
  __int64 v36; // r13
  __int64 v37; // rax
  unsigned __int16 *v38; // rdx
  unsigned __int8 *v39; // rsi
  __int64 v40; // r11
  __int64 v41; // rcx
  ULONG_PTR v42; // r11
  unsigned __int16 v43; // ax
  unsigned __int8 v44; // al
  unsigned int v45; // r10d
  unsigned int v46; // r9d
  int v47; // r11d
  __int64 v48; // rsi
  __int64 v49; // r8
  char *v50; // rdx
  __int64 v51; // r9
  __int64 v52; // rcx
  __int64 v53; // r14
  ULONG_PTR v54; // rcx
  ULONG_PTR v55; // rdx
  int v56; // eax
  int v57; // eax
  int v58; // eax
  unsigned __int16 v59; // ax
  unsigned __int16 v60; // ax
  int v61; // eax
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // rcx
  ULONG_PTR v65; // rdi
  __int64 v66; // rsi
  __int16 v68; // [rsp+40h] [rbp-38h]
  int v69; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v70; // [rsp+48h] [rbp-30h]
  _WORD v71[4]; // [rsp+50h] [rbp-28h] BYREF
  char *v72; // [rsp+58h] [rbp-20h]
  unsigned __int8 *v73; // [rsp+60h] [rbp-18h]
  char v77; // [rsp+D8h] [rbp+60h]

  v7 = *(_DWORD *)a4;
  v8 = a5;
  v10 = 0LL;
  v69 = 0;
  v72 = 0LL;
  a7 = 0;
  v77 = 0;
  sub_1C00117B0(a4, v7, 0x48676643u);
  v12 = a6;
  if ( *a6 )
  {
    sub_1C00117B0(*a6, *(_DWORD *)*a6, 0x48786649u);
    v12 = a6;
  }
  v13 = a3[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1179218031;
    *(_QWORD *)(v14 + 8) = *(unsigned __int8 *)(a5 + 2);
    *(_QWORD *)(v14 + 16) = *(unsigned __int8 *)(a5 + 3);
    *(_QWORD *)(v14 + 24) = *v12;
  }
  v15 = *(unsigned __int8 *)(a5 + 3);
  v16 = *(unsigned __int8 *)(a5 + 2);
  LOBYTE(v12) = *(_BYTE *)(a5 + 3);
  LOBYTE(v13) = *(_BYTE *)(a5 + 2);
  v17 = sub_1C0040650(*(_QWORD *)(a4 + 8), v13, v12, &a7);
  v73 = (unsigned __int8 *)v17;
  v18 = (unsigned __int8 *)v17;
  if ( !v17 )
  {
    sub_1C00354C4(a3, 0, 0LL);
    KeBugCheckEx(0xFEu, 1uLL, a2, 0LL, 0LL);
  }
  v19 = *(unsigned __int8 *)(v17 + 4);
  v70 = v19;
  v68 = 24 * (v19 + 1);
  if ( a7 )
  {
    v71[1] = v15;
    v20 = a3;
    v71[2] = v16;
    v21 = 0LL;
    v71[0] = 2817;
    v71[3] = 0;
    v22 = sub_1C0010F20(a2, (__int64)a3, (unsigned __int8 *)v71, 0LL, 0, 0LL, &v69);
    v23 = a3[8];
    if ( *(_QWORD *)(v23 + 40) )
    {
      v24 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v24 = 1179215219;
      *(_QWORD *)(v24 + 8) = v22;
      *(_QWORD *)(v24 + 16) = *(unsigned __int8 *)(a5 + 3);
      *(_QWORD *)(v24 + 24) = *(unsigned __int8 *)(a5 + 2);
    }
    if ( v69 < 0 )
      goto LABEL_79;
  }
  else
  {
    v20 = a3;
    v21 = 0LL;
  }
  v10 = (char *)*a6;
  v72 = v10;
  if ( !v10 )
  {
    v10 = 0LL;
    v72 = 0LL;
    Pool2 = ExAllocatePool2(64LL, (unsigned int)(48 * v19 + 40), 1885500277LL);
    if ( !Pool2 )
    {
      v69 = -1073737728;
      goto LABEL_79;
    }
    v72 = (char *)Pool2;
    v10 = (char *)Pool2;
    if ( (_DWORD)v19 )
    {
      v26 = Pool2 + 40;
      v27 = v19;
      do
      {
        *(_QWORD *)(v26 + 24) = 0LL;
        *(_DWORD *)v26 = 1215326544;
        *(_DWORD *)(v26 + 12) = 1;
        v26 += 48LL;
        --v27;
      }
      while ( v27 );
    }
    v77 = 1;
  }
  v28 = v20[8];
  if ( *(_QWORD *)(v28 + 40) )
  {
    v29 = *(_QWORD *)(v28 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
    *(_DWORD *)v29 = 1179215977;
    *(_QWORD *)(v29 + 8) = v10;
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_QWORD *)(v29 + 24) = 0LL;
  }
  v30 = a7;
  *(_DWORD *)v10 = 1215850057;
  v10[24] = v30;
  *(_DWORD *)(a5 + 16) = v18[4];
  *(_BYTE *)(a5 + 4) = v18[5];
  *(_BYTE *)(a5 + 5) = v18[6];
  *(_BYTE *)(a5 + 6) = v18[7];
  *(_BYTE *)(a5 + 7) = 0;
  v31 = *v18;
  v69 = 0;
  v32 = &v18[v31];
  *(_QWORD *)(v10 + 28) = *(_QWORD *)v18;
  v10[36] = v18[8];
  if ( (_DWORD)v19 )
  {
    v33 = (_DWORD *)(a5 + 44);
    v34 = 0LL;
    v35 = 0LL;
    v36 = v19;
    do
    {
      while ( v32[1] != 5 )
      {
        v37 = *v32;
        if ( !(_BYTE)v37 )
          break;
        v32 += v37;
      }
      *(_DWORD *)&v10[v35 + 52] = 1;
      v38 = (unsigned __int16 *)(v32 + 4);
      *(_QWORD *)&v10[v35 + 64] = 0LL;
      v39 = v32;
      *(_DWORD *)&v10[v35 + 56] = *v33;
      if ( (*v33 & 1) != 0 )
        *v38 = *((_WORD *)v33 - 10);
      *(_DWORD *)&v10[v35 + 44] = *(_DWORD *)v32;
      *(_WORD *)&v10[v35 + 48] = *((_WORD *)v32 + 2);
      v10[v35 + 50] = v32[6];
      v40 = a3[8];
      v32 += *v32;
      if ( *(_QWORD *)(v40 + 40) )
      {
        v41 = *(_QWORD *)(v40 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
        *(_DWORD *)v41 = 1179218025;
        *(_QWORD *)(v41 + 8) = v10;
        *(_QWORD *)(v41 + 16) = v34;
        *(_QWORD *)(v41 + 24) = &v10[v21 + 40];
      }
      v42 = a2;
      *((_BYTE *)v33 - 18) = v39[2];
      *(v33 - 4) = dword_1C00440E0[v39[3] & 3];
      v43 = *v38;
      if ( *(_WORD *)(a2 + 134) < 0x250u )
        v43 = (v43 & 0x7FF) * (((v43 >> 11) & 3) + 1);
      *((_WORD *)v33 - 10) = v43;
      ++v34;
      v44 = v39[6];
      v21 += 48LL;
      *(_QWORD *)(v33 - 3) = -1LL;
      v35 += 48LL;
      *((_BYTE *)v33 - 17) = v44;
      v33 += 6;
      --v36;
    }
    while ( v36 );
    v8 = a5;
    LODWORD(v21) = 0;
    v18 = v73;
    v20 = a3;
  }
  else
  {
    v42 = a2;
  }
  if ( !v69 )
  {
    v45 = v18[4];
    v46 = 0;
    if ( (_BYTE)v45 )
    {
      v47 = *(_DWORD *)(v42 + 128);
      do
      {
        v48 = v46;
        v49 = 48LL * v46;
        if ( v47 )
        {
          if ( v47 == 1 )
          {
            v50 = &v10[v49 + 47];
            switch ( *v50 & 3 )
            {
              case 0:
                goto LABEL_60;
              case 1:
                v59 = 1023;
                break;
              case 2:
LABEL_60:
                if ( !*(_WORD *)&v10[v49 + 48] )
                  goto LABEL_45;
LABEL_61:
                v59 = 64;
                break;
              case 3:
                goto LABEL_61;
              default:
                goto LABEL_45;
            }
            if ( *(_WORD *)&v10[v49 + 48] > v59 )
              goto LABEL_45;
          }
        }
        else
        {
          v50 = &v10[v49 + 47];
          if ( (*v50 & 3) != 0 && (*v50 & 3) != 3 || (v60 = *(_WORD *)&v10[v49 + 48], v60 > 8u) || !v60 )
          {
LABEL_45:
            v51 = v20[8];
            v69 = -2147482880;
            if ( *(_QWORD *)(v51 + 40) )
            {
              v52 = *(_QWORD *)(v51 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
              *(_DWORD *)v52 = 1179219561;
              *(_QWORD *)(v52 + 8) = v48;
              *(_QWORD *)(v52 + 16) = (unsigned __int8)*v50;
              *(_QWORD *)(v52 + 24) = *(unsigned __int16 *)&v10[v49 + 48];
              if ( !v69 )
                break;
            }
            goto LABEL_79;
          }
        }
        ++v46;
      }
      while ( v46 < v45 );
    }
    if ( !v18[4] )
      goto LABEL_79;
    do
    {
      v53 = 48LL * (unsigned int)v21;
      if ( (int)sub_1C0015EE0((int *)a2, (__int64)a3, (__int64)&v10[v53 + 40], &v69, 0) < 0 )
      {
        sub_1C00139F0(a1, v69);
        break;
      }
      *(_QWORD *)(v8 + 24LL * (unsigned int)v21 + 32) = &v10[v53 + 40];
      v54 = *(_QWORD *)&v10[v53 + 64];
      if ( v54 != 235802126 )
      {
        v55 = sub_1C00117CC(v54);
        v56 = *(_DWORD *)(v55 + 444);
        if ( v56 )
        {
          v57 = v56 - 1;
          if ( v57 )
          {
            v58 = v57 - 1;
            if ( v58 )
            {
              if ( v58 == 1 )
              {
                if ( *(_DWORD *)(v55 + 432) == 2 )
                {
                  if ( *(_BYTE *)(v8 + 24LL * (unsigned int)v21 + 27) > 6u )
                    *(_BYTE *)(v8 + 24LL * (unsigned int)v21 + 27) = 6;
                }
                else
                {
                  *(_BYTE *)(v8 + 24LL * (unsigned int)v21 + 27) = *(_BYTE *)(v55 + 430);
                }
                *(_DWORD *)(v8 + 24LL * (unsigned int)v21 + 40) = 0x400000;
                *(_DWORD *)(v55 + 320) = 0x400000;
              }
              goto LABEL_76;
            }
            v61 = 0x400000;
          }
          else
          {
            v61 = 0x10000;
          }
        }
        else
        {
          v62 = *(unsigned __int16 *)(v55 + 428);
          if ( *(_DWORD *)(v55 + 432) == 2 )
            v61 = v62 << 10;
          else
            v61 = v62 << 8;
        }
        *(_DWORD *)(v8 + 24LL * (unsigned int)v21 + 40) = v61;
        *(_DWORD *)(v55 + 320) = v61;
      }
LABEL_76:
      LODWORD(v21) = v21 + 1;
    }
    while ( (unsigned int)v21 < v73[4] );
  }
LABEL_79:
  v63 = a3[8];
  if ( *(_QWORD *)(v63 + 40) )
  {
    v64 = *(_QWORD *)(v63 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v63 + 24)) & *(_DWORD *)(v63 + 32));
    *(_DWORD *)v64 = 1682327919;
    *(_QWORD *)(v64 + 8) = *(unsigned __int8 *)(v8 + 2);
    *(_QWORD *)(v64 + 16) = *(unsigned __int8 *)(v8 + 3);
    *(_QWORD *)(v64 + 24) = v69;
  }
  if ( v69 < 0 )
  {
    if ( v10 )
    {
      if ( v70 )
      {
        v65 = (ULONG_PTR)(v10 + 40);
        v66 = v70;
        do
        {
          sub_1C0019D74((int *)a2, a3, v65);
          v65 += 48LL;
          --v66;
        }
        while ( v66 );
        v10 = v72;
      }
      if ( v77 )
        ExFreePoolWithTag(v10, 0x70627375u);
    }
  }
  else
  {
    *(_QWORD *)(v8 + 8) = v10;
    *a6 = (ULONG_PTR)v10;
    *(_WORD *)v8 = v68;
  }
  return (unsigned int)v69;
}

/*
 * XREFs of sub_1C000B980 @ 0x1C000B980
 * Callers:
 *     sub_1C0007EF0 @ 0x1C0007EF0 (sub_1C0007EF0.c)
 *     sub_1C0008C60 @ 0x1C0008C60 (sub_1C0008C60.c)
 *     sub_1C000A870 @ 0x1C000A870 (sub_1C000A870.c)
 * Callees:
 *     sub_1C0003714 @ 0x1C0003714 (sub_1C0003714.c)
 *     sub_1C00063D0 @ 0x1C00063D0 (sub_1C00063D0.c)
 *     sub_1C000B220 @ 0x1C000B220 (sub_1C000B220.c)
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 *     sub_1C0015E08 @ 0x1C0015E08 (sub_1C0015E08.c)
 *     sub_1C002CE64 @ 0x1C002CE64 (sub_1C002CE64.c)
 */

__int64 __fastcall sub_1C000B980(__int64 a1, __int64 a2, ULONG_PTR a3, char a4)
{
  __int64 v5; // r8
  __int64 v9; // rcx
  ULONG_PTR v10; // rsi
  ULONG_PTR v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  _DWORD *v25; // rax
  int v26; // ecx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // rcx
  _DWORD *v32; // rax
  int v33; // ecx
  __int64 v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rcx
  _QWORD *v37; // rdx
  unsigned __int16 *v38; // r8
  int v39; // r9d
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v45; // [rsp+30h] [rbp-58h]
  int v46; // [rsp+38h] [rbp-50h]
  int v47; // [rsp+40h] [rbp-48h]
  __int128 v48; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v49; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  v49 = 0;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v9 = 811758963;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a3;
  }
  v10 = *(_QWORD *)(a3 + 440);
  if ( *(_DWORD *)(v10 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x66725045uLL, 0LL);
  v11 = *(_QWORD *)(v10 + 24);
  if ( *(_DWORD *)(v11 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x50456368uLL, 0LL);
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 828536179;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = *(int *)(v11 + 96);
    *(_QWORD *)(v13 + 24) = a3;
  }
  switch ( *(_DWORD *)(v11 + 96) )
  {
    case 2:
    case 3:
      goto LABEL_18;
    case 4:
      sub_1C000BF50(a1, v11, 16LL, a3, &v49, 0LL);
      v16 = v49;
      goto LABEL_20;
    case 7:
    case 0xB:
LABEL_18:
      v16 = 5LL;
      break;
    default:
      v14 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v15 = 845313395;
        *(_QWORD *)(v15 + 8) = a2;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = a3;
      }
      v16 = 1LL;
      break;
  }
  v49 = v16;
LABEL_20:
  v17 = *(_QWORD *)(a1 + 64);
  if ( (_DWORD)v16 )
  {
    if ( (_DWORD)v16 != 1 )
    {
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 1700951411;
        *(_QWORD *)(v18 + 8) = (int)v49;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = a3;
        v16 = v49;
      }
      if ( *(_QWORD *)(v11 + 304) == v11 + 304 )
        goto LABEL_28;
      v19 = (_QWORD *)(a3 + 280);
      v20 = *(_QWORD *)(a3 + 280);
      if ( *(_QWORD *)(v20 + 8) == a3 + 280 )
      {
        v17 = *(_QWORD *)(a3 + 288);
        if ( *(_QWORD **)v17 == v19 )
        {
          *(_QWORD *)v17 = v20;
          *(_QWORD *)(v20 + 8) = v17;
          v16 = v49;
          *v19 = 0LL;
          *(_QWORD *)(a3 + 288) = 0LL;
LABEL_28:
          if ( a4 )
          {
            v21 = sub_1C0015E08(v16, v17, v12);
            v22 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v22 + 40) )
            {
              v23 = *(_QWORD *)(v22 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
              *(_DWORD *)v23 = 1164080499;
              *(_QWORD *)(v23 + 8) = (int)v49;
              *(_QWORD *)(v23 + 16) = v21;
              *(_QWORD *)(v23 + 24) = a3;
            }
            sub_1C0003714(a1, a2, a3, v21, 8, 11);
          }
          else
          {
            sub_1C00063D0(a1, v17, a3, 26, 11);
          }
          goto LABEL_61;
        }
      }
LABEL_64:
      __fastfail(3u);
    }
    if ( *(_QWORD *)(v17 + 40) )
    {
      v24 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v24 = 812929908;
      *(_QWORD *)(v24 + 8) = a3;
      *(_QWORD *)(v24 + 16) = 9LL;
      *(_QWORD *)(v24 + 24) = 4LL;
    }
    v25 = *(_DWORD **)(a1 + 64);
    if ( *v25 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v25, 0x4F444648uLL, 0LL);
    v26 = *(_DWORD *)(a3 + 112);
    if ( v26 != 1 && v26 != 4 )
      ++v25[1092];
    v27 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v27;
    v27 *= 2LL;
    *(_DWORD *)(a3 + 8 * v27 + 620) = 9;
    *(_DWORD *)(a3 + 8 * v27 + 624) = *(_DWORD *)(a3 + 112);
    v28 = (_QWORD *)(v11 + 304);
    *(_DWORD *)(a3 + 8 * v27 + 628) = 4;
    *(_DWORD *)(a3 + 112) = 4;
    if ( (_QWORD *)*v28 == v28 )
    {
      v29 = *(_QWORD **)(v11 + 312);
      v30 = (_QWORD *)(a3 + 280);
      if ( (_QWORD *)*v29 == v28 )
      {
        *v30 = v28;
        *(_QWORD *)(a3 + 288) = v29;
        *v29 = v30;
        *(_QWORD *)(v11 + 312) = v30;
        goto LABEL_61;
      }
      goto LABEL_64;
    }
  }
  else
  {
    if ( *(_QWORD *)(v17 + 40) )
    {
      v31 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v31 = 812929908;
      *(_QWORD *)(v31 + 8) = a3;
      *(_QWORD *)(v31 + 16) = 7LL;
      *(_QWORD *)(v31 + 24) = 7LL;
    }
    v32 = *(_DWORD **)(a1 + 64);
    if ( *v32 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v32, 0x4F444648uLL, 0LL);
    v33 = *(_DWORD *)(a3 + 112);
    if ( v33 == 1 || v33 == 4 )
      --v32[1092];
    v34 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v34;
    v34 *= 2LL;
    *(_DWORD *)(a3 + 8 * v34 + 620) = 7;
    *(_DWORD *)(a3 + 8 * v34 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v34 + 628) = 7;
    *(_DWORD *)(a3 + 112) = 7;
    if ( *(_QWORD *)(v11 + 304) != v11 + 304 )
    {
      v35 = (_QWORD *)(a3 + 280);
      v36 = *(_QWORD *)(a3 + 280);
      if ( *(_QWORD *)(v36 + 8) != a3 + 280 )
        goto LABEL_64;
      v37 = *(_QWORD **)(a3 + 288);
      if ( (_QWORD *)*v37 != v35 )
        goto LABEL_64;
      *v37 = v36;
      *(_QWORD *)(v36 + 8) = v37;
      *v35 = 0LL;
      *(_QWORD *)(a3 + 288) = 0LL;
    }
    if ( dword_1C0049790 && dword_1C0049794 && (dword_1C0049798 & 2) != 0 )
    {
      v38 = *(unsigned __int16 **)(a3 + 232);
      v39 = *(_DWORD *)(a3 + 108);
      v47 = *(unsigned __int16 *)(v11 + 426);
      v46 = v38[1];
      v45 = *(unsigned __int16 *)(v11 + 424);
      v48 = xmmword_1C0044110;
      sub_1C002CE64(
        130,
        (unsigned int)&v48,
        (_DWORD)v38,
        v39,
        "Scheduling URB %p: devaddr=%d, func=%d, endpoint=%d",
        v38,
        v45,
        v46,
        v47);
    }
    v40 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v40 + 40) )
    {
      v41 = *(_QWORD *)(v40 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
      *(_DWORD *)v41 = 1952609651;
      *(_QWORD *)(v41 + 8) = a3;
      *(_QWORD *)(v41 + 16) = *(unsigned int *)(a3 + 132);
      *(_QWORD *)(v41 + 24) = 0LL;
    }
    sub_1C000B220(a1, a3 + 136, a3, *(_DWORD *)(a3 + 132));
  }
LABEL_61:
  v42 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v42 + 40) )
  {
    v43 = *(_QWORD *)(v42 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
    *(_DWORD *)v43 = 2019718515;
    *(_QWORD *)(v43 + 8) = a2;
    *(_QWORD *)(v43 + 16) = (int)v49;
    *(_QWORD *)(v43 + 24) = a3;
  }
  return v49;
}

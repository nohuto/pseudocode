/*
 * XREFs of sub_1C000A870 @ 0x1C000A870
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C0008C60 @ 0x1C0008C60 (sub_1C0008C60.c)
 *     sub_1C000B0C0 @ 0x1C000B0C0 (sub_1C000B0C0.c)
 *     sub_1C000B220 @ 0x1C000B220 (sub_1C000B220.c)
 *     sub_1C000B450 @ 0x1C000B450 (sub_1C000B450.c)
 *     sub_1C000B980 @ 0x1C000B980 (sub_1C000B980.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 */

__int64 __fastcall sub_1C000A870(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  _DWORD *v3; // r15
  ULONG_PTR v7; // r13
  __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  ULONG_PTR v12; // r8
  __int64 v13; // rcx
  ULONG_PTR v14; // r8
  __int64 v15; // r9
  bool i; // zf
  ULONG_PTR v17; // rax
  ULONG_PTR v18; // r10
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  ULONG_PTR v26; // r14
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  _QWORD *v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  _DWORD *v35; // rax
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx

  v3 = *(_DWORD **)(a1 + 64);
  if ( *v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  sub_1C000B220(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = *(_QWORD *)(a1 + 64);
  v9 = v3 + 1108;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 812081784;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = a1;
    *(_QWORD *)(v10 + 24) = v3 + 1108;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v11 = *(_QWORD *)(a1 + 64);
  if ( (_QWORD *)*v9 == v9 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v40 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v40 = 828859000;
      *(_QWORD *)(v40 + 8) = a2;
      *(_QWORD *)(v40 + 16) = a1;
      *(_QWORD *)(v40 + 24) = 0LL;
    }
    v12 = 0LL;
  }
  else
  {
    v12 = *v9 - 16LL;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v13 = 845636216;
      *(_QWORD *)(v13 + 8) = v12;
      *(_QWORD *)(v13 + 16) = a1;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v12 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v12;
  if ( v3[634] )
  {
    v41 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v41 + 40) )
    {
      v42 = *(_QWORD *)(v41 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
      *(_DWORD *)v42 = 561013069;
      *(_QWORD *)(v42 + 8) = 0LL;
      *(_QWORD *)(v42 + 16) = 0LL;
      *(_QWORD *)(v42 + 24) = 0LL;
    }
    *(_DWORD *)(a2 + 296) = 0;
    sub_1C00123F0(a1, a3);
    return sub_1C000B450(a1, a2);
  }
  else
  {
    v14 = sub_1C000B0C0(a1, a2);
    for ( i = v14 == 0; ; i = v14 == 0 )
    {
      if ( i )
        goto LABEL_43;
      v17 = *(_QWORD *)(v14 + 440);
      if ( *(_DWORD *)(v17 + 16) != 1718767685 )
        KeBugCheckEx(0xFEu, 6uLL, v17, 0x66725045uLL, 0LL);
      v18 = *(_QWORD *)(v17 + 24);
      if ( *(_DWORD *)(v18 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v18, 0x50456368uLL, 0LL);
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 812671309;
        *(_QWORD *)(v20 + 8) = 0LL;
        *(_QWORD *)(v20 + 16) = v18;
        *(_QWORD *)(v20 + 24) = v14;
      }
      v21 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(v14 + 112) == 1 )
        break;
      if ( *(_DWORD *)(v14 + 112) == 4 )
      {
        if ( *(_QWORD *)(v21 + 40) )
        {
          v22 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v22 = 896557389;
          *(_QWORD *)(v22 + 8) = 0LL;
          *(_QWORD *)(v22 + 16) = v18;
          *(_QWORD *)(v22 + 24) = v14;
        }
        if ( v14 == *(_QWORD *)(v18 + 304) - 280LL )
        {
          LOBYTE(v15) = 1;
          sub_1C000B980(a1, a2, v14, v15);
        }
      }
      else if ( *(_QWORD *)(v21 + 40) )
      {
        v23 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_DWORD *)v23 = 913334605;
        *(_QWORD *)(v23 + 8) = 0LL;
        *(_QWORD *)(v23 + 16) = v18;
        *(_QWORD *)(v23 + 24) = v14;
      }
      v24 = sub_1C000B0C0(a1, a2);
      LOBYTE(v15) = 0;
      v14 = v24;
      if ( *(_DWORD *)v7 != 1869444181 )
        KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
      v25 = MEMORY[0xFFFFF78000000320];
      v26 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v26 + 40) )
      {
        v27 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_QWORD *)(v27 + 8) = SHIDWORD(v25);
        *(_QWORD *)(v27 + 16) = (unsigned int)v25;
        *(_DWORD *)v27 = 1265593716;
        *(_QWORD *)(v27 + 24) = v7;
        v26 = *(_QWORD *)(a1 + 64);
      }
      if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 )
      {
        if ( v25 > *(_QWORD *)(v7 + 40) )
        {
          *(_DWORD *)(v7 + 16) = 2;
          LOBYTE(v15) = 1;
          v26 = *(_QWORD *)(a1 + 64);
        }
        if ( (_BYTE)v15 )
        {
          sub_1C00117B0(v26);
          if ( *(int *)(v26 + 4368) > 0 )
            sub_1C0006490(a1, a2);
LABEL_43:
          *(_DWORD *)(a2 + 296) = 0;
          v39 = *(_QWORD *)(a1 + 64);
          if ( *(_DWORD *)v39 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
          *(_DWORD *)(v39 + 4616) = 0;
          KeReleaseSpinLock((PKSPIN_LOCK)(v39 + 4608), a3);
          return sub_1C000B450(a1, a2);
        }
      }
    }
    if ( *(_QWORD *)(v21 + 40) )
    {
      v28 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v28 = 879780173;
      *(_QWORD *)(v28 + 8) = 0LL;
      *(_QWORD *)(v28 + 16) = v18;
      *(_QWORD *)(v28 + 24) = v14;
    }
    if ( *(_DWORD *)(v14 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v14, 0x43787254uLL, 0LL);
    v29 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v29 + 40) )
    {
      v30 = *(_QWORD *)(v29 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
      *(_DWORD *)v30 = 1164144233;
      *(_QWORD *)(v30 + 8) = v14;
      *(_QWORD *)(v30 + 16) = 0LL;
      *(_QWORD *)(v30 + 24) = v18;
    }
    v31 = *(_QWORD **)(v18 + 296);
    v32 = (_QWORD *)(v14 + 264);
    if ( *v31 != v18 + 288 )
      __fastfail(3u);
    *v32 = v18 + 288;
    *(_QWORD *)(v14 + 272) = v31;
    *v31 = v32;
    *(_QWORD *)(v18 + 296) = v32;
    v33 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v33 + 40) )
    {
      v34 = *(_QWORD *)(v33 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
      *(_DWORD *)v34 = 812929908;
      *(_QWORD *)(v34 + 8) = v14;
      *(_QWORD *)(v34 + 16) = 5LL;
      *(_QWORD *)(v34 + 24) = 2LL;
    }
    v35 = *(_DWORD **)(a1 + 64);
    if ( *v35 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v35, 0x4F444648uLL, 0LL);
    v36 = *(_DWORD *)(v14 + 112);
    if ( v36 == 1 || v36 == 4 )
      --v35[1092];
    v37 = ((unsigned __int8)*(_DWORD *)(v14 + 616) + 1) & 0xF;
    *(_DWORD *)(v14 + 616) = v37;
    v37 *= 2LL;
    *(_DWORD *)(v14 + 8 * v37 + 620) = 5;
    *(_DWORD *)(v14 + 8 * v37 + 624) = *(_DWORD *)(v14 + 112);
    *(_DWORD *)(v14 + 8 * v37 + 628) = 2;
    *(_DWORD *)(v14 + 112) = 2;
    v3[634] = 1;
    return sub_1C0008C60(a1, a2, v14, v18, a3);
  }
}

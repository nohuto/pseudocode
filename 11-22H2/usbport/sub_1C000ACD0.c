/*
 * XREFs of sub_1C000ACD0 @ 0x1C000ACD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C0007B80 @ 0x1C0007B80 (sub_1C0007B80.c)
 *     sub_1C000B0C0 @ 0x1C000B0C0 (sub_1C000B0C0.c)
 *     sub_1C000B220 @ 0x1C000B220 (sub_1C000B220.c)
 *     sub_1C000B450 @ 0x1C000B450 (sub_1C000B450.c)
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00309C8 @ 0x1C00309C8 (sub_1C00309C8.c)
 */

__int64 __fastcall sub_1C000ACD0(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  __int64 v3; // r9
  __int64 v7; // rcx
  _DWORD *v8; // r15
  ULONG_PTR v9; // rbp
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  ULONG_PTR v14; // r8
  __int64 v15; // rcx
  ULONG_PTR v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  ULONG_PTR v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  char v26; // r10
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  ULONG_PTR v37; // rdi
  __int64 v38; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v7 = 812213096;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  v8 = *(_DWORD **)(a1 + 64);
  if ( *v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v8, 0x4F444648uLL, 0LL);
  v9 = a2 + 152;
  sub_1C000B220(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v10 = *(_QWORD *)(a1 + 64);
  v11 = v8 + 1108;
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 812081784;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = a1;
    *(_QWORD *)(v12 + 24) = v8 + 1108;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v13 = *(_QWORD *)(a1 + 64);
  if ( (_QWORD *)*v11 == v11 )
  {
    if ( *(_QWORD *)(v13 + 40) )
    {
      v36 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v36 = 828859000;
      *(_QWORD *)(v36 + 8) = a2;
      *(_QWORD *)(v36 + 16) = a1;
      *(_QWORD *)(v36 + 24) = 0LL;
    }
    v14 = 0LL;
  }
  else
  {
    v14 = *v11 - 16LL;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v15 = 845636216;
      *(_QWORD *)(v15 + 8) = v14;
      *(_QWORD *)(v15 + 16) = a1;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v14 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v14, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v14;
  v16 = sub_1C000B0C0(a1, a2);
  if ( !v16 )
  {
LABEL_28:
    *(_DWORD *)(a2 + 296) = 0;
    v30 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v30 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v30 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v30 + 4608), a3);
    return sub_1C000B450(a1, a2);
  }
  while ( 1 )
  {
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 845767528;
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = 0LL;
    }
    v19 = *(_DWORD *)(v16 + 112);
    switch ( v19 )
    {
      case 7:
        v20 = *(_QWORD *)(v16 + 440);
        if ( *(_DWORD *)(v20 + 16) != 1718767685 )
          KeBugCheckEx(0xFEu, 6uLL, v20, 0x66725045uLL, 0LL);
        v21 = *(_QWORD *)(v20 + 24);
        if ( *(_DWORD *)(v21 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v20 + 24), 0x50456368uLL, 0LL);
        v22 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v22 + 40) )
        {
          v23 = *(_QWORD *)(v22 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
          *(_DWORD *)v23 = 879321960;
          *(_QWORD *)(v23 + 8) = v21;
          *(_QWORD *)(v23 + 16) = 0LL;
          *(_QWORD *)(v23 + 24) = 0LL;
        }
        v24 = v8[1093];
        if ( *(_DWORD *)(v21 + 88) != v24 )
        {
          *(_DWORD *)(v21 + 88) = v24;
          sub_1C000BF50(a1, v21, 14LL, 0LL, 0LL, 0LL);
        }
        break;
      case 8:
        v34 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v34 + 40) )
        {
          v35 = *(_QWORD *)(v34 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
          *(_DWORD *)v35 = 896099176;
          *(_QWORD *)(v35 + 8) = 0LL;
          *(_QWORD *)(v35 + 16) = 0LL;
          *(_QWORD *)(v35 + 24) = 0LL;
        }
        sub_1C0007B80(a1, v16);
        break;
      case 4:
        if ( (v8[330] & 0x40000) != 0 )
        {
          v37 = *(_QWORD *)(a1 + 64);
          sub_1C00117B0(v37);
          if ( *(int *)(v37 + 4368) > 0 )
            sub_1C0006490(a1, (ULONG_PTR)(v8 + 864));
        }
        break;
      case 12:
        sub_1C00309C8(a1, a2, v16, 3221291008LL, 12, 9);
        break;
      default:
        v32 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v32 + 40) )
        {
          v33 = *(_QWORD *)(v32 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
          *(_DWORD *)v33 = 912876392;
          *(_QWORD *)(v33 + 8) = 0LL;
          *(_QWORD *)(v33 + 16) = 0LL;
          *(_QWORD *)(v33 + 24) = 0LL;
        }
        break;
    }
    v25 = sub_1C000B0C0(a1, a2);
    v26 = 0;
    v16 = v25;
    if ( *(_DWORD *)v9 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v9, 0x6F6D7455uLL, 0LL);
    v27 = MEMORY[0xFFFFF78000000320];
    v28 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v28 + 40) )
    {
      v29 = *(_QWORD *)(v28 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
      *(_QWORD *)(v29 + 8) = SHIDWORD(v27);
      *(_QWORD *)(v29 + 16) = (unsigned int)v27;
      *(_DWORD *)v29 = 1265593716;
      *(_QWORD *)(v29 + 24) = v9;
      v28 = *(_QWORD *)(a1 + 64);
    }
    if ( (*(_DWORD *)(v9 + 16) & 0xFFFFFFFD) != 0 )
    {
      if ( v27 > *(_QWORD *)(v9 + 40) )
      {
        *(_DWORD *)(v9 + 16) = 2;
        v26 = 1;
        v28 = *(_QWORD *)(a1 + 64);
      }
      if ( v26 )
        break;
    }
    if ( !v16 )
      goto LABEL_28;
  }
  if ( *(_QWORD *)(v28 + 40) )
  {
    v38 = *(_QWORD *)(v28 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
    *(_DWORD *)v38 = 929653608;
    *(_QWORD *)(v38 + 8) = 0LL;
    *(_QWORD *)(v38 + 16) = 0LL;
    *(_QWORD *)(v38 + 24) = 0LL;
  }
  sub_1C0006490(a1, a2);
  *(_DWORD *)(a2 + 296) = 0;
  sub_1C00123F0(a1, a3);
  return sub_1C000B450(a1, a2);
}

/*
 * XREFs of sub_1C0009D60 @ 0x1C0009D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00035C4 @ 0x1C00035C4 (sub_1C00035C4.c)
 *     sub_1C00063D0 @ 0x1C00063D0 (sub_1C00063D0.c)
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C000B0C0 @ 0x1C000B0C0 (sub_1C000B0C0.c)
 *     sub_1C000B220 @ 0x1C000B220 (sub_1C000B220.c)
 *     sub_1C000B450 @ 0x1C000B450 (sub_1C000B450.c)
 *     sub_1C000CF60 @ 0x1C000CF60 (sub_1C000CF60.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C0009D60(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  ULONG_PTR v3; // r15
  KIRQL v4; // si
  ULONG_PTR v7; // r12
  __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  ULONG_PTR v19; // r8
  ULONG_PTR v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  _DWORD *v44; // r8
  int v45; // eax
  __int64 v46; // rcx
  int v47; // ecx
  int v48; // ecx
  _QWORD *v49; // rbx
  _QWORD *v50; // rcx
  ULONG_PTR v51; // rsi
  __int64 v52; // rdx
  __int64 v53; // rcx
  int v54; // r9d
  BOOLEAN v55; // al
  ULONG_PTR v56; // rbx
  BOOLEAN inserted; // bp
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rcx
  _DWORD *v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  _QWORD *v65; // rdx
  _QWORD *v66; // rcx
  __int64 v67; // rax
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // rcx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+38h] [rbp-60h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = a3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  sub_1C000B220(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = *(_QWORD *)(a1 + 64);
  v9 = (_QWORD *)(v3 + 4432);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 812081784;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = a1;
    *(_QWORD *)(v10 + 24) = v3 + 4432;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v9 == v9 )
  {
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 828859000;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = a1;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    v13 = 0LL;
  }
  else
  {
    v25 = *(_QWORD *)(a1 + 64);
    v13 = *v9 - 16LL;
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v26 = 845636216;
      *(_QWORD *)(v26 + 8) = v13;
      *(_QWORD *)(v26 + 16) = a1;
      *(_QWORD *)(v26 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v13 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v13;
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 811953732;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  v16 = sub_1C000B0C0(a1, a2);
  if ( !v16 )
    goto LABEL_95;
  while ( 1 )
  {
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 828730948;
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = v16;
    }
    v19 = *(_QWORD *)(v16 + 440);
    if ( *(_DWORD *)(v19 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v19, 0x66725045uLL, 0LL);
    v20 = *(_QWORD *)(v19 + 24);
    if ( *(_DWORD *)(v20 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v20, 0x50456368uLL, 0LL);
    v21 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v22 = 845508164;
      *(_QWORD *)(v22 + 8) = v16;
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_QWORD *)(v22 + 24) = v20;
    }
    v23 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v24 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v24 = 862285380;
      *(_QWORD *)(v24 + 8) = v16;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 24) = *(int *)(v16 + 112);
    }
    if ( *(_DWORD *)(v16 + 112) == 5 )
    {
      v62 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v62 + 40) )
      {
        v63 = *(_QWORD *)(v62 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v62 + 24)) & *(_DWORD *)(v62 + 32));
        *(_DWORD *)v63 = 879062596;
        *(_QWORD *)(v63 + 8) = v16;
        *(_QWORD *)(v63 + 16) = *(int *)(v16 + 216);
        *(_QWORD *)(v63 + 24) = *(int *)(v16 + 112);
      }
      sub_1C000CF60(a1, v16);
      sub_1C00063D0(a1, v64, v16, 10, 17);
      switch ( *(_DWORD *)(v16 + 216) )
      {
        case 4:
          *(_DWORD *)(v16 + 216) = 2;
          break;
        case 5:
          *(_DWORD *)(v16 + 216) = 3;
          break;
        case 0xC:
          *(_DWORD *)(v16 + 216) = 10;
          break;
      }
      v65 = *(_QWORD **)(v3 + 4400);
      v66 = (_QWORD *)(v16 + 296);
      if ( *v65 != v3 + 4392 )
LABEL_103:
        __fastfail(3u);
      *v66 = v3 + 4392;
      *(_QWORD *)(v16 + 304) = v65;
      *v65 = v66;
      *(_QWORD *)(v3 + 4400) = v66;
      KeResetEvent((PRKEVENT)(v3 + 4408));
      sub_1C0006490(a1, v3 + 3912);
    }
    else
    {
      if ( *(_DWORD *)(v16 + 112) != 6
        && *(_DWORD *)(v16 + 112) != 9
        && (unsigned int)(*(_DWORD *)(v16 + 112) - 10) >= 2 )
      {
        goto LABEL_24;
      }
      v27 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v27 + 40) )
      {
        v28 = *(_QWORD *)(v27 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
        *(_DWORD *)v28 = 895839812;
        *(_QWORD *)(v28 + 8) = v16;
        *(_QWORD *)(v28 + 16) = *(int *)(v16 + 216);
        *(_QWORD *)(v28 + 24) = *(int *)(v16 + 112);
      }
      v29 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(v16 + 52) != 2 )
      {
        if ( *(_QWORD *)(v29 + 40) )
        {
          v32 = *(_QWORD *)(v29 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
          *(_DWORD *)v32 = 929394244;
          *(_QWORD *)(v32 + 8) = v16;
          *(_QWORD *)(v32 + 16) = 0LL;
          *(_QWORD *)(v32 + 24) = 0LL;
        }
        v33 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v33 + 40) )
        {
          v34 = *(_QWORD *)(v33 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
          *(_DWORD *)v34 = 1164141924;
          *(_QWORD *)(v34 + 8) = v16;
          *(_QWORD *)(v34 + 16) = 0LL;
          *(_QWORD *)(v34 + 24) = v20;
        }
        if ( *(_DWORD *)(v16 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v16, 0x43787254uLL, 0LL);
        v35 = *(_QWORD *)(a1 + 64);
        v36 = v16 + 264;
        if ( *(_QWORD *)(v35 + 40) )
        {
          v37 = *(_QWORD *)(v35 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
          *(_DWORD *)v37 = 1701602668;
          *(_QWORD *)(v37 + 8) = 0LL;
          *(_QWORD *)(v37 + 16) = 0LL;
          *(_QWORD *)(v37 + 24) = v16 + 264;
        }
        v38 = *(_QWORD *)v36;
        if ( *(_QWORD *)(*(_QWORD *)v36 + 8LL) != v36 )
          goto LABEL_103;
        v39 = *(_QWORD **)(v16 + 272);
        if ( *v39 != v36 )
          goto LABEL_103;
        *v39 = v38;
        *(_QWORD *)(v38 + 8) = v39;
        *(_QWORD *)v36 = 0LL;
        *(_QWORD *)(v16 + 272) = 0LL;
        sub_1C000CF60(a1, v16);
        v40 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v40 + 40) )
        {
          v41 = *(_QWORD *)(v40 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
          *(_DWORD *)v41 = 946171460;
          *(_QWORD *)(v41 + 8) = v16;
          *(_QWORD *)(v41 + 16) = *(int *)(v16 + 216);
          *(_QWORD *)(v41 + 24) = *(int *)(v16 + 112);
        }
        v42 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v42 + 40) )
        {
          v43 = *(_QWORD *)(v42 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
          *(_DWORD *)v43 = 812929908;
          *(_QWORD *)(v43 + 8) = v16;
          *(_QWORD *)(v43 + 16) = 10LL;
          *(_QWORD *)(v43 + 24) = 13LL;
        }
        v44 = *(_DWORD **)(a1 + 64);
        if ( *v44 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v44, 0x4F444648uLL, 0LL);
        v45 = *(_DWORD *)(v16 + 112);
        if ( v45 == 1 || v45 == 4 )
          --v44[1092];
        v46 = ((unsigned __int8)*(_DWORD *)(v16 + 616) + 1) & 0xF;
        *(_DWORD *)(v16 + 616) = v46;
        v46 *= 2LL;
        *(_DWORD *)(v16 + 8 * v46 + 620) = 10;
        *(_DWORD *)(v16 + 8 * v46 + 624) = *(_DWORD *)(v16 + 112);
        *(_DWORD *)(v16 + 8 * v46 + 628) = 13;
        LODWORD(v46) = *(_DWORD *)(v16 + 216);
        *(_DWORD *)(v16 + 112) = 13;
        v47 = v46 - 4;
        if ( v47 )
        {
          v48 = v47 - 1;
          if ( v48 )
          {
            if ( v48 == 7 )
              *(_DWORD *)(v16 + 216) = 10;
          }
          else
          {
            *(_DWORD *)(v16 + 216) = 3;
          }
        }
        else
        {
          *(_DWORD *)(v16 + 216) = 2;
        }
        v49 = (_QWORD *)(v16 + 296);
        v50 = *(_QWORD **)(v3 + 4400);
        if ( *v50 != v3 + 4392 )
          goto LABEL_103;
        v49[1] = v50;
        *v49 = v3 + 4392;
        *v50 = v49;
        *(_QWORD *)(v3 + 4400) = v49;
        KeResetEvent((PRKEVENT)(v3 + 4408));
        v51 = v3 + 3912;
        if ( *(_DWORD *)(v3 + 3928) != 1668310104 )
          KeBugCheckEx(0xFEu, 6uLL, v3 + 3912, 0x63706458uLL, 0LL);
        v52 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v52 + 40) )
        {
          v53 = *(_QWORD *)(v52 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
          *(_DWORD *)v53 = 828994392;
          *(_QWORD *)(v53 + 8) = v51;
          *(_QWORD *)(v53 + 16) = 0LL;
          *(_QWORD *)(v53 + 24) = 0LL;
        }
        v54 = *(_DWORD *)(v3 + 4228);
        switch ( v54 )
        {
          case 1:
            memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
            if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
              || WatchdogInformation.DpcWatchdogCount >= 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
            {
              inserted = KeInsertQueueDpc((PRKDPC)(v3 + 3936), 0LL, 0LL);
            }
            else
            {
              v55 = KeInsertQueueDpc((PRKDPC)(v3 + 4000), 0LL, 0LL);
              v56 = *(_QWORD *)(a1 + 64);
              inserted = v55;
              sub_1C00117B0(v56);
              ++*(_DWORD *)(v56 + 6080);
            }
            if ( inserted )
            {
              v58 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v58 + 40) )
              {
                v59 = *(_QWORD *)(v58 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
                *(_DWORD *)v59 = 812929912;
                *(_QWORD *)(v59 + 8) = v51;
                *(_QWORD *)(v59 + 16) = 7LL;
                *(_QWORD *)(v59 + 24) = 2LL;
              }
              v60 = ((unsigned __int8)*(_DWORD *)(v3 + 4232) + 1) & 7;
              *(_DWORD *)(v3 + 4232) = v60;
              v60 *= 2LL;
              *(_DWORD *)(v51 + 8 * v60 + 324) = 7;
              *(_DWORD *)(v51 + 8 * v60 + 328) = *(_DWORD *)(v3 + 4228);
              *(_DWORD *)(v51 + 8 * v60 + 332) = 2;
              *(_DWORD *)(v3 + 4228) = 2;
            }
            else
            {
              sub_1C00035C4(a1, v3 + 3912, 9, 4);
            }
            break;
          case 2:
          case 4:
          case 5:
          case 7:
            goto LABEL_73;
          case 3:
            v54 = 4;
LABEL_73:
            sub_1C00035C4(a1, v3 + 3912, 7, v54);
            break;
          default:
            break;
        }
        v61 = *(_DWORD **)(a1 + 64);
        if ( *v61 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v61, 0x4F444648uLL, 0LL);
        if ( (int)v61[1092] > 0 )
          sub_1C0006490(a1, v3 + 3456);
LABEL_24:
        v16 = sub_1C000B0C0(a1, a2);
        goto LABEL_88;
      }
      if ( *(_QWORD *)(v29 + 40) )
      {
        v30 = *(_QWORD *)(v29 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
        *(_DWORD *)v30 = 912617028;
        *(_QWORD *)(v30 + 8) = v16;
        *(_QWORD *)(v30 + 16) = 0LL;
        *(_QWORD *)(v30 + 24) = 0LL;
      }
      sub_1C000CF60(a1, v16);
      sub_1C00063D0(a1, v31, v16, 10, 16);
      *(_DWORD *)(v16 + 216) = 1001;
      v16 = sub_1C000B0C0(a1, a2);
    }
LABEL_88:
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v67 = MEMORY[0xFFFFF78000000320];
    v68 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v68 + 40) )
    {
      v69 = *(_QWORD *)(v68 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
      *(_QWORD *)(v69 + 8) = SHIDWORD(v67);
      *(_QWORD *)(v69 + 16) = (unsigned int)v67;
      *(_DWORD *)v69 = 1265593716;
      *(_QWORD *)(v69 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v67 > *(_QWORD *)(v7 + 40) )
      break;
    if ( !v16 )
      goto LABEL_94;
  }
  *(_DWORD *)(v7 + 16) = 2;
  sub_1C0006490(a1, a2);
LABEL_94:
  v4 = a3;
LABEL_95:
  *(_DWORD *)(a2 + 296) = 0;
  v70 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v70 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v70 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v70 + 4608), v4);
  return sub_1C000B450(a1, a2);
}

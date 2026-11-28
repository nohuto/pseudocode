/*
 * XREFs of sub_1C001CA60 @ 0x1C001CA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00035C4 @ 0x1C00035C4 (sub_1C00035C4.c)
 *     sub_1C0003714 @ 0x1C0003714 (sub_1C0003714.c)
 *     sub_1C0006108 @ 0x1C0006108 (sub_1C0006108.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C002CE64 @ 0x1C002CE64 (sub_1C002CE64.c)
 *     sub_1C00309C8 @ 0x1C00309C8 (sub_1C00309C8.c)
 */

__int64 __fastcall sub_1C001CA60(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rdx
  int v6; // r13d
  __int64 v8; // rbp
  __int64 v9; // r15
  __int64 v10; // r8
  unsigned int v11; // r10d
  __int64 v12; // rcx
  ULONG_PTR v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  ULONG_PTR v18; // rax
  ULONG_PTR v19; // rdx
  bool v20; // zf
  _QWORD *v21; // r14
  __int64 v22; // r13
  __int64 v23; // rdx
  ULONG_PTR v24; // rdi
  __int64 v25; // rcx
  int v26; // ecx
  _QWORD *v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  unsigned __int16 *v30; // r8
  ULONG_PTR v31; // rdi
  __int64 result; // rax
  ULONG_PTR v33; // r14
  ULONG_PTR v34; // r14
  __int64 v35; // rcx
  _DWORD *v36; // rax
  int v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  ULONG_PTR v41; // rdi
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // r9d
  BOOLEAN v45; // al
  int *v46; // rbx
  BOOLEAN inserted; // r15
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  int v51; // r8d
  _QWORD *v52; // rsi
  _QWORD *v53; // rdx
  int v54; // [rsp+30h] [rbp-A8h]
  int v55; // [rsp+38h] [rbp-A0h]
  int v56; // [rsp+40h] [rbp-98h]
  ULONG_PTR v58; // [rsp+60h] [rbp-78h]
  __int128 v59; // [rsp+70h] [rbp-68h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+80h] [rbp-58h] BYREF

  v5 = a1 - 7168;
  v6 = a4;
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v8 = *(_QWORD *)(v5 + 16);
  v9 = v5 + 2544;
  v10 = *(_QWORD *)(v8 + 64);
  v11 = a5;
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 1416654179;
    *(_QWORD *)(v12 + 8) = a5;
    *(_QWORD *)(v12 + 16) = a4;
    *(_QWORD *)(v12 + 24) = a3;
  }
  v13 = a3 - 352;
  if ( *(_DWORD *)(v13 + 48) != 1131967060 )
    goto LABEL_75;
  v14 = *(_QWORD *)(v5 + 976);
  if ( v14 != v13 && v14 )
    v9 = 0LL;
  _InterlockedOr((volatile signed __int32 *)(v13 + 108), 0x200u);
  v15 = *(_QWORD *)(v8 + 64);
  v16 = *(_QWORD *)(v13 + 232);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v17 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v17 = 1433431395;
    *(_QWORD *)(v17 + 8) = *(_QWORD *)(v5 + 976);
    *(_QWORD *)(v17 + 16) = v13;
    *(_QWORD *)(v17 + 24) = v16;
  }
  v18 = *(_QWORD *)(v13 + 440);
  if ( *(_DWORD *)(v18 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x66725045uLL, 0LL);
  v19 = *(_QWORD *)(v18 + 24);
  v58 = v19;
  if ( *(_DWORD *)(v19 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v19, 0x50456368uLL, 0LL);
  v20 = *(_DWORD *)(v13 + 52) == 2;
  *(_DWORD *)(v13 + 196) = a5;
  if ( v20 && a5 < *(_DWORD *)(v13 + 356) )
  {
    v21 = *(_QWORD **)(v13 + 480);
    v22 = *(_QWORD *)(v13 + 432) + 464LL;
    if ( v21 != (_QWORD *)v22 )
    {
      do
      {
        v23 = *(_QWORD *)(v8 + 64);
        v24 = (ULONG_PTR)(v21 - 60);
        if ( *(_QWORD *)(v23 + 40) )
        {
          v25 = *(_QWORD *)(v23 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
          *(_DWORD *)v25 = 812674403;
          *(_QWORD *)(v25 + 8) = v24;
          *(_QWORD *)(v25 + 16) = 0LL;
          *(_QWORD *)(v25 + 24) = 0LL;
        }
        sub_1C00117B0((ULONG_PTR)(v21 - 60), *(_DWORD *)(v24 + 48), 0x43787254u);
        v26 = *(_DWORD *)(v24 + 112);
        v21 = (_QWORD *)*v21;
        if ( (unsigned int)(v26 - 7) > 1 )
        {
          if ( v26 == 4 )
          {
            v27 = (_QWORD *)(v24 + 280);
            v28 = *(_QWORD *)(v24 + 280);
            if ( *(_QWORD *)(v28 + 8) != v24 + 280 || (v29 = *(_QWORD **)(v24 + 288), (_QWORD *)*v29 != v27) )
              __fastfail(3u);
            *v29 = v28;
            *(_QWORD *)(v28 + 8) = v29;
            *v27 = 0LL;
            *(_QWORD *)(v24 + 288) = 0LL;
          }
          sub_1C0003714(v8, v9, v24, a4, 14, 12);
        }
      }
      while ( v21 != (_QWORD *)v22 );
      v19 = v58;
      v11 = a5;
    }
    v6 = a4;
  }
  if ( dword_1C0049790 && dword_1C0049794 && (dword_1C0049798 & 2) != 0 )
  {
    v30 = *(unsigned __int16 **)(v13 + 232);
    v56 = *(unsigned __int16 *)(v19 + 426);
    v55 = v30[1];
    v54 = *(unsigned __int16 *)(v19 + 424);
    v59 = xmmword_1C0044110;
    sub_1C002CE64(
      131,
      (unsigned int)&v59,
      (_DWORD)v30,
      v11,
      "Transfer completed by miniport URB %p: devaddr=%d, func=%d, endpoint=%d",
      v30,
      v54,
      v55,
      v56);
  }
  v31 = *(_QWORD *)(v8 + 64);
  if ( *(_DWORD *)v31 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v31, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(v13 + 48) != 1131967060 )
LABEL_75:
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x43787254uLL, 0LL);
  if ( *(_DWORD *)(v13 + 52) == 2 )
    return sub_1C00309C8(v8, v9, v13, (unsigned int)v6, 19, 9);
  v33 = *(_QWORD *)(v13 + 440);
  if ( *(_DWORD *)(v33 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v33, 0x66725045uLL, 0LL);
  v34 = *(_QWORD *)(v33 + 24);
  if ( *(_DWORD *)(v34 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v34, 0x50456368uLL, 0LL);
  if ( *(_QWORD *)(v31 + 40) )
  {
    v35 = *(_QWORD *)(v31 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
    *(_DWORD *)v35 = 812929908;
    *(_QWORD *)(v35 + 8) = v13;
    *(_QWORD *)(v35 + 16) = 19LL;
    *(_QWORD *)(v35 + 24) = 9LL;
  }
  v36 = *(_DWORD **)(v8 + 64);
  if ( *v36 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v36, 0x4F444648uLL, 0LL);
  v37 = *(_DWORD *)(v13 + 112);
  if ( v37 == 1 || v37 == 4 )
    --v36[1092];
  v38 = ((unsigned __int8)*(_DWORD *)(v13 + 616) + 1) & 0xF;
  *(_DWORD *)(v13 + 616) = v38;
  v38 *= 2LL;
  *(_DWORD *)(v13 + 8 * v38 + 620) = 19;
  *(_DWORD *)(v13 + 8 * v38 + 624) = *(_DWORD *)(v13 + 112);
  *(_DWORD *)(v13 + 8 * v38 + 628) = 9;
  *(_DWORD *)(v13 + 112) = 9;
  *(_DWORD *)(v13 + 200) = v6;
  v39 = *(_QWORD *)(v8 + 64);
  if ( *(_QWORD *)(v39 + 40) )
  {
    v40 = *(_QWORD *)(v39 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
    *(_DWORD *)v40 = 812937315;
    *(_QWORD *)(v40 + 8) = v6;
    *(_QWORD *)(v40 + 16) = v34;
    *(_QWORD *)(v40 + 24) = v13;
  }
  v41 = v31 + 3000;
  if ( *(_DWORD *)(v41 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v41, 0x63706458uLL, 0LL);
  v42 = *(_QWORD *)(v8 + 64);
  if ( *(_QWORD *)(v42 + 40) )
  {
    v43 = *(_QWORD *)(v42 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
    *(_DWORD *)v43 = 828994392;
    *(_QWORD *)(v43 + 8) = v41;
    *(_QWORD *)(v43 + 16) = 0LL;
    *(_QWORD *)(v43 + 24) = 0LL;
  }
  v44 = *(_DWORD *)(v41 + 316);
  switch ( v44 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
        || WatchdogInformation.DpcWatchdogCount >= 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(v41 + 24), 0LL, 0LL);
      }
      else
      {
        v45 = KeInsertQueueDpc((PRKDPC)(v41 + 88), 0LL, 0LL);
        v46 = *(int **)(v8 + 64);
        inserted = v45;
        sub_1C00117B0((ULONG_PTR)v46, *v46, 0x4F444648u);
        ++v46[1520];
      }
      if ( !inserted )
      {
        v44 = 4;
        v51 = 9;
        goto LABEL_69;
      }
      v48 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v48 + 40) )
      {
        v49 = *(_QWORD *)(v48 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
        *(_DWORD *)v49 = 812929912;
        *(_QWORD *)(v49 + 8) = v41;
        *(_QWORD *)(v49 + 16) = 7LL;
        *(_QWORD *)(v49 + 24) = 2LL;
      }
      v50 = ((unsigned __int8)*(_DWORD *)(v41 + 320) + 1) & 7;
      *(_DWORD *)(v41 + 320) = v50;
      v50 *= 2LL;
      *(_DWORD *)(v41 + 8 * v50 + 324) = 7;
      *(_DWORD *)(v41 + 8 * v50 + 328) = *(_DWORD *)(v41 + 316);
      *(_DWORD *)(v41 + 8 * v50 + 332) = 2;
      *(_DWORD *)(v41 + 316) = 2;
      break;
    case 2:
    case 4:
    case 5:
    case 7:
      goto LABEL_68;
    case 3:
      v44 = 4;
LABEL_68:
      v51 = 7;
LABEL_69:
      sub_1C00035C4(v8, v41, v51, v44);
      break;
    default:
      break;
  }
  result = *(unsigned int *)(v13 + 108);
  if ( (result & 1) != 0 && (*(_DWORD *)(v34 + 32) & 0x1000) != 0 )
  {
    v52 = (_QWORD *)(v13 + 312);
    v53 = *(_QWORD **)(v34 + 384);
    if ( *v53 != v34 + 376 )
      __fastfail(3u);
    v52[1] = v53;
    *v52 = v34 + 376;
    *v53 = v52;
    *(_QWORD *)(v34 + 384) = v52;
    return sub_1C0006108(v8, v34, 21LL);
  }
  return result;
}

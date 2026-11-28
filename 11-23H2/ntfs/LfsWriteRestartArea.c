/*
 * XREFs of LfsWriteRestartArea @ 0x1C00D2484
 * Callers:
 *     LfsWrite @ 0x1C012E910 (LfsWrite.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsFlushHeadOfTheLog @ 0x1C00045F8 (LfsFlushHeadOfTheLog.c)
 *     LfsFlushLfcbPriv @ 0x1C0004800 (LfsFlushLfcbPriv.c)
 *     LfsReleaseLch @ 0x1C0005160 (LfsReleaseLch.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     LfsDeallocateLbcb @ 0x1C00D2218 (LfsDeallocateLbcb.c)
 *     LfsSetBaseLsnPriv @ 0x1C00D23DC (LfsSetBaseLsnPriv.c)
 *     LfsWriteLfsRestart @ 0x1C00D30BC (LfsWriteLfsRestart.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C012EDF0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsPinOrMapData @ 0x1C0159570 (LfsPinOrMapData.c)
 *     LfsFlushLogPages @ 0x1C0189F38 (LfsFlushLogPages.c)
 *     LfsClearLogFile @ 0x1C02A28EC (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C02A2D80 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, __int64 a3, char a4, __int64 *a5)
{
  __int64 v7; // r14
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rbx
  int *v11; // r13
  __int64 v12; // rdx
  _QWORD *v13; // r15
  __int16 v14; // ax
  _QWORD *v15; // rdi
  int v16; // r12d
  __int64 v17; // r9
  size_t v18; // r15
  _QWORD *v19; // rdi
  _QWORD *v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // r13
  int v25; // eax
  LARGE_INTEGER v26; // rdi
  unsigned int *v27; // r14
  __int64 v28; // r8
  _DWORD *v29; // rsi
  unsigned int v30; // edx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  size_t v35; // r8
  char *v36; // rdi
  const void *v37; // rdx
  char *v38; // rcx
  LARGE_INTEGER v39; // rdx
  _DWORD *v40; // rsi
  unsigned __int32 v41; // edi
  LARGE_INTEGER **v42; // r12
  _QWORD *v43; // rdx
  _QWORD *v44; // r15
  __int64 v45; // rbx
  __int64 v46; // rax
  bool v47; // cl
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  int v53; // ecx
  _QWORD *v54; // rdx
  _QWORD *v55; // r8
  __int64 v56; // rbx
  __int64 v57; // rax
  bool v58; // cl
  __int64 v59; // rcx
  int v60; // edx
  unsigned int v61; // edx
  unsigned int v62; // r8d
  int v63; // eax
  char *v64; // r12
  int v65; // edx
  __int16 v66; // cx
  unsigned int v67; // r9d
  char *v68; // rcx
  unsigned __int16 i; // dx
  unsigned int v70; // edx
  unsigned int v71; // ecx
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 LowPart; // rcx
  __int64 v76; // rdx
  _QWORD *v77; // rcx
  size_t v78; // r8
  __int64 v79; // rcx
  unsigned int v80; // esi
  unsigned __int64 v81; // rdi
  unsigned __int64 v82; // rdx
  unsigned __int64 v83; // r8
  unsigned __int64 v84; // rdi
  _QWORD *v85; // r14
  unsigned __int64 v86; // rdi
  unsigned __int64 v87; // r8
  __int64 v88; // rdx
  __int64 v89; // r8
  __int64 v90; // r9
  int v91; // [rsp+20h] [rbp-128h]
  int v92; // [rsp+28h] [rbp-120h]
  _BYTE v93[4]; // [rsp+60h] [rbp-E8h] BYREF
  int v94; // [rsp+64h] [rbp-E4h]
  LARGE_INTEGER v95; // [rsp+68h] [rbp-E0h]
  void *Src; // [rsp+70h] [rbp-D8h] BYREF
  NTSTATUS v97; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v99; // [rsp+88h] [rbp-C0h]
  int v100; // [rsp+90h] [rbp-B8h]
  int v101; // [rsp+94h] [rbp-B4h]
  int v102; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v103; // [rsp+A0h] [rbp-A8h]
  LARGE_INTEGER **v104; // [rsp+A8h] [rbp-A0h]
  unsigned int v105; // [rsp+B0h] [rbp-98h]
  _DWORD *v106; // [rsp+B8h] [rbp-90h]
  LARGE_INTEGER v107; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v108; // [rsp+C8h] [rbp-80h]
  char *v109; // [rsp+D0h] [rbp-78h]
  char *v110; // [rsp+D8h] [rbp-70h]
  __int64 v111; // [rsp+E0h] [rbp-68h]
  __int64 v112; // [rsp+E8h] [rbp-60h]
  __int128 v113; // [rsp+F0h] [rbp-58h] BYREF
  _QWORD *v114; // [rsp+100h] [rbp-48h]
  char v117; // [rsp+168h] [rbp+20h]

  v117 = a4;
  v7 = a1;
  v113 = 0LL;
  Bcb = 0LL;
  v8 = a4 & 1;
  v112 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(v7 + 24);
  v111 = v9;
  v10 = v9;
  v99 = v9;
  v103 = v9;
  v11 = (int *)(v9 + 428);
  v106 = (_DWORD *)(v9 + 428);
  if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 && (a4 & 6) != 0 )
    v117 &= 0xF9u;
  v104 = (LARGE_INTEGER **)(v9 + 200);
  v12 = *(_QWORD *)(v9 + 200);
  if ( *(_WORD *)(v7 + 34) >= *(_WORD *)(v12 + 8)
    || (v13 = (_QWORD *)(v9 + 208),
        *(_WORD *)(v7 + 32) != *(_WORD *)(*(unsigned int *)(v7 + 48) + *(_QWORD *)(v9 + 208) + 20LL)) )
  {
    ExRaiseStatus(-1073741790);
  }
  v14 = *(_WORD *)(v12 + 14);
  if ( (v14 & 2) == 0 || v8 )
  {
LABEL_7:
    v15 = (_QWORD *)(*v13 + *(unsigned int *)(v7 + 48));
    v114 = v15;
    if ( *a5 )
      LfsSetBaseLsnPriv((_QWORD *)v10, v15, *a5);
    *(_QWORD *)&v113 = a3;
    DWORD2(v113) = a2;
    v16 = 0;
    LfsWriteLogRecordIntoLogPage(v10, v7, 1, (unsigned int)&v113, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1, (__int64)a5);
    v15[1] = *a5;
    if ( !v8 )
      goto LABEL_10;
    if ( (*v11 & 0x80000) != 0 || (v117 & 2) == 0 || *(__int16 *)(v10 + 422) < 2 )
    {
      HIWORD((*v104)[1].QuadPart) |= 2u;
      LfsWriteLfsRestart(v10, 0LL, 0LL);
LABEL_10:
      LfsWriteLfsRestart(v10, 1LL, 0LL);
      goto LABEL_127;
    }
    v18 = 0LL;
    v95.QuadPart = 0LL;
    v94 = 0;
    v108 = 0LL;
    v97 = 0;
    v107.QuadPart = 0LL;
    v19 = (_QWORD *)(v10 + 128);
    v20 = *(_QWORD **)(v10 + 128);
    v21 = (__int64)(v20 - 1);
    v108 = (__int64)(v20 - 1);
    if ( v20 == (_QWORD *)(v10 + 128) )
      goto LABEL_18;
    if ( *(_QWORD *)(v21 + 96) > *(_QWORD *)(v10 + 280) )
    {
      HIWORD((*v104)[1].QuadPart) |= 2u;
      LfsWriteLfsRestart(v10, 1LL, 0LL);
      v20 = (_QWORD *)*v19;
      v21 = *v19 - 8LL;
      v108 = v21;
    }
    if ( v20 == v19 )
    {
LABEL_18:
      v22 = v103;
      v23 = (_QWORD *)(v103 + 176);
    }
    else
    {
      v17 = *(unsigned int *)(v21 + 52);
      v26.QuadPart = v17 + *(_QWORD *)(v21 + 40);
      v24 = (_QWORD *)(v10 + 176);
      v23 = (_QWORD *)(v10 + 176);
      if ( v26.QuadPart == *(_QWORD *)(v10 + 176) )
      {
        v61 = *(_DWORD *)(v21 + 64);
        if ( v61 > (unsigned int)v17 )
        {
          v109 = 0LL;
          v110 = 0LL;
          v27 = (unsigned int *)(v10 + 40);
          v62 = -*(_DWORD *)(v10 + 40) & (*(_DWORD *)(v10 + 40) - v17 + v61 - 1);
          v63 = v62 / *(_DWORD *)(v10 + 40);
          v101 = v63;
          v18 = *(_QWORD *)(v10 + 528) + v62;
          v64 = (char *)(v17 + *(_QWORD *)(v21 + 72));
          v110 = v64;
          v95 = v26;
          while ( 1 )
          {
            v65 = (unsigned __int16)v63 - 1;
            v66 = v63 - 1;
            LOWORD(v63) = 1;
            if ( v65 >= 1 )
              LOWORD(v63) = v66;
            v63 = (unsigned __int16)v63;
            v100 = v63;
            v67 = *v27 * (unsigned __int16)v63;
            v95.LowPart = v67;
            v68 = v64;
            v109 = v64;
            for ( i = 1; i <= (unsigned __int16)v63; ++i )
            {
              *((_WORD *)v68 + 11) = i;
              *((_WORD *)v68 + 10) = v63;
              v68 += *v27;
              v109 = v68;
              LOWORD(v63) = v100;
            }
            v70 = v67 + *(_DWORD *)(v21 + 52);
            *(_DWORD *)(v21 + 52) = v70;
            v71 = *(_DWORD *)(v21 + 64);
            if ( v70 >= v71 && *v27 - (v71 & (*v27 - 1)) >= *(unsigned __int16 *)(v10 + 96) )
              *(_DWORD *)(v21 + 52) = v70 - *v27;
            MmSetAddressRangeModified(v64, v67);
            LfsFlushLfcbPriv(v10, v26, v95.LowPart, LfsZeroLsn, 1, 1, 1, 0LL, &v97, &v107);
            if ( (unsigned __int16)v100 >= (unsigned __int16)v101 )
              break;
            LowPart = v95.LowPart;
            v26.QuadPart += v95.LowPart;
            v95 = v26;
            v64 += LowPart;
            v110 = v64;
            LOWORD(v63) = 1;
            v101 = 1;
          }
          if ( (*(_DWORD *)(v21 + 108) & 2) == 0 && *(_DWORD *)(v21 + 52) == *(_DWORD *)(v21 + 48) )
          {
            v76 = *(_QWORD *)(v21 + 8);
            v77 = *(_QWORD **)(v21 + 16);
            if ( *(_QWORD *)(v76 + 8) != v21 + 8 || *v77 != v21 + 8 )
              __fastfail(3u);
            *v77 = v76;
            *(_QWORD *)(v76 + 8) = v77;
            LfsDeallocateLbcb(v10, (_QWORD *)v21);
          }
          if ( qword_1C00A7598 )
          {
            v94 = qword_1C00A7598(*(_QWORD *)(v10 + 24), v72, v73, v74);
            if ( v94 < 0 )
              ++*(_DWORD *)(v10 + 364);
          }
          v16 = 0;
          v94 = 0;
          v29 = (_DWORD *)(v103 + 188);
LABEL_29:
          *v24 = 0LL;
          *(_DWORD *)(v10 + 184) = 0;
          *v29 = 0;
          if ( v16 < 0 )
          {
            v40 = v106;
LABEL_37:
            v41 = v97;
            if ( v97 < 0 )
            {
              ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v10 + 456) + 120LL));
              v42 = v104;
              (*v104)[6] = v107;
              (*v42)[5].HighPart = v41;
              (*v42)[7] = *(LARGE_INTEGER *)(v10 + 280);
              LfsIncrementFailedFlushCount(v10, v41);
              ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v10 + 456) + 120LL));
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v10 + 592))(*(_QWORD *)(v10 + 584), 1LL, v41);
            }
            else
            {
              v42 = v104;
            }
            *(_DWORD *)(v10 + 422) = 65537;
            *(_DWORD *)(v10 + 192) = *v27;
            v43 = (_QWORD *)(v10 + 64);
            v44 = (_QWORD *)(v10 + 56);
            if ( *(_QWORD *)(v10 + 64) != *(_QWORD *)(v10 + 56) )
            {
LABEL_44:
              v48 = *v27;
              *v44 = (unsigned int)(4 * v48);
              if ( *(_QWORD *)(v10 + 160) == 18 * (_DWORD)v48 )
                *(_QWORD *)(v10 + 160) = (unsigned int)(3 * v48);
              HIWORD((*v42)[1].QuadPart) |= 2u;
              LOBYTE(v48) = 1;
              LfsWriteLfsRestart(v10, v48, 0LL);
              LOBYTE(v49) = 1;
              LfsWriteLfsRestart(v10, v49, 0LL);
              if ( (v117 & 4) != 0 )
                *v40 |= 0x20000u;
              if ( (v117 & 8) == 0 )
                goto LABEL_49;
              v80 = *v27;
              v105 = *v27;
              if ( qword_1C00A7598 )
              {
                v94 = qword_1C00A7598(*(_QWORD *)(v10 + 24), v50, v51, v52);
                if ( v94 < 0 )
                  ++*(_DWORD *)(v10 + 364);
              }
              v94 = 0;
              v81 = (unsigned __int64)(*a5 << *(_DWORD *)(v10 + 120)) >> ((unsigned __int8)*(_DWORD *)(v10 + 120) - 3);
              v82 = *v27;
              v83 = ((unsigned int)v81 & ((_DWORD)v82 - 1)) + a2 + 48LL;
              if ( v83 > v82 )
              {
                v80 += v82;
                v105 = v80;
              }
              v84 = -(int)v82 & v81;
              if ( v83 <= v82 )
              {
                v85 = (_QWORD *)(v103 + 32);
              }
              else
              {
                v85 = (_QWORD *)(v10 + 32);
                if ( v84 == *(_QWORD *)(v10 + 32) - v82 )
                {
                  v86 = *v44 + v82;
                  v87 = *(_QWORD *)(v10 + 32) - v80 - *v44;
                  goto LABEL_121;
                }
              }
              LfsClearLogFile(v10, *v44, v84 - *v44);
              v86 = v80 + v84;
              v87 = *v85 - v86;
LABEL_121:
              LfsClearLogFile(v111, v86, v87);
              if ( qword_1C00A7598 )
              {
                v94 = qword_1C00A7598(*(_QWORD *)(v10 + 24), v88, v89, v90);
                if ( v94 < 0 )
                  ++*(_DWORD *)(v10 + 364);
              }
              v94 = 0;
LABEL_49:
              v7 = a1;
              goto LABEL_127;
            }
            v45 = v10 + 144;
            v46 = *(_QWORD *)v45;
            v47 = *(_QWORD *)v45 == v45;
            _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
            if ( v46 == v45 )
            {
              v10 = v99;
            }
            else
            {
              v79 = *(_QWORD *)(*(_QWORD *)v45 + 16LL) + *(unsigned int *)(*(_QWORD *)v45 + 24LL);
              v10 = v99;
              if ( v79 == *(_QWORD *)(v99 + 32) )
              {
LABEL_43:
                *v43 = 4 * *v27;
                goto LABEL_44;
              }
              v47 = 0;
            }
            if ( !v47 )
              goto LABEL_44;
            goto LABEL_43;
          }
          if ( *(__int16 *)(v10 + 422) < 2 )
            *(_QWORD *)(v18 + 8) = 0LL;
          else
            *(_DWORD *)(v18 + 60) = 0;
          *(_DWORD *)(v18 + 20) = 65537;
          *(LARGE_INTEGER *)(v18 + 8) = v26;
          v35 = *v27;
          v36 = (char *)(v35 + *(_QWORD *)(v10 + 528));
          v37 = (const void *)v18;
          if ( (char *)v18 == v36 )
          {
            v38 = &v36[v35];
          }
          else
          {
            memmove((void *)(v35 + *(_QWORD *)(v10 + 528)), (const void *)v18, v35);
            v35 = *v27;
            v38 = &v36[v35];
            if ( (char *)v18 == &v36[v35] )
            {
LABEL_35:
              IoBuildPartialMdl(*(PMDL *)(v10 + 512), *(PMDL *)(v10 + 520), v36, 2 * *v27);
              v39.QuadPart = 2 * *v27;
              v95 = v39;
              v40 = v106;
              if ( (*v106 & 0x4000000) != 0 )
                v94 = 0;
              else
                v94 = LfsFlushHeadOfTheLog(v10, v39, &v97, &v107);
              goto LABEL_37;
            }
            v37 = (const void *)v18;
          }
          memmove(v38, v37, v35);
          goto LABEL_35;
        }
      }
      v22 = v103;
    }
    v24 = v23;
    Src = 0LL;
    v93[0] = 0;
    v102 = 0;
    v25 = *v106 & 0x10;
    v26 = *(LARGE_INTEGER *)(v10 + 64);
    v27 = (unsigned int *)(v22 + 40);
    if ( v25 )
    {
      v28 = *v27;
    }
    else
    {
      v28 = *v27;
      if ( v26.QuadPart == *(_QWORD *)(v10 + 56) )
        v26 = *(LARGE_INTEGER *)(v10 + 32);
      v26.QuadPart -= v28;
    }
    v95 = v26;
    v29 = (_DWORD *)(v10 + 188);
    v30 = *(_DWORD *)(v10 + 188);
    if ( v25 && (v17 = v30, v30 + *v24 == v26.QuadPart + (unsigned int)v28) )
    {
      v18 = v30 + *(_QWORD *)(v10 + 528);
      LOBYTE(v92) = 1;
      LOBYTE(v91) = 0;
      LOBYTE(v17) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
        v10,
        (LARGE_INTEGER)v26.QuadPart,
        v28,
        v17,
        v91,
        v92,
        v93,
        &Src,
        &Bcb,
        &v102);
      memmove(Src, (const void *)v18, *v27);
      if ( *(__int16 *)(v10 + 422) < 2 )
        *((_QWORD *)Src + 1) = 0LL;
      else
        *((_DWORD *)Src + 15) = 0;
      *((_WORD *)Src + 11) = 1;
      *((_WORD *)Src + 10) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
        v10,
        v31,
        (LARGE_INTEGER)v26.QuadPart,
        *v27,
        &Bcb);
      if ( qword_1C00A7598 )
      {
        v94 = qword_1C00A7598(*(_QWORD *)(v10 + 24), v32, v33, v34);
        if ( v94 < 0 )
          ++*(_DWORD *)(v10 + 364);
      }
      v94 = 0;
    }
    else
    {
      LOBYTE(v92) = 1;
      LOBYTE(v91) = 0;
      LOBYTE(v17) = 1;
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
              v10,
              (LARGE_INTEGER)v26.QuadPart,
              v28,
              v17,
              v91,
              v92,
              v93,
              &Src,
              &Bcb,
              &v102);
      v94 = v16;
      if ( v16 >= 0 )
      {
        v78 = *v27;
        v18 = v78 + *(_QWORD *)(v10 + 528);
        memmove((void *)v18, Src, v78);
        if ( *(__int16 *)(v10 + 422) < 2 )
          *(LARGE_INTEGER *)(v18 + 8) = v26;
        else
          *(_DWORD *)(v18 + 60) = v26.LowPart;
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    goto LABEL_29;
  }
  *(_WORD *)(v12 + 14) = v14 & 0xFFFD;
  if ( !LfsForceUpgrade || (v53 = *v11, (*v11 & 0x30000) != 0x10000) )
  {
    v10 = v99;
    goto LABEL_68;
  }
  v10 = v99;
  if ( *(_DWORD *)(v99 + 422) != 65537 )
    goto LABEL_68;
  *(_DWORD *)(v99 + 422) = 2;
  if ( (v53 & 2) != 0 )
    *(_DWORD *)(v10 + 192) = 16 * *(_DWORD *)(v10 + 40);
  v54 = (_QWORD *)(v10 + 64);
  v55 = (_QWORD *)(v10 + 56);
  if ( *(_QWORD *)(v10 + 64) == *(_QWORD *)(v10 + 56) )
  {
    v56 = v10 + 144;
    v57 = *(_QWORD *)v56;
    v58 = *(_QWORD *)v56 == v56;
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    if ( v57 == v56 )
    {
      v10 = v99;
    }
    else
    {
      v59 = *(_QWORD *)(*(_QWORD *)v56 + 16LL) + *(unsigned int *)(*(_QWORD *)v56 + 24LL);
      v10 = v99;
      if ( v59 == *(_QWORD *)(v99 + 32) )
      {
LABEL_64:
        *v54 = (unsigned int)(34 * *(_DWORD *)(v10 + 40));
        goto LABEL_65;
      }
      v58 = 0;
    }
    if ( !v58 )
      goto LABEL_65;
    goto LABEL_64;
  }
LABEL_65:
  v60 = *(_DWORD *)(v10 + 40);
  *v55 = (unsigned int)(34 * v60);
  if ( *(_QWORD *)(v10 + 160) == 3 * v60 )
    *(_QWORD *)(v10 + 160) = (unsigned int)(18 * v60);
LABEL_68:
  LfsWriteLfsRestart(v10, 0LL, 0LL);
  LfsWriteLfsRestart(v10, 1LL, 0LL);
  if ( a3 )
    goto LABEL_7;
LABEL_127:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v7);
}

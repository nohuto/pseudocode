/*
 * XREFs of LfsWriteRestartArea @ 0x1C01133C8
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     LfsWrite @ 0x1C0121960 (LfsWrite.c)
 * Callees:
 *     LfsFlushHeadOfTheLog @ 0x1C000FD50 (LfsFlushHeadOfTheLog.c)
 *     LfsFlushLfcbPriv @ 0x1C000FF58 (LfsFlushLfcbPriv.c)
 *     LfsReleaseLch @ 0x1C0011808 (LfsReleaseLch.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     LfsDeallocateLbcb @ 0x1C0111DFC (LfsDeallocateLbcb.c)
 *     LfsSetBaseLsnPriv @ 0x1C0113250 (LfsSetBaseLsnPriv.c)
 *     LfsWriteLfsRestart @ 0x1C0113F7C (LfsWriteLfsRestart.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C0121E40 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsFlushLogPages @ 0x1C0188E08 (LfsFlushLogPages.c)
 *     LfsPinOrMapData @ 0x1C019EEBC (LfsPinOrMapData.c)
 *     LfsClearLogFile @ 0x1C0295174 (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0295608 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, __int64 a3, char a4, __int64 *a5)
{
  __int64 v6; // r15
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rbx
  int *v10; // r12
  __int64 v11; // r13
  __int64 v12; // rdx
  _QWORD *v13; // r14
  __int16 v14; // ax
  _QWORD *v15; // rdi
  __int64 v16; // r9
  LARGE_INTEGER *v17; // r14
  int v18; // r15d
  _QWORD *v19; // rdi
  _QWORD *v20; // rcx
  __int64 v21; // rsi
  int v22; // eax
  LARGE_INTEGER v23; // rdi
  __int64 v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // esi
  size_t v29; // r8
  LARGE_INTEGER *v30; // rdi
  LARGE_INTEGER *v31; // rdx
  char *v32; // rcx
  LARGE_INTEGER v33; // rdx
  unsigned int *v34; // r14
  _QWORD *v35; // rdx
  _QWORD *v36; // r15
  __int64 v37; // rbx
  __int64 v38; // rax
  bool v39; // cl
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // r8
  int v44; // ecx
  _QWORD *v45; // rdx
  _QWORD *v46; // r8
  __int64 v47; // rbx
  __int64 v48; // rax
  bool v49; // cl
  __int64 v50; // rcx
  int v51; // edx
  unsigned int v52; // edx
  unsigned int v53; // r8d
  int v54; // eax
  char *v55; // r15
  int v56; // edx
  unsigned __int16 v57; // cx
  unsigned __int16 v58; // ax
  unsigned __int16 v59; // r13
  unsigned int v60; // r9d
  char *v61; // rcx
  unsigned __int16 i; // dx
  unsigned int v63; // edx
  unsigned int v64; // ecx
  int v65; // r8d
  __int64 v66; // r12
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // rdx
  _QWORD *v70; // rcx
  size_t v71; // r8
  __int64 v72; // rcx
  unsigned int v73; // esi
  unsigned __int64 v74; // rdi
  unsigned __int64 v75; // rdx
  unsigned __int64 v76; // r8
  unsigned __int64 v77; // rdi
  unsigned __int64 v78; // rdi
  unsigned __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // r8
  int v82; // [rsp+20h] [rbp-108h]
  int v83; // [rsp+28h] [rbp-100h]
  _BYTE v84[4]; // [rsp+60h] [rbp-C8h] BYREF
  int v85; // [rsp+64h] [rbp-C4h]
  NTSTATUS v86; // [rsp+68h] [rbp-C0h] BYREF
  LARGE_INTEGER v87; // [rsp+70h] [rbp-B8h]
  void *Src; // [rsp+78h] [rbp-B0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v90; // [rsp+88h] [rbp-A0h]
  __int64 v91; // [rsp+90h] [rbp-98h]
  int v92; // [rsp+98h] [rbp-90h] BYREF
  unsigned int v93; // [rsp+9Ch] [rbp-8Ch]
  LARGE_INTEGER v94; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v95; // [rsp+A8h] [rbp-80h]
  char *v96; // [rsp+B0h] [rbp-78h]
  char *v97; // [rsp+B8h] [rbp-70h]
  __int64 v98; // [rsp+C0h] [rbp-68h]
  __int64 v99; // [rsp+C8h] [rbp-60h]
  __int64 v100; // [rsp+D0h] [rbp-58h]
  __int128 v101; // [rsp+D8h] [rbp-50h] BYREF
  _QWORD *v102; // [rsp+E8h] [rbp-40h]
  char v106; // [rsp+148h] [rbp+20h]

  v106 = a4;
  v6 = a1;
  v101 = 0LL;
  Bcb = 0LL;
  v7 = a4 & 1;
  v100 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v8 = *(_QWORD *)(v6 + 24);
  v99 = v8;
  v9 = v8;
  v90 = v8;
  v91 = v8;
  v98 = v8;
  v10 = (int *)(v8 + 428);
  if ( (*(_DWORD *)(v8 + 428) & 0x4000000) != 0 && (a4 & 6) != 0 )
    v106 &= 0xF9u;
  v11 = v8 + 200;
  v12 = *(_QWORD *)(v8 + 200);
  if ( *(_WORD *)(v6 + 34) >= *(_WORD *)(v12 + 8)
    || (v13 = (_QWORD *)(v8 + 208),
        *(_WORD *)(v6 + 32) != *(_WORD *)(*(unsigned int *)(v6 + 48) + *(_QWORD *)(v8 + 208) + 20LL)) )
  {
    ExRaiseStatus(-1073741790);
  }
  v14 = *(_WORD *)(v12 + 14);
  if ( (v14 & 2) == 0 || v7 )
    goto LABEL_7;
  *(_WORD *)(v12 + 14) = v14 & 0xFFFD;
  if ( !LfsForceUpgrade || (v44 = *v10, (*v10 & 0x30000) != 0x10000) )
  {
    v9 = v90;
    goto LABEL_67;
  }
  v9 = v90;
  if ( *(_DWORD *)(v90 + 422) != 65537 )
    goto LABEL_67;
  *(_DWORD *)(v90 + 422) = 2;
  if ( (v44 & 2) != 0 )
    *(_DWORD *)(v9 + 192) = 16 * *(_DWORD *)(v9 + 40);
  v45 = (_QWORD *)(v9 + 64);
  v46 = (_QWORD *)(v9 + 56);
  if ( *(_QWORD *)(v9 + 64) == *(_QWORD *)(v9 + 56) )
  {
    v47 = v9 + 144;
    v48 = *(_QWORD *)v47;
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    v49 = v48 == v47;
    if ( v48 == v47 )
    {
      v9 = v90;
    }
    else
    {
      v50 = *(_QWORD *)(*(_QWORD *)v47 + 16LL) + *(unsigned int *)(*(_QWORD *)v47 + 24LL);
      v9 = v90;
      if ( v50 == *(_QWORD *)(v90 + 32) )
      {
LABEL_63:
        *v45 = (unsigned int)(34 * *(_DWORD *)(v9 + 40));
        goto LABEL_64;
      }
      v49 = 0;
    }
    if ( !v49 )
      goto LABEL_64;
    goto LABEL_63;
  }
LABEL_64:
  v51 = *(_DWORD *)(v9 + 40);
  *v46 = (unsigned int)(34 * v51);
  if ( *(_QWORD *)(v9 + 160) == 3 * v51 )
    *(_QWORD *)(v9 + 160) = (unsigned int)(18 * v51);
LABEL_67:
  LfsWriteLfsRestart(v9, 0LL, 0LL);
  LfsWriteLfsRestart(v9, 1LL, 0LL);
  if ( !a3 )
    goto LABEL_122;
LABEL_7:
  v15 = (_QWORD *)(*v13 + *(unsigned int *)(v6 + 48));
  v102 = v15;
  if ( *a5 )
    LfsSetBaseLsnPriv((_QWORD *)v9, v15, *a5);
  *(_QWORD *)&v101 = a3;
  DWORD2(v101) = a2;
  LfsWriteLogRecordIntoLogPage(v9, v6, 1, (unsigned int)&v101, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1, (__int64)a5);
  v15[1] = *a5;
  if ( !v7 )
    goto LABEL_10;
  if ( (*v10 & 0x80000) != 0 || (v106 & 2) == 0 || *(__int16 *)(v9 + 422) < 2 )
  {
    *(_WORD *)(*(_QWORD *)v11 + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 0LL, 0LL);
LABEL_10:
    LfsWriteLfsRestart(v9, 1LL, 0LL);
    goto LABEL_122;
  }
  v17 = 0LL;
  v87.QuadPart = 0LL;
  v85 = 0;
  v95 = 0LL;
  v18 = 0;
  v86 = 0;
  v94.QuadPart = 0LL;
  v19 = (_QWORD *)(v9 + 128);
  v20 = *(_QWORD **)(v9 + 128);
  v21 = (__int64)(v20 - 1);
  v95 = (__int64)(v20 - 1);
  if ( v20 == (_QWORD *)(v9 + 128) )
    goto LABEL_18;
  if ( *(_QWORD *)(v21 + 96) > *(_QWORD *)(v9 + 280) )
  {
    *(_WORD *)(*(_QWORD *)v11 + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 1LL, 0LL);
    v20 = (_QWORD *)*v19;
    v21 = *v19 - 8LL;
    v95 = v21;
  }
  if ( v20 == v19
    || (v16 = *(unsigned int *)(v21 + 52),
        v23.QuadPart = v16 + *(_QWORD *)(v21 + 40),
        v23.QuadPart != *(_QWORD *)(v9 + 176))
    || (v52 = *(_DWORD *)(v21 + 64), v52 <= (unsigned int)v16) )
  {
LABEL_18:
    Src = 0LL;
    v84[0] = 0;
    v92 = 0;
    v22 = *v10 & 0x10;
    v23 = *(LARGE_INTEGER *)(v9 + 64);
    if ( v22 )
    {
      LODWORD(v24) = *(_DWORD *)(v91 + 40);
    }
    else
    {
      v24 = *(unsigned int *)(v91 + 40);
      if ( v23.QuadPart == *(_QWORD *)(v9 + 56) )
        v23 = *(LARGE_INTEGER *)(v9 + 32);
      v23.QuadPart -= v24;
    }
    v87 = v23;
    v25 = *(_DWORD *)(v9 + 188);
    if ( v22 && (v16 = v25, v25 + *(_QWORD *)(v9 + 176) == v23.QuadPart + (unsigned int)v24) )
    {
      v17 = (LARGE_INTEGER *)(v25 + *(_QWORD *)(v9 + 528));
      LOBYTE(v83) = 1;
      LOBYTE(v82) = 0;
      LOBYTE(v16) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
        v9,
        (LARGE_INTEGER)v23.QuadPart,
        (unsigned int)v24,
        v16,
        v82,
        v83,
        v84,
        &Src,
        &Bcb,
        &v92);
      memmove(Src, v17, *(unsigned int *)(v9 + 40));
      if ( *(__int16 *)(v9 + 422) < 2 )
        *((_QWORD *)Src + 1) = 0LL;
      else
        *((_DWORD *)Src + 15) = 0;
      *((_WORD *)Src + 11) = 1;
      *((_WORD *)Src + 10) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
        v9,
        2LL,
        (LARGE_INTEGER)v23.QuadPart,
        *(unsigned int *)(v9 + 40),
        &Bcb);
      if ( qword_1C00A35B8 )
      {
        v85 = qword_1C00A35B8(*(_QWORD *)(v9 + 24), v26, v27);
        if ( v85 < 0 )
          ++*(_DWORD *)(v9 + 364);
      }
      v28 = 0;
      v85 = 0;
    }
    else
    {
      LOBYTE(v83) = 1;
      LOBYTE(v82) = 0;
      LOBYTE(v16) = 1;
      v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
              v9,
              (LARGE_INTEGER)v23.QuadPart,
              (unsigned int)v24,
              v16,
              v82,
              v83,
              v84,
              &Src,
              &Bcb,
              &v92);
      v85 = v28;
      if ( v28 >= 0 )
      {
        v71 = *(unsigned int *)(v9 + 40);
        v17 = (LARGE_INTEGER *)(v71 + *(_QWORD *)(v9 + 528));
        memmove(v17, Src, v71);
        if ( *(__int16 *)(v9 + 422) < 2 )
          v17[1] = v23;
        else
          v17[7].HighPart = v23.LowPart;
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  else
  {
    v96 = 0LL;
    v97 = 0LL;
    v53 = -*(_DWORD *)(v9 + 40) & (*(_DWORD *)(v9 + 40) - v16 + v52 - 1);
    v54 = v53 / *(_DWORD *)(v9 + 40);
    LODWORD(v91) = v54;
    v17 = (LARGE_INTEGER *)(*(_QWORD *)(v9 + 528) + v53);
    v55 = (char *)(v16 + *(_QWORD *)(v21 + 72));
    v97 = v55;
    v87 = v23;
    while ( 1 )
    {
      v56 = (unsigned __int16)v54 - 1;
      v57 = v54 - 1;
      v58 = 1;
      if ( v56 >= 1 )
        v58 = v57;
      v59 = v58;
      v60 = *(_DWORD *)(v9 + 40) * v58;
      v87.LowPart = v60;
      v61 = v55;
      v96 = v55;
      for ( i = 1; i <= v58; ++i )
      {
        *((_WORD *)v61 + 11) = i;
        *((_WORD *)v61 + 10) = v58;
        v61 += *(unsigned int *)(v9 + 40);
        v96 = v61;
      }
      *(_DWORD *)(v21 + 52) += v60;
      v63 = *(_DWORD *)(v21 + 52);
      v64 = *(_DWORD *)(v21 + 64);
      if ( v63 >= v64 )
      {
        v65 = *(_DWORD *)(v9 + 40);
        if ( v65 - (v64 & (v65 - 1)) >= *(unsigned __int16 *)(v9 + 96) )
          *(_DWORD *)(v21 + 52) = v63 - v65;
      }
      v66 = v60;
      MmSetAddressRangeModified(v55, v60);
      LfsFlushLfcbPriv(v9, v23, v87.LowPart, LfsZeroLsn, 1, 1, 1, 0LL, &v86, &v94);
      if ( v59 >= (unsigned __int16)v91 )
        break;
      v23.QuadPart += v66;
      v87 = v23;
      v55 += v66;
      v97 = v55;
      LOWORD(v54) = 1;
      LODWORD(v91) = 1;
    }
    v68 = 2LL;
    if ( (*(_DWORD *)(v21 + 108) & 2) == 0 && *(_DWORD *)(v21 + 52) == *(_DWORD *)(v21 + 48) )
    {
      v69 = *(_QWORD *)(v21 + 8);
      v70 = *(_QWORD **)(v21 + 16);
      if ( *(_QWORD *)(v69 + 8) != v21 + 8 || *v70 != v21 + 8 )
        __fastfail(3u);
      *v70 = v69;
      *(_QWORD *)(v69 + 8) = v70;
      LfsDeallocateLbcb(v9, (_QWORD *)v21);
    }
    if ( qword_1C00A35B8 )
    {
      v85 = qword_1C00A35B8(*(_QWORD *)(v9 + 24), v68, v67);
      if ( v85 < 0 )
        ++*(_DWORD *)(v9 + 364);
    }
    v28 = 0;
    v85 = 0;
    v18 = v86;
  }
  *(_QWORD *)(v9 + 176) = 0LL;
  *(_QWORD *)(v9 + 184) = 0LL;
  if ( v28 >= 0 )
  {
    if ( *(__int16 *)(v9 + 422) < 2 )
      v17[1].QuadPart = 0LL;
    else
      v17[7].HighPart = 0;
    v17[2].HighPart = 65537;
    v17[1] = v23;
    v29 = *(unsigned int *)(v9 + 40);
    v30 = (LARGE_INTEGER *)(v29 + *(_QWORD *)(v9 + 528));
    v31 = v17;
    if ( v17 == v30 )
    {
      v32 = (char *)v30 + v29;
    }
    else
    {
      memmove((void *)(v29 + *(_QWORD *)(v9 + 528)), v17, v29);
      v29 = *(unsigned int *)(v98 + 40);
      v32 = (char *)v30 + v29;
      if ( v17 == (LARGE_INTEGER *)((char *)v30 + v29) )
      {
LABEL_34:
        IoBuildPartialMdl(*(PMDL *)(v9 + 512), *(PMDL *)(v9 + 520), v30, 2 * *(_DWORD *)(v9 + 40));
        v33.QuadPart = (unsigned int)(2 * *(_DWORD *)(v9 + 40));
        v87 = v33;
        if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 )
        {
          v85 = 0;
        }
        else
        {
          v85 = LfsFlushHeadOfTheLog(v9, v33, &v86, &v94);
          v18 = v86;
        }
        goto LABEL_36;
      }
      v31 = v17;
    }
    memmove(v32, v31, v29);
    goto LABEL_34;
  }
LABEL_36:
  if ( v18 < 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
    *(LARGE_INTEGER *)(*(_QWORD *)(v9 + 200) + 48LL) = v94;
    *(_DWORD *)(*(_QWORD *)(v9 + 200) + 44LL) = v18;
    *(_QWORD *)(*(_QWORD *)(v9 + 200) + 56LL) = *(_QWORD *)(v9 + 280);
    LfsIncrementFailedFlushCount(v9, (unsigned int)v18);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v9 + 592))(*(_QWORD *)(v9 + 584), 1LL, (unsigned int)v18);
  }
  *(_DWORD *)(v9 + 422) = 65537;
  v34 = (unsigned int *)(v9 + 40);
  *(_DWORD *)(v9 + 192) = *(_DWORD *)(v9 + 40);
  v35 = (_QWORD *)(v9 + 64);
  v36 = (_QWORD *)(v9 + 56);
  if ( *(_QWORD *)(v9 + 64) != *(_QWORD *)(v9 + 56) )
    goto LABEL_43;
  v37 = v9 + 144;
  v38 = *(_QWORD *)v37;
  _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
  v39 = v38 == v37;
  if ( v38 == v37 )
  {
    v9 = v90;
  }
  else
  {
    v72 = *(_QWORD *)(*(_QWORD *)v37 + 16LL) + *(unsigned int *)(*(_QWORD *)v37 + 24LL);
    v9 = v90;
    if ( v72 == *(_QWORD *)(v90 + 32) )
      goto LABEL_42;
    v39 = 0;
  }
  if ( v39 )
LABEL_42:
    *v35 = 4 * *v34;
LABEL_43:
  v40 = *v34;
  *v36 = (unsigned int)(4 * v40);
  if ( *(_QWORD *)(v9 + 160) == 18 * (_DWORD)v40 )
    *(_QWORD *)(v9 + 160) = (unsigned int)(3 * v40);
  *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
  LOBYTE(v40) = 1;
  LfsWriteLfsRestart(v9, v40, 0LL);
  LOBYTE(v41) = 1;
  LfsWriteLfsRestart(v9, v41, 0LL);
  if ( (v106 & 4) != 0 )
    *(_DWORD *)(v9 + 428) |= 0x20000u;
  if ( (v106 & 8) != 0 )
  {
    v73 = *v34;
    v93 = *v34;
    if ( qword_1C00A35B8 )
    {
      v85 = qword_1C00A35B8(*(_QWORD *)(v9 + 24), v42, v43);
      if ( v85 < 0 )
        ++*(_DWORD *)(v9 + 364);
    }
    v85 = 0;
    v74 = (unsigned __int64)(*a5 << *(_DWORD *)(v9 + 120)) >> ((unsigned __int8)*(_DWORD *)(v9 + 120) - 3);
    v75 = *v34;
    v76 = ((unsigned int)v74 & ((_DWORD)v75 - 1)) + a2 + 48LL;
    if ( v76 > v75 )
    {
      v73 += v75;
      v93 = v73;
    }
    v77 = -(int)v75 & v74;
    if ( v76 > v75 && v77 == *(_QWORD *)(v9 + 32) - v75 )
    {
      v78 = *v36 + v75;
      v79 = *(_QWORD *)(v9 + 32) - v73 - *v36;
    }
    else
    {
      LfsClearLogFile(v9, *v36, v77 - *v36);
      v78 = v73 + v77;
      v79 = *(_QWORD *)(v9 + 32) - v78;
    }
    LfsClearLogFile(v99, v78, v79);
    if ( qword_1C00A35B8 )
    {
      v85 = qword_1C00A35B8(*(_QWORD *)(v9 + 24), v80, v81);
      if ( v85 < 0 )
        ++*(_DWORD *)(v9 + 364);
    }
    v85 = 0;
  }
  v6 = a1;
LABEL_122:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v6);
}

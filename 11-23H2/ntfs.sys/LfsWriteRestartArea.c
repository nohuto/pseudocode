/*
 * XREFs of LfsWriteRestartArea
 * Callers:
 *     LfsWrite
 *     NtfsCheckpointVolume
 * Callees:
 *     _guard_dispatch_icall_nop
 *     LfsClearLogFile
 *     LfsDeallocateLbcb
 *     LfsFlushHeadOfTheLog
 *     LfsFlushLfcbPriv
 *     LfsFlushLogPages
 *     LfsIncrementFailedFlushCount
 *     LfsPinOrMapData
 *     LfsReleaseLch
 *     LfsSetBaseLsnPriv
 *     LfsWriteLfsRestart
 *     LfsWriteLogRecordIntoLogPage
 *     memmove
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
  size_t v17; // r15
  _QWORD *v18; // rdi
  _QWORD *v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // r13
  int v24; // eax
  LARGE_INTEGER v25; // rdi
  ULONG *v26; // r14
  __int64 v27; // r8
  _DWORD *v28; // rsi
  unsigned int v29; // edx
  __int64 v30; // rdx
  size_t v31; // r8
  char *v32; // rdi
  const void *v33; // rdx
  char *v34; // rcx
  LARGE_INTEGER v35; // rdx
  _DWORD *v36; // rsi
  unsigned __int32 v37; // edi
  LARGE_INTEGER **v38; // r12
  _QWORD *v39; // rdx
  LONGLONG *v40; // r15
  __int64 v41; // rbx
  __int64 v42; // rax
  bool v43; // cl
  ULONG v44; // edx
  int v45; // ecx
  _QWORD *v46; // rdx
  _QWORD *v47; // r8
  __int64 v48; // rbx
  __int64 v49; // rax
  bool v50; // cl
  __int64 v51; // rcx
  int v52; // edx
  __int64 v53; // r9
  unsigned int v54; // edx
  unsigned int v55; // r8d
  int v56; // eax
  char *v57; // r12
  int v58; // edx
  __int16 v59; // cx
  unsigned int v60; // r9d
  char *v61; // rcx
  unsigned __int16 i; // dx
  unsigned int v63; // edx
  unsigned int v64; // ecx
  __int64 LowPart; // rcx
  __int64 v66; // rdx
  _QWORD *v67; // rcx
  size_t v68; // r8
  __int64 v69; // rcx
  ULONG v70; // esi
  unsigned __int64 v71; // rdi
  unsigned __int64 v72; // rdx
  unsigned __int64 v73; // r8
  unsigned __int64 v74; // rdi
  _QWORD *v75; // r14
  LONGLONG v76; // rdi
  __int64 v77; // r8
  __int64 v78; // [rsp+20h] [rbp-128h]
  _BYTE v79[4]; // [rsp+60h] [rbp-E8h] BYREF
  int v80; // [rsp+64h] [rbp-E4h]
  LARGE_INTEGER v81; // [rsp+68h] [rbp-E0h]
  void *Src; // [rsp+70h] [rbp-D8h] BYREF
  NTSTATUS v83; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v85; // [rsp+88h] [rbp-C0h]
  int v86; // [rsp+90h] [rbp-B8h]
  int v87; // [rsp+94h] [rbp-B4h]
  int v88; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v89; // [rsp+A0h] [rbp-A8h]
  LARGE_INTEGER **v90; // [rsp+A8h] [rbp-A0h]
  ULONG v91; // [rsp+B0h] [rbp-98h]
  _DWORD *v92; // [rsp+B8h] [rbp-90h]
  LARGE_INTEGER v93; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v94; // [rsp+C8h] [rbp-80h]
  char *v95; // [rsp+D0h] [rbp-78h]
  char *v96; // [rsp+D8h] [rbp-70h]
  __int64 v97; // [rsp+E0h] [rbp-68h]
  __int64 v98; // [rsp+E8h] [rbp-60h]
  __int128 v99; // [rsp+F0h] [rbp-58h] BYREF
  _QWORD *v100; // [rsp+100h] [rbp-48h]
  char v103; // [rsp+168h] [rbp+20h]

  v103 = a4;
  v7 = a1;
  v99 = 0LL;
  Bcb = 0LL;
  v8 = a4 & 1;
  v98 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(v7 + 24);
  v97 = v9;
  v10 = v9;
  v85 = v9;
  v89 = v9;
  v11 = (int *)(v9 + 428);
  v92 = (_DWORD *)(v9 + 428);
  if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 && (a4 & 6) != 0 )
  {
    v103 &= 0xF9u;
  }
  v90 = (LARGE_INTEGER **)(v9 + 200);
  v12 = *(_QWORD *)(v9 + 200);
  if ( *(_WORD *)(v7 + 34) >= *(_WORD *)(v12 + 8)
    || (v13 = (_QWORD *)(v9 + 208),
        *(_WORD *)(v7 + 32) != *(_WORD *)(*(unsigned int *)(v7 + 48) + *(_QWORD *)(v9 + 208) + 20LL)) )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  v14 = *(_WORD *)(v12 + 14);
  if ( (v14 & 2) == 0 || v8 )
  {
LABEL_7:
    v15 = (_QWORD *)(*v13 + *(unsigned int *)(v7 + 48));
    v100 = v15;
    if ( *a5 )
    {
      LfsSetBaseLsnPriv((_QWORD *)v10, v15, *a5);
    }
    *(_QWORD *)&v99 = a3;
    DWORD2(v99) = a2;
    v16 = 0;
    LfsWriteLogRecordIntoLogPage(
      v10,
      v7,
      1,
      (char **)&v99,
      2,
      0LL,
      LfsZeroLsn,
      LfsZeroLsn,
      0,
      1u,
      (unsigned __int64 *)a5);
    v15[1] = *a5;
    if ( !v8 )
    {
      goto LABEL_10;
    }
    if ( (*v11 & 0x80000) != 0 || (v103 & 2) == 0 || *(__int16 *)(v10 + 422) < 2 )
    {
      HIWORD((*v90)[1].QuadPart) |= 2u;
      LfsWriteLfsRestart(v10, 0, 0);
LABEL_10:
      LfsWriteLfsRestart(v10, 1, 0);
      goto LABEL_127;
    }
    v17 = 0LL;
    v81.QuadPart = 0LL;
    v80 = 0;
    v94 = 0LL;
    v83 = 0;
    v93.QuadPart = 0LL;
    v18 = (_QWORD *)(v10 + 128);
    v19 = *(_QWORD **)(v10 + 128);
    v20 = (__int64)(v19 - 1);
    v94 = (__int64)(v19 - 1);
    if ( v19 == (_QWORD *)(v10 + 128) )
    {
      goto LABEL_18;
    }
    if ( *(_QWORD *)(v20 + 96) > *(_QWORD *)(v10 + 280) )
    {
      HIWORD((*v90)[1].QuadPart) |= 2u;
      LfsWriteLfsRestart(v10, 1, 0);
      v19 = (_QWORD *)*v18;
      v20 = *v18 - 8LL;
      v94 = v20;
    }
    if ( v19 == v18 )
    {
LABEL_18:
      v21 = v89;
      v22 = (_QWORD *)(v89 + 176);
    }
    else
    {
      v53 = *(unsigned int *)(v20 + 52);
      v25.QuadPart = v53 + *(_QWORD *)(v20 + 40);
      v23 = (_QWORD *)(v10 + 176);
      v22 = (_QWORD *)(v10 + 176);
      if ( v25.QuadPart == *(_QWORD *)(v10 + 176) )
      {
        v54 = *(_DWORD *)(v20 + 64);
        if ( v54 > (unsigned int)v53 )
        {
          v95 = 0LL;
          v96 = 0LL;
          v26 = (ULONG *)(v10 + 40);
          v55 = -*(_DWORD *)(v10 + 40) & (*(_DWORD *)(v10 + 40) - v53 + v54 - 1);
          v56 = v55 / *(_DWORD *)(v10 + 40);
          v87 = v56;
          v17 = *(_QWORD *)(v10 + 528) + v55;
          v57 = (char *)(v53 + *(_QWORD *)(v20 + 72));
          v96 = v57;
          v81 = v25;
          while ( 1 )
          {
            v58 = (unsigned __int16)v56 - 1;
            v59 = v56 - 1;
            LOWORD(v56) = 1;
            if ( v58 >= 1 )
            {
              LOWORD(v56) = v59;
            }
            v56 = (unsigned __int16)v56;
            v86 = v56;
            v60 = *v26 * (unsigned __int16)v56;
            v81.LowPart = v60;
            v61 = v57;
            v95 = v57;
            for ( i = 1; i <= (unsigned __int16)v56; ++i )
            {
              *((_WORD *)v61 + 11) = i;
              *((_WORD *)v61 + 10) = v56;
              v61 += *v26;
              v95 = v61;
              LOWORD(v56) = v86;
            }
            v63 = v60 + *(_DWORD *)(v20 + 52);
            *(_DWORD *)(v20 + 52) = v63;
            v64 = *(_DWORD *)(v20 + 64);
            if ( v63 >= v64 && *v26 - (v64 & (*v26 - 1)) >= *(unsigned __int16 *)(v10 + 96) )
            {
              *(_DWORD *)(v20 + 52) = v63 - *v26;
            }
            MmSetAddressRangeModified(v57, v60);
            LfsFlushLfcbPriv(v10, v25, v81.LowPart, LfsZeroLsn, 1, 1, 1, 0LL, &v83, &v93);
            if ( (unsigned __int16)v86 >= (unsigned __int16)v87 )
            {
              break;
            }
            LowPart = v81.LowPart;
            v25.QuadPart += v81.LowPart;
            v81 = v25;
            v57 += LowPart;
            v96 = v57;
            LOWORD(v56) = 1;
            v87 = 1;
          }
          if ( (*(_DWORD *)(v20 + 108) & 2) == 0 && *(_DWORD *)(v20 + 52) == *(_DWORD *)(v20 + 48) )
          {
            v66 = *(_QWORD *)(v20 + 8);
            v67 = *(_QWORD **)(v20 + 16);
            if ( *(_QWORD *)(v66 + 8) != v20 + 8 || *v67 != v20 + 8 )
            {
              __fastfail(3u);
            }
            *v67 = v66;
            *(_QWORD *)(v66 + 8) = v67;
            LfsDeallocateLbcb(v10, (_QWORD *)v20);
          }
          if ( qword_1C00A7598 )
          {
            v80 = qword_1C00A7598(*(_QWORD *)(v10 + 24));
            if ( v80 < 0 )
            {
              ++*(_DWORD *)(v10 + 364);
            }
          }
          v16 = 0;
          v80 = 0;
          v28 = (_DWORD *)(v89 + 188);
LABEL_29:
          *v23 = 0LL;
          *(_DWORD *)(v10 + 184) = 0;
          *v28 = 0;
          if ( v16 < 0 )
          {
            v36 = v92;
LABEL_37:
            v37 = v83;
            if ( v83 < 0 )
            {
              ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v10 + 456) + 120LL));
              v38 = v90;
              (*v90)[6] = v93;
              (*v38)[5].HighPart = v37;
              (*v38)[7] = *(LARGE_INTEGER *)(v10 + 280);
              LfsIncrementFailedFlushCount(v10, v37);
              ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v10 + 456) + 120LL));
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v10 + 592))(*(_QWORD *)(v10 + 584), 1LL, v37);
            }
            else
            {
              v38 = v90;
            }
            *(_DWORD *)(v10 + 422) = 65537;
            *(_DWORD *)(v10 + 192) = *v26;
            v39 = (_QWORD *)(v10 + 64);
            v40 = (LONGLONG *)(v10 + 56);
            if ( *(_QWORD *)(v10 + 64) != *(_QWORD *)(v10 + 56) )
            {
LABEL_44:
              v44 = *v26;
              *v40 = 4 * *v26;
              if ( *(_QWORD *)(v10 + 160) == 18 * v44 )
              {
                *(_QWORD *)(v10 + 160) = 3 * v44;
              }
              HIWORD((*v38)[1].QuadPart) |= 2u;
              LfsWriteLfsRestart(v10, 1, 0);
              LfsWriteLfsRestart(v10, 1, 0);
              if ( (v103 & 4) != 0 )
              {
                *v36 |= 0x20000u;
              }
              if ( (v103 & 8) == 0 )
              {
                goto LABEL_49;
              }
              v70 = *v26;
              v91 = *v26;
              if ( qword_1C00A7598 )
              {
                v80 = qword_1C00A7598(*(_QWORD *)(v10 + 24));
                if ( v80 < 0 )
                {
                  ++*(_DWORD *)(v10 + 364);
                }
              }
              v80 = 0;
              v71 = (unsigned __int64)(*a5 << *(_DWORD *)(v10 + 120)) >> ((unsigned __int8)*(_DWORD *)(v10 + 120) - 3);
              v72 = *v26;
              v73 = ((unsigned int)v71 & ((_DWORD)v72 - 1)) + a2 + 48LL;
              if ( v73 > v72 )
              {
                v70 += v72;
                v91 = v70;
              }
              v74 = -(int)v72 & v71;
              if ( v73 <= v72 )
              {
                v75 = (_QWORD *)(v89 + 32);
              }
              else
              {
                v75 = (_QWORD *)(v10 + 32);
                if ( v74 == *(_QWORD *)(v10 + 32) - v72 )
                {
                  v76 = *v40 + v72;
                  v77 = *(_QWORD *)(v10 + 32) - v70 - *v40;
                  goto LABEL_121;
                }
              }
              LfsClearLogFile(v10, *v40, v74 - *v40);
              v76 = v70 + v74;
              v77 = *v75 - v76;
LABEL_121:
              LfsClearLogFile(v97, v76, v77);
              if ( qword_1C00A7598 )
              {
                v80 = qword_1C00A7598(*(_QWORD *)(v10 + 24));
                if ( v80 < 0 )
                {
                  ++*(_DWORD *)(v10 + 364);
                }
              }
              v80 = 0;
LABEL_49:
              v7 = a1;
              goto LABEL_127;
            }
            v41 = v10 + 144;
            v42 = *(_QWORD *)v41;
            v43 = *(_QWORD *)v41 == v41;
            _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
            if ( v42 == v41 )
            {
              v10 = v85;
            }
            else
            {
              v69 = *(_QWORD *)(*(_QWORD *)v41 + 16LL) + *(unsigned int *)(*(_QWORD *)v41 + 24LL);
              v10 = v85;
              if ( v69 == *(_QWORD *)(v85 + 32) )
              {
LABEL_43:
                *v39 = 4 * *v26;
                goto LABEL_44;
              }
              v43 = 0;
            }
            if ( !v43 )
            {
              goto LABEL_44;
            }
            goto LABEL_43;
          }
          if ( *(__int16 *)(v10 + 422) < 2 )
          {
            *(_QWORD *)(v17 + 8) = 0LL;
          }
          else
          {
            *(_DWORD *)(v17 + 60) = 0;
          }
          *(_DWORD *)(v17 + 20) = 65537;
          *(LARGE_INTEGER *)(v17 + 8) = v25;
          v31 = *v26;
          v32 = (char *)(v31 + *(_QWORD *)(v10 + 528));
          v33 = (const void *)v17;
          if ( (char *)v17 == v32 )
          {
            v34 = &v32[v31];
          }
          else
          {
            memmove((void *)(v31 + *(_QWORD *)(v10 + 528)), (const void *)v17, v31);
            v31 = *v26;
            v34 = &v32[v31];
            if ( (char *)v17 == &v32[v31] )
            {
LABEL_35:
              IoBuildPartialMdl(*(PMDL *)(v10 + 512), *(PMDL *)(v10 + 520), v32, 2 * *v26);
              v35.QuadPart = 2 * *v26;
              v81 = v35;
              v36 = v92;
              if ( (*v92 & 0x4000000) != 0 )
              {
                v80 = 0;
              }
              else
              {
                v80 = LfsFlushHeadOfTheLog(v10, v35, &v83, &v93);
              }
              goto LABEL_37;
            }
            v33 = (const void *)v17;
          }
          memmove(v34, v33, v31);
          goto LABEL_35;
        }
      }
      v21 = v89;
    }
    v23 = v22;
    Src = 0LL;
    v79[0] = 0;
    v88 = 0;
    v24 = *v92 & 0x10;
    v25 = *(LARGE_INTEGER *)(v10 + 64);
    v26 = (ULONG *)(v21 + 40);
    if ( v24 )
    {
      LODWORD(v27) = *v26;
    }
    else
    {
      v27 = *v26;
      if ( v25.QuadPart == *(_QWORD *)(v10 + 56) )
      {
        v25 = *(LARGE_INTEGER *)(v10 + 32);
      }
      v25.QuadPart -= v27;
    }
    v81 = v25;
    v28 = (_DWORD *)(v10 + 188);
    v29 = *(_DWORD *)(v10 + 188);
    if ( v24 && v29 + *v23 == v25.QuadPart + (unsigned int)v27 )
    {
      v17 = v29 + *(_QWORD *)(v10 + 528);
      LOBYTE(v78) = 0;
      LfsPinOrMapData(v10, v25, v27, 1, v78, 1, v79, &Src, &Bcb, &v88);
      memmove(Src, (const void *)v17, *v26);
      if ( *(__int16 *)(v10 + 422) < 2 )
      {
        *((_QWORD *)Src + 1) = 0LL;
      }
      else
      {
        *((_DWORD *)Src + 15) = 0;
      }
      *((_WORD *)Src + 11) = 1;
      *((_WORD *)Src + 10) = 1;
      LfsFlushLogPages(v10, v30, v25, *v26, &Bcb);
      if ( qword_1C00A7598 )
      {
        v80 = qword_1C00A7598(*(_QWORD *)(v10 + 24));
        if ( v80 < 0 )
        {
          ++*(_DWORD *)(v10 + 364);
        }
      }
      v80 = 0;
    }
    else
    {
      LOBYTE(v78) = 0;
      v16 = LfsPinOrMapData(v10, v25, v27, 1, v78, 1, v79, &Src, &Bcb, &v88);
      v80 = v16;
      if ( v16 >= 0 )
      {
        v68 = *v26;
        v17 = v68 + *(_QWORD *)(v10 + 528);
        memmove((void *)v17, Src, v68);
        if ( *(__int16 *)(v10 + 422) < 2 )
        {
          *(LARGE_INTEGER *)(v17 + 8) = v25;
        }
        else
        {
          *(_DWORD *)(v17 + 60) = v25.LowPart;
        }
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    goto LABEL_29;
  }
  *(_WORD *)(v12 + 14) = v14 & 0xFFFD;
  if ( !LfsForceUpgrade || (v45 = *v11, (*v11 & 0x30000) != 0x10000) )
  {
    v10 = v85;
    goto LABEL_68;
  }
  v10 = v85;
  if ( *(_DWORD *)(v85 + 422) != 65537 )
  {
    goto LABEL_68;
  }
  *(_DWORD *)(v85 + 422) = 2;
  if ( (v45 & 2) != 0 )
  {
    *(_DWORD *)(v10 + 192) = 16 * *(_DWORD *)(v10 + 40);
  }
  v46 = (_QWORD *)(v10 + 64);
  v47 = (_QWORD *)(v10 + 56);
  if ( *(_QWORD *)(v10 + 64) == *(_QWORD *)(v10 + 56) )
  {
    v48 = v10 + 144;
    v49 = *(_QWORD *)v48;
    v50 = *(_QWORD *)v48 == v48;
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    if ( v49 == v48 )
    {
      v10 = v85;
    }
    else
    {
      v51 = *(_QWORD *)(*(_QWORD *)v48 + 16LL) + *(unsigned int *)(*(_QWORD *)v48 + 24LL);
      v10 = v85;
      if ( v51 == *(_QWORD *)(v85 + 32) )
      {
LABEL_64:
        *v46 = (unsigned int)(34 * *(_DWORD *)(v10 + 40));
        goto LABEL_65;
      }
      v50 = 0;
    }
    if ( !v50 )
    {
      goto LABEL_65;
    }
    goto LABEL_64;
  }
LABEL_65:
  v52 = *(_DWORD *)(v10 + 40);
  *v47 = (unsigned int)(34 * v52);
  if ( *(_QWORD *)(v10 + 160) == 3 * v52 )
  {
    *(_QWORD *)(v10 + 160) = (unsigned int)(18 * v52);
  }
LABEL_68:
  LfsWriteLfsRestart(v10, 0, 0);
  LfsWriteLfsRestart(v10, 1, 0);
  if ( a3 )
  {
    goto LABEL_7;
  }
LABEL_127:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  LfsReleaseLch(v7);
}

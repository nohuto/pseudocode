/*
 * XREFs of NtfsCopyWriteA @ 0x1C011EB10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0013670 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0013A30 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0013B40 (NtfsGetScbFileSizes.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012A270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

char __fastcall NtfsCopyWriteA(
        __int64 *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r15
  LONGLONG v10; // rdi
  char v11; // r12
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  LONGLONG QuadPart; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  BOOLEAN v22; // r8
  char v23; // cl
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  int v28; // edx
  signed __int64 v29; // rcx
  signed __int64 v30; // r8
  __int64 v31; // r15
  __int64 v32; // r14
  __int64 v33; // r14
  _FILE_OBJECT *v34; // r12
  char v35; // cl
  unsigned int v36; // r15d
  __int64 v37; // r8
  __int64 v38; // r10
  __int64 v39; // rdx
  __int16 v40; // r9
  signed __int16 v41; // ax
  signed __int16 v42; // tt
  __int64 v43; // rdx
  int v44; // ecx
  int v45; // ecx
  signed __int64 v46; // rdx
  signed __int64 v47; // r8
  int v48; // ecx
  signed __int64 v49; // rdx
  signed __int64 v50; // r8
  signed __int64 v51; // r9
  char v53; // [rsp+30h] [rbp-328h]
  char v55[6]; // [rsp+32h] [rbp-326h] BYREF
  _BYTE *v56; // [rsp+38h] [rbp-320h] BYREF
  ULONG v57; // [rsp+40h] [rbp-318h]
  __int64 v58; // [rsp+48h] [rbp-310h]
  LARGE_INTEGER v59; // [rsp+50h] [rbp-308h] BYREF
  ULONG v60; // [rsp+58h] [rbp-300h]
  LONGLONG v61; // [rsp+60h] [rbp-2F8h]
  __int64 v62; // [rsp+68h] [rbp-2F0h]
  __int64 v63; // [rsp+70h] [rbp-2E8h]
  __int64 v64; // [rsp+78h] [rbp-2E0h]
  _FILE_OBJECT *v65; // [rsp+88h] [rbp-2D0h]
  __int64 v66; // [rsp+90h] [rbp-2C8h]
  __int64 v67; // [rsp+98h] [rbp-2C0h]
  PFILE_OBJECT v68; // [rsp+A0h] [rbp-2B8h]
  __int64 v69; // [rsp+A8h] [rbp-2B0h]
  __int64 v70; // [rsp+B8h] [rbp-2A0h]
  __int64 v71; // [rsp+C0h] [rbp-298h]
  __int128 v72; // [rsp+D0h] [rbp-288h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-278h]
  _BYTE v74[544]; // [rsp+F0h] [rbp-268h] BYREF

  v7 = Length;
  v57 = Length;
  v65 = (_FILE_OBJECT *)FileObject;
  v68 = (PFILE_OBJECT)FileObject;
  v60 = Length;
  v66 = a6;
  v10 = 0LL;
  v61 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v55[0] = 0;
  v11 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  v63 = FileObject[3];
  v64 = v63;
  v12 = v63;
  v67 = v63;
  v62 = FileObject[4];
  v70 = v62;
  v71 = v62;
  if ( (*(_DWORD *)(v63 + 496) & 0x10000000) != 0 )
    return 0;
  if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v7, a4, 0) )
    return 0;
  if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v7) )
    return 0;
  if ( !*(_QWORD *)(v63 + 16) )
    return 0;
  v13 = *(_QWORD *)(v63 + 512);
  if ( v13 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 64) + 4LL) & 1) != 0 )
      return 0;
  }
  if ( (*(_DWORD *)(v63 + 192) & 0x10) != 0 )
  {
    v14 = *(_QWORD *)(v63 + 176);
    v15 = *(_QWORD *)(v14 + 320);
    if ( (!v15 || !*(_QWORD *)(v15 + 24)) && (*(_DWORD *)(v14 + 4) & 0x20020100) == 0x20000000 )
      return 0;
  }
  if ( FileObject[5] != *(_QWORD *)(v63 + 280) + 16LL )
    return 0;
  *(_DWORD *)a7 = 0;
  *(_QWORD *)(a7 + 8) = v7;
  if ( (_DWORD)v7 )
  {
    KeEnterCriticalRegion();
    v56 = v74;
    memset(v74, 0, 0x218uLL);
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v56);
    v16 = *(_QWORD *)(*(_QWORD *)(v12 + 176) + 96LL);
    v17 = (unsigned __int64)v56;
    *((_QWORD *)v56 + 12) = v16;
    if ( v16 && (*(_DWORD *)(v16 + 24) & 0x20000) != 0 )
      *(_DWORD *)(v17 + 16) |= 0x100000u;
    else
      *((_DWORD *)v56 + 4) &= ~0x100000u;
    QuadPart = FileOffset->QuadPart;
    v19 = FileOffset->QuadPart + v7;
    v58 = v19;
    v59.QuadPart = QuadPart;
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 184) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(v12 + 496) & 0x20) == 0
      && ((*(_WORD *)(v12 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v12 + 192) & 8) != 0)
      && *(_DWORD *)(v12 + 248) == 128
      && !*(_DWORD *)(v12 + 432) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B02B1u);
      *(_DWORD *)a7 = -1073740646;
      *(_QWORD *)(a7 + 8) = 0LL;
      v53 = 0;
      goto LABEL_153;
    }
    v20 = v12;
    v21 = (__int64)v56;
    if ( *(_BYTE *)(v12 + 444) )
    {
      v22 = a4;
    }
    else
    {
      v23 = NtfsAcquirePagingShared((__int64)v56, v12, a4, 0LL);
      if ( !v23 || !*(_BYTE *)(v12 + 444) )
      {
LABEL_36:
        v53 = v23;
        if ( !v23 )
        {
LABEL_153:
          NtfsCleanupIrpContext((__int64)v56, 0);
          KeLeaveCriticalRegion();
          return v53;
        }
        if ( (*(_DWORD *)(v12 + 192) & 0x10) == 0
          || (v25 = *(_QWORD *)(v12 + 176), (v26 = *(_QWORD *)(v25 + 320)) != 0) && *(_QWORD *)(v26 + 24)
          || (v27 = *(_DWORD *)(v25 + 4), (v27 & 0x20100) != 0)
          || (v27 & 0x20000000) == 0 && ((v27 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v25)) )
        {
          if ( FileOffset->QuadPart < 0 || v19 > *(_QWORD *)(v12 + 40) )
          {
            v31 = v12 + 152;
            goto LABEL_59;
          }
          v31 = v12 + 152;
          while ( 1 )
          {
            NtfsGetScbFileSizes(v12, &v72, v11);
            if ( FileOffset->QuadPart >= 0 && v19 <= v73 )
              break;
            if ( v11 )
            {
              v32 = v57;
              NtfsGetIoAtEof((__int64)v56, v12, FileOffset->QuadPart, v57, 1, v55);
              if ( v55[0] )
              {
                if ( FileOffset->QuadPart < 0 )
                  v59 = *(LARGE_INTEGER *)(v12 + 32);
                v19 = v32 + v59.QuadPart;
                v58 = v32 + v59.QuadPart;
                v10 = *(_QWORD *)(v12 + 32);
                v61 = v10;
                if ( v32 + v59.QuadPart > v10 && ((*(_DWORD *)(v12 + 192) & 8) != 0 || v19 > *(_QWORD *)(v12 + 24)) )
                {
                  v19 = 0x7FFFFFFFFFFFFFFFLL;
                  v58 = 0x7FFFFFFFFFFFFFFFLL;
                }
              }
              break;
            }
LABEL_59:
            FsRtlAcquireHeaderMutex(v12 + 112, v31);
            v11 = 1;
          }
          v33 = v19;
          v69 = v19;
          if ( v11 )
            FsRtlReleaseHeaderMutex(v12 + 112, v31);
          v34 = v65;
          if ( *((_QWORD *)v65 + 6) )
          {
            v35 = *(_BYTE *)(v12 + 5);
            if ( v35 )
            {
              if ( v19 <= *(_QWORD *)(v12 + 24) && v59.QuadPart <= *(_QWORD *)(v12 + 40) )
              {
                v36 = v57;
                if ( v35 != 2 || NtfsFastIoCheckIfPossibleInternal((__int64)v56, v65, &v59, v57, a5, 0) )
                {
                  IoSetTopLevelIrp((PIRP)4);
                  v53 = CcCopyWriteEx(v34, &v59, v36, a4, v66, 0LL);
                  IoSetTopLevelIrp(0LL);
                  if ( v53 )
                  {
                    v37 = *(_QWORD *)(v12 + 176);
                    v38 = v71;
                    if ( !v71 || (*(_BYTE *)(v71 + 4) & 0x70) == 0x70 )
                    {
                      NtfsUpdateFileTimestampsFromNonpagedFcb(*(_QWORD *)(v12 + 176), 0LL);
                    }
                    else
                    {
                      v58 = MEMORY[0xFFFFF78000000014];
                      v39 = *(_QWORD *)(v37 + 104);
                      v40 = *(_WORD *)(v39 + 4);
                      if ( (v40 & 7) == 0 )
                        goto LABEL_94;
                      _m_prefetchw((const void *)(v39 + 4));
                      v41 = *(_WORD *)(v39 + 4);
                      do
                      {
                        v42 = v41;
                        v41 = _InterlockedCompareExchange16((volatile signed __int16 *)(v39 + 4), v41 & 0xFFF8, v41);
                      }
                      while ( v42 != v41 );
                      if ( (v41 & 7) != 0 )
                      {
                        v43 = v58;
                        if ( (v41 & 2) != 0 )
                          *(_QWORD *)(v37 + 136) = v58;
                        if ( (v41 & 4) != 0 )
                          *(_QWORD *)(v37 + 144) = v43;
                        if ( (v41 & 1) != 0
                          && ((dword_1C00A45DC & 1) == 0 || (v41 & 6) != 0 || (*(_DWORD *)(v37 + 4) & 0x10) != 0) )
                        {
                          *(_QWORD *)(v37 + 192) = v43;
                        }
                      }
                      else
                      {
LABEL_94:
                        v43 = v58;
                      }
                      v44 = *(_DWORD *)(v38 + 4);
                      if ( (v44 & 0x10) == 0 && (v40 & 2) == 0 )
                      {
                        *(_QWORD *)(v37 + 136) = v43;
                        v44 = *(_DWORD *)(v62 + 4);
                      }
                      if ( (v44 & 0x20) == 0 && (v40 & 4) == 0 )
                      {
                        *(_QWORD *)(v37 + 144) = v43;
                        v44 = *(_DWORD *)(v38 + 4);
                      }
                      if ( (v44 & 0x40) == 0
                        && (v40 & 1) == 0
                        && ((dword_1C00A45DC & 1) == 0
                         || (v44 & 0x30) != 0x30
                         || (v40 & 6) != 0
                         || (*(_DWORD *)(v37 + 4) & 0x10) != 0) )
                      {
                        *(_QWORD *)(v37 + 192) = v43;
                      }
                    }
                    *((_DWORD *)v34 + 20) |= 0x1000u;
                    *((_QWORD *)v34 + 13) = v59.QuadPart + v36;
                    if ( !v55[0] )
                      goto LABEL_150;
                    FsRtlAcquireHeaderMutex(v12 + 112, v12 + 152);
                    *((_DWORD *)v34 + 20) |= 0x2000u;
                    if ( v19 <= *(_QWORD *)(v12 + 32) )
                    {
LABEL_127:
                      v48 = *(_DWORD *)(v12 + 192);
                      if ( (v48 & 0x20000) != 0 && v19 <= *(_QWORD *)(v12 + 40) )
                        goto LABEL_140;
                      if ( (v48 & 0x200) != 0 )
                        v48 = *(_DWORD *)(v64 + 192);
                      if ( (v48 & 0x20000) != 0 )
                      {
                        v49 = *(_QWORD *)(v12 + 448);
                        if ( v49 < v19 )
                        {
LABEL_138:
                          *(_QWORD *)(v12 + 448) = v19;
                          goto LABEL_139;
                        }
                        if ( *(_QWORD *)(v12 + 40) > v19 )
                        {
                          if ( *(_QWORD *)(*(_QWORD *)(v12 + 280) + 16LL) && v19 != 0x7FFFFFFFFFFFFFFFLL )
                          {
                            v50 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                            if ( v50 < v49 )
                              *(_QWORD *)(v12 + 448) = v50;
                            goto LABEL_139;
                          }
                          goto LABEL_138;
                        }
                      }
LABEL_139:
                      *(_QWORD *)(v12 + 40) = v19;
LABEL_140:
                      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v34 + 5) + 8LL) + 8LL) = *(_QWORD *)(v12 + 32);
LABEL_149:
                      FsRtlReleaseHeaderMutex(v12 + 112, v12 + 152);
                      goto LABEL_150;
                    }
                    v45 = *(_DWORD *)(v12 + 192);
                    if ( (v45 & 0x20000) == 0 )
                      goto LABEL_126;
                    if ( v19 >= *(_QWORD *)(v12 + 448) )
                      v33 = *(_QWORD *)(v12 + 448);
                    if ( v33 <= *(_QWORD *)(v12 + 40) )
                    {
LABEL_126:
                      *(_QWORD *)(v12 + 32) = v19;
                      goto LABEL_127;
                    }
                    if ( (v45 & 0x200) != 0 )
                      v45 = *(_DWORD *)(v63 + 192);
                    if ( (v45 & 0x20000) != 0 )
                    {
                      v46 = *(_QWORD *)(v12 + 448);
                      if ( v46 < v33 )
                      {
LABEL_124:
                        *(_QWORD *)(v12 + 448) = v33;
                        goto LABEL_125;
                      }
                      if ( *(_QWORD *)(v12 + 40) > v33 )
                      {
                        if ( *(_QWORD *)(*(_QWORD *)(v12 + 280) + 16LL) && v33 != 0x7FFFFFFFFFFFFFFFLL )
                        {
                          v47 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                          if ( v47 < v46 )
                            *(_QWORD *)(v12 + 448) = v47;
                          goto LABEL_125;
                        }
                        goto LABEL_124;
                      }
                    }
LABEL_125:
                    *(_QWORD *)(v12 + 40) = v33;
                    goto LABEL_126;
                  }
                }
              }
            }
          }
        }
        v53 = 0;
        if ( !v55[0] )
        {
LABEL_150:
          if ( *(_WORD *)v12 != 1794 )
            v12 = *(_QWORD *)(v12 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
          goto LABEL_153;
        }
        FsRtlAcquireHeaderMutex(v12 + 112, v12 + 152);
        v28 = *(_DWORD *)(v12 + 192);
        if ( (v28 & 0x20000) == 0 || *(_QWORD *)(v12 + 32) >= v10 )
          goto LABEL_148;
        v29 = v10;
        if ( v10 >= *(_QWORD *)(v12 + 448) )
          v29 = *(_QWORD *)(v12 + 448);
        if ( v29 <= *(_QWORD *)(v12 + 40) )
        {
LABEL_148:
          *(_QWORD *)(v12 + 32) = v10;
          goto LABEL_149;
        }
        if ( (v28 & 0x200) != 0 )
          v28 = *(_DWORD *)(v64 + 192);
        if ( (v28 & 0x20000) != 0 )
        {
          v30 = *(_QWORD *)(v12 + 448);
          if ( v30 < v29 )
          {
LABEL_146:
            *(_QWORD *)(v12 + 448) = v29;
            goto LABEL_147;
          }
          if ( *(_QWORD *)(v12 + 40) > v29 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v12 + 280) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v51 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v51 < v30 )
                *(_QWORD *)(v12 + 448) = v51;
              goto LABEL_147;
            }
            goto LABEL_146;
          }
        }
LABEL_147:
        *(_QWORD *)(v12 + 40) = v29;
        goto LABEL_148;
      }
      v24 = v12;
      if ( *(_WORD *)v12 != 1794 )
        v24 = *(_QWORD *)(v12 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
      v22 = a4;
      v20 = v12;
      v21 = (__int64)v56;
    }
    v23 = NtfsAcquirePagingResourceExclusive(v21, v20, v22);
    goto LABEL_36;
  }
  return 1;
}

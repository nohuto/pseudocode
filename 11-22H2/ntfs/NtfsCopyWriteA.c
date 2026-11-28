/*
 * XREFs of NtfsCopyWriteA @ 0x1C00D7C00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0007180 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0007540 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C000A100 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136760 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0148808 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsCopyWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rbx
  LONGLONG v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  LARGE_INTEGER v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v22; // cl
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // r14
  __int64 v27; // r15
  char v28; // al
  char v29; // cl
  __int64 v30; // r11
  __int64 *v31; // rdi
  __int64 v32; // r8
  __int64 v33; // rdx
  __int16 v34; // r9
  __int64 v35; // r10
  int v36; // edx
  __int64 v37; // rdi
  _DWORD *v38; // rdx
  LONGLONG *v39; // r9
  __int64 v40; // r12
  __int64 v41; // rdx
  BOOLEAN v43; // r8
  __int64 v44; // rcx
  signed __int16 v45; // ax
  signed __int16 v46; // tt
  LONGLONG v47; // r10
  signed __int64 v48; // rdx
  signed __int64 v49; // r8
  signed __int64 v50; // r8
  signed __int64 v51; // rdx
  signed __int64 v52; // rdx
  signed __int64 v53; // r8
  signed __int64 v54; // r9
  char v55; // [rsp+30h] [rbp-348h]
  char v56; // [rsp+31h] [rbp-347h]
  char v58[5]; // [rsp+33h] [rbp-345h] BYREF
  _BYTE *v59; // [rsp+38h] [rbp-340h]
  _BYTE *v60; // [rsp+40h] [rbp-338h] BYREF
  __int64 v61; // [rsp+48h] [rbp-330h]
  LARGE_INTEGER v62; // [rsp+50h] [rbp-328h] BYREF
  __int64 v63; // [rsp+58h] [rbp-320h]
  __int64 *v64; // [rsp+60h] [rbp-318h]
  PLARGE_INTEGER v65; // [rsp+68h] [rbp-310h]
  unsigned int v66; // [rsp+70h] [rbp-308h]
  __int64 v67; // [rsp+78h] [rbp-300h]
  __int64 v68; // [rsp+80h] [rbp-2F8h]
  __int64 v69; // [rsp+88h] [rbp-2F0h]
  LONGLONG v70; // [rsp+90h] [rbp-2E8h]
  __int64 v71; // [rsp+98h] [rbp-2E0h]
  __int64 v72; // [rsp+A8h] [rbp-2D0h]
  __int64 v73; // [rsp+B0h] [rbp-2C8h]
  __int64 v74; // [rsp+B8h] [rbp-2C0h]
  _QWORD *v75; // [rsp+C0h] [rbp-2B8h]
  __int64 v76; // [rsp+C8h] [rbp-2B0h]
  __int64 v77; // [rsp+D0h] [rbp-2A8h]
  __int64 v78; // [rsp+D8h] [rbp-2A0h]
  char *v79; // [rsp+E0h] [rbp-298h]
  __int128 v80; // [rsp+E8h] [rbp-290h] BYREF
  __int64 v81; // [rsp+F8h] [rbp-280h]
  _BYTE v82[544]; // [rsp+110h] [rbp-268h] BYREF

  v7 = Length;
  v66 = Length;
  v65 = FileOffset;
  v75 = FileObject;
  v72 = a6;
  v10 = 0LL;
  v70 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v58[0] = 0;
  v56 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    v11 = FileObject[3];
    v73 = v11;
    v12 = FileObject[4];
    v74 = v12;
    if ( (*(_DWORD *)(v11 + 496) & 0x10000000) == 0 )
    {
      if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v7, a4, 0) )
        return 0;
      if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v7) )
        return 0;
      if ( !*(_QWORD *)(v11 + 16) )
        return 0;
      v13 = *(_QWORD *)(v11 + 512);
      if ( v13 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v13 + 64) + 4LL) & 1) != 0 )
          return 0;
      }
      v59 = (_BYTE *)(v11 + 192);
      if ( (*(_DWORD *)(v11 + 192) & 0x10) != 0 )
      {
        v14 = *(_QWORD *)(v11 + 176);
        v15 = *(_QWORD *)(v14 + 320);
        if ( (!v15 || !*(_QWORD *)(v15 + 24)) && (*(_DWORD *)(v14 + 4) & 0x20020100) == 0x20000000 )
          return 0;
      }
      v63 = v11 + 280;
      v79 = (char *)(FileObject + 5);
      if ( FileObject[5] != *(_QWORD *)(v11 + 280) + 16LL )
        return 0;
      *(_DWORD *)a7 = 0;
      v67 = v7;
      *(_QWORD *)(a7 + 8) = v7;
      if ( !(_DWORD)v7 )
        return 1;
      KeEnterCriticalRegion();
      v60 = v82;
      memset(v82, 0, sizeof(v82));
      NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v60);
      v64 = (__int64 *)(v11 + 176);
      v16 = *(_QWORD *)(*(_QWORD *)(v11 + 176) + 96LL);
      v17 = (__int64)v60;
      *((_QWORD *)v60 + 12) = v16;
      if ( v16 && (*(_DWORD *)(v16 + 24) & 0x20000) != 0 )
        *(_DWORD *)(v17 + 16) |= 0x100000u;
      else
        *((_DWORD *)v60 + 4) &= ~0x100000u;
      v18 = *FileOffset;
      v19 = FileOffset->QuadPart + v7;
      v61 = v19;
      v62 = v18;
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 24LL) & 0x40000) != 0
        && (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 4LL) & 0x100) == 0
        && (*(_BYTE *)(v11 + 496) & 0x20) == 0
        && ((*(_WORD *)(v11 + 444) & 0xC0FF) != 0 || (*v59 & 8) != 0)
        && *(_DWORD *)(v11 + 248) == 128
        && !*(_DWORD *)(v11 + 432) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B02B1u);
        *(_DWORD *)a7 = -1073740646;
        *(_QWORD *)(a7 + 8) = 0LL;
        v55 = 0;
        goto LABEL_68;
      }
      v20 = v11;
      v21 = (__int64)v60;
      if ( *(_BYTE *)(v11 + 444) )
      {
        v43 = a4;
      }
      else
      {
        v22 = NtfsAcquirePagingShared((__int64)v60, v11, a4, 0LL);
        if ( !v22 || !*(_BYTE *)(v11 + 444) )
        {
LABEL_19:
          v55 = v22;
          if ( !v22 )
          {
LABEL_68:
            NtfsCleanupIrpContext((__int64)v60, 0);
            KeLeaveCriticalRegion();
            return v55;
          }
          if ( (*(_DWORD *)v59 & 0x10) != 0 )
          {
            v23 = *v64;
            v24 = *(_QWORD *)(*v64 + 320);
            if ( !v24 || !*(_QWORD *)(v24 + 24) )
            {
              v25 = *(_DWORD *)(v23 + 4);
              if ( (v25 & 0x20100) == 0
                && ((v25 & 0x20000000) != 0 || (v25 & 0x10000000) == 0
                                            && (unsigned __int8)NtfsGetPurgeKernelEAState(v23)) )
              {
                v26 = v11 + 152;
                v27 = v11 + 112;
                goto LABEL_82;
              }
            }
          }
          if ( FileOffset->QuadPart >= 0 && v19 <= *(_QWORD *)(v11 + 40) )
          {
            v26 = v11 + 152;
            v69 = v11 + 152;
            v27 = v11 + 112;
            v68 = v11 + 112;
            v28 = 0;
          }
          else
          {
            v26 = v11 + 152;
            v69 = v11 + 152;
            v27 = v11 + 112;
            v68 = v11 + 112;
            FsRtlAcquireHeaderMutex(v11 + 112, v11 + 152);
            v28 = 1;
            v56 = 1;
          }
          v76 = v27;
          v78 = v26;
          while ( 1 )
          {
            NtfsGetScbFileSizes(v11, &v80, v28);
            if ( v65->QuadPart >= 0 && v19 <= v81 )
              break;
            if ( v56 )
            {
              NtfsGetIoAtEof((__int64)v60, v11, v65->QuadPart, v67, 1, v58);
              if ( v58[0] )
              {
                if ( v65->QuadPart < 0 )
                  v62 = *(LARGE_INTEGER *)(v11 + 32);
                v19 = v62.QuadPart + v67;
                v61 = v62.QuadPart + v67;
                v10 = *(_QWORD *)(v11 + 32);
                v70 = v10;
                if ( v62.QuadPart + v67 > v10 && ((*(_DWORD *)v59 & 8) != 0 || v19 > *(_QWORD *)(v11 + 24)) )
                {
                  v19 = 0x7FFFFFFFFFFFFFFFLL;
                  v61 = 0x7FFFFFFFFFFFFFFFLL;
                }
              }
              break;
            }
            FsRtlAcquireHeaderMutex(v27, v26);
            v28 = 1;
            v56 = 1;
          }
          v71 = v19;
          v77 = v19;
          if ( v56 )
            FsRtlReleaseHeaderMutex(v27, v26);
          if ( !FileObject[6] )
            goto LABEL_82;
          v29 = *(_BYTE *)(v11 + 5);
          v26 = v11 + 152;
          v27 = v11 + 112;
          if ( !v29 )
            goto LABEL_82;
          v26 = v11 + 152;
          v27 = v11 + 112;
          if ( v19 > *(_QWORD *)(v11 + 24) )
            goto LABEL_82;
          v65 = (PLARGE_INTEGER)(v11 + 40);
          v26 = v11 + 152;
          v27 = v11 + 112;
          if ( v62.QuadPart > *(_QWORD *)(v11 + 40) )
            goto LABEL_82;
          if ( v29 == 2 )
          {
            v26 = v11 + 152;
            v27 = v11 + 112;
            if ( !NtfsFastIoCheckIfPossibleInternal((__int64)v60, (_FILE_OBJECT *)FileObject, &v62, v66, a5, 0) )
              goto LABEL_82;
          }
          IoSetTopLevelIrp((PIRP)4);
          v55 = CcCopyWriteEx(FileObject, &v62, v66, a4, v72, 0LL);
          v26 = v11 + 152;
          IoSetTopLevelIrp(0LL);
          v30 = v68;
          v27 = v68;
          if ( !v55 )
          {
LABEL_82:
            v55 = 0;
            if ( !v58[0] )
              goto LABEL_64;
            FsRtlAcquireHeaderMutex(v27, v26);
            if ( (*(_DWORD *)v59 & 0x20000) == 0 || *(_QWORD *)(v11 + 32) >= v10 )
              goto LABEL_84;
            v52 = v10;
            if ( v10 >= *(_QWORD *)(v11 + 448) )
              v52 = *(_QWORD *)(v11 + 448);
            if ( v52 <= *(_QWORD *)(v11 + 40) )
              goto LABEL_84;
            if ( (*(_DWORD *)v59 & 0x20000) != 0 )
            {
              v53 = *(_QWORD *)(v11 + 448);
              if ( v53 < v52 )
              {
LABEL_161:
                *(_QWORD *)(v11 + 448) = v52;
                goto LABEL_162;
              }
              if ( *(_QWORD *)(v11 + 40) > v52 )
              {
                if ( *(_QWORD *)(*(_QWORD *)v63 + 16LL) && v52 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v54 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v54 < v53 )
                    *(_QWORD *)(v11 + 448) = v54;
                  goto LABEL_162;
                }
                goto LABEL_161;
              }
            }
LABEL_162:
            *(_QWORD *)(v11 + 40) = v52;
LABEL_84:
            *(_QWORD *)(v11 + 32) = v10;
            v41 = v26;
            goto LABEL_63;
          }
          v31 = v64;
          v32 = *v64;
          if ( !v12 || (*(_BYTE *)(v12 + 4) & 0x70) == 0x70 )
          {
            NtfsUpdateFileTimestampsFromNonpagedFcb(*v64, 0LL);
          }
          else
          {
            v61 = MEMORY[0xFFFFF78000000014];
            v33 = *(_QWORD *)(v32 + 104);
            v34 = *(_WORD *)(v33 + 4);
            if ( (v34 & 7) == 0 )
              goto LABEL_47;
            _m_prefetchw((const void *)(v33 + 4));
            v45 = *(_WORD *)(v33 + 4);
            do
            {
              v46 = v45;
              v45 = _InterlockedCompareExchange16((volatile signed __int16 *)(v33 + 4), v45 & 0xFFF8, v45);
            }
            while ( v46 != v45 );
            if ( (v45 & 7) != 0 )
            {
              v35 = v61;
              if ( (v45 & 2) != 0 )
                *(_QWORD *)(v32 + 136) = v61;
              if ( (v45 & 4) != 0 )
                *(_QWORD *)(v32 + 144) = v35;
              if ( (v45 & 1) != 0
                && ((dword_1C00A85C4 & 1) == 0 || (v45 & 6) != 0 || (*(_DWORD *)(v32 + 4) & 0x10) != 0) )
              {
                *(_QWORD *)(v32 + 192) = v35;
              }
            }
            else
            {
LABEL_47:
              v35 = v61;
            }
            if ( (*(_BYTE *)(v12 + 4) & 0x10) == 0 && (v34 & 2) == 0 )
              *(_QWORD *)(v32 + 136) = v35;
            if ( (*(_BYTE *)(v12 + 4) & 0x20) == 0 && (v34 & 4) == 0 )
              *(_QWORD *)(v32 + 144) = v35;
            v36 = *(_DWORD *)(v12 + 4);
            if ( (v34 & 1) == 0
              && (v36 & 0x40) == 0
              && ((dword_1C00A85C4 & 1) == 0
               || (v36 & 0x30) != 0x30
               || (v34 & 6) != 0
               || (*(_DWORD *)(v32 + 4) & 0x10) != 0) )
            {
              *(_QWORD *)(v32 + 192) = v35;
            }
          }
          *((_DWORD *)FileObject + 20) |= 0x1000u;
          FileObject[13] = v62.QuadPart + v67;
          if ( !v58[0] )
            goto LABEL_65;
          v37 = v69;
          FsRtlAcquireHeaderMutex(v30, v69);
          *((_DWORD *)FileObject + 20) |= 0x2000u;
          v38 = v59;
          v39 = (LONGLONG *)v65;
          if ( v19 <= *(_QWORD *)(v11 + 32) )
          {
            v40 = v63;
LABEL_59:
            if ( (*v38 & 0x20000) != 0 && v19 <= *v39 )
              goto LABEL_62;
            if ( (*v38 & 0x20000) == 0 )
            {
LABEL_61:
              *v39 = v19;
LABEL_62:
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v79 + 8LL) + 8LL) = *(_QWORD *)(v11 + 32);
              v41 = v37;
LABEL_63:
              FsRtlReleaseHeaderMutex(v27, v41);
LABEL_64:
              v31 = v64;
LABEL_65:
              if ( *(_WORD *)v11 != 1794 )
                v11 = *v31;
              ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
              goto LABEL_68;
            }
            v50 = *(_QWORD *)(v11 + 448);
            if ( v50 >= v19 )
            {
              if ( *v39 <= v19 )
                goto LABEL_61;
              if ( *(_QWORD *)(*(_QWORD *)v40 + 16LL) && v19 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v51 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v51 < v50 )
                  *(_QWORD *)(v11 + 448) = v51;
                goto LABEL_61;
              }
            }
            *(_QWORD *)(v11 + 448) = v19;
            goto LABEL_61;
          }
          if ( (*(_DWORD *)v59 & 0x20000) == 0 )
            goto LABEL_76;
          v47 = v71;
          if ( v19 >= *(_QWORD *)(v11 + 448) )
            v47 = *(_QWORD *)(v11 + 448);
          if ( v47 <= v65->QuadPart )
          {
LABEL_76:
            v40 = v63;
LABEL_77:
            *(_QWORD *)(v11 + 32) = v19;
            goto LABEL_59;
          }
          if ( (*(_DWORD *)v59 & 0x20000) != 0 )
          {
            v48 = *(_QWORD *)(v11 + 448);
            if ( v48 < v47 )
            {
              *(_QWORD *)(v11 + 448) = v47;
              v40 = v63;
LABEL_130:
              v38 = v59;
LABEL_131:
              *v39 = v47;
              goto LABEL_77;
            }
            if ( v65->QuadPart > v47 )
            {
              v40 = v63;
              if ( *(_QWORD *)(*(_QWORD *)v63 + 16LL) )
              {
                if ( v47 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  *(_QWORD *)(v11 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                }
                else
                {
                  v49 = (v47 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v49 < v48 )
                    *(_QWORD *)(v11 + 448) = v49;
                }
              }
              else
              {
                *(_QWORD *)(v11 + 448) = v47;
              }
              goto LABEL_130;
            }
            v38 = v59;
          }
          v40 = v63;
          goto LABEL_131;
        }
        if ( *(_WORD *)v11 == 1794 )
          v44 = v11;
        else
          v44 = *v64;
        ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
        v43 = a4;
        v20 = v11;
        v21 = (__int64)v60;
      }
      v22 = NtfsAcquirePagingResourceExclusive(v21, v20, v43);
      goto LABEL_19;
    }
  }
  return 0;
}

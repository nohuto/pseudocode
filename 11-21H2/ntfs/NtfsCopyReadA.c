/*
 * XREFs of NtfsCopyReadA @ 0x1C011F5D0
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
 */

char __fastcall NtfsCopyReadA(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r12
  char v10; // si
  LONGLONG v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rax
  char v16; // bl
  __int64 v17; // rax
  char v18; // al
  LONGLONG v19; // rax
  bool v20; // cc
  LARGE_INTEGER *v21; // rbx
  __int64 v22; // r8
  _FILE_OBJECT *v23; // r12
  __int64 v24; // r8
  __int64 v25; // rdx
  __int16 v26; // r10
  __int64 v27; // rdx
  signed __int16 v28; // ax
  signed __int16 v29; // tt
  _FILE_OBJECT *v30; // rdx
  signed __int16 v31; // ax
  signed __int16 v32; // tt
  char v35[6]; // [rsp+42h] [rbp-2D6h] BYREF
  _FILE_OBJECT *v36; // [rsp+48h] [rbp-2D0h]
  _BYTE *v37; // [rsp+50h] [rbp-2C8h] BYREF
  LARGE_INTEGER *v38; // [rsp+58h] [rbp-2C0h]
  __int64 v39; // [rsp+60h] [rbp-2B8h]
  __int64 v40; // [rsp+68h] [rbp-2B0h]
  __int64 v41; // [rsp+70h] [rbp-2A8h]
  __int64 v42; // [rsp+78h] [rbp-2A0h]
  __int64 v43; // [rsp+80h] [rbp-298h]
  __int64 v44; // [rsp+88h] [rbp-290h]
  __int128 v45; // [rsp+90h] [rbp-288h] BYREF
  LONGLONG v46; // [rsp+A0h] [rbp-278h]
  _BYTE v47[544]; // [rsp+B0h] [rbp-268h] BYREF

  v7 = a3;
  v38 = a2;
  v36 = a1;
  v40 = a6;
  v45 = 0LL;
  v46 = 0LL;
  v35[0] = 0;
  v10 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    if ( !(_DWORD)v7 )
    {
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = 0LL;
      return 1;
    }
    memset(v47, 0, 0x218uLL);
    v37 = v47;
    if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart >= v7 )
    {
      v11 = v7 + a2->QuadPart;
      v12 = *((_QWORD *)a1 + 3);
      v42 = v12;
      v41 = *((_QWORD *)a1 + 4);
      if ( (*(_DWORD *)(v12 + 496) & 0x10000000) == 0 )
      {
        KeEnterCriticalRegion();
        memset(v47, 0, 0x218uLL);
        NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v37);
        v13 = *(_QWORD *)(*(_QWORD *)(v12 + 176) + 96LL);
        v14 = (__int64)v37;
        *((_QWORD *)v37 + 12) = v13;
        if ( v13 && (*(_DWORD *)(v13 + 24) & 0x20000) != 0 )
          *(_DWORD *)(v14 + 16) |= 0x100000u;
        else
          *(_DWORD *)(v14 + 16) &= ~0x100000u;
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 184) + 24LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 4LL) & 0x100) == 0
          && (*(_DWORD *)(v12 + 496) & 0x20) == 0
          && ((*(_WORD *)(v12 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v12 + 192) & 8) != 0)
          && *(_DWORD *)(v12 + 248) == 128
          && !*(_DWORD *)(v12 + 432) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B00BCu);
          *(_DWORD *)a7 = -1073740646;
          *(_QWORD *)(a7 + 8) = 0LL;
          v14 = (__int64)v37;
          goto LABEL_89;
        }
        if ( a4 )
          FsRtlIncrementCcFastReadWait();
        else
          FsRtlIncrementCcFastReadNoWait();
        if ( !*(_QWORD *)(v12 + 16) || !NtfsAcquirePagingShared(v14, v12, a4, 0LL) )
        {
          FsRtlIncrementCcFastReadResourceMiss();
LABEL_89:
          v16 = 0;
LABEL_90:
          NtfsCleanupIrpContext(v14, 0);
          KeLeaveCriticalRegion();
          return v16;
        }
        v15 = *(_QWORD *)(v12 + 512);
        if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 64) + 4LL) & 1) != 0
          || *((_QWORD *)a1 + 5) != *(_QWORD *)(v12 + 280) + 16LL )
        {
          v16 = 0;
LABEL_85:
          if ( *(_WORD *)v12 != 1794 )
            v12 = *(_QWORD *)(v12 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
          goto LABEL_90;
        }
        v17 = v12 + 112;
        v39 = v12 + 112;
        if ( v11 > *(_QWORD *)(v12 + 40) )
        {
          FsRtlAcquireHeaderMutex(v12 + 112, v12 + 152);
          v10 = 1;
          v17 = v12 + 112;
        }
        v44 = v17;
        v43 = v12 + 152;
        NtfsGetScbFileSizes(v12, &v45, v10);
        if ( v11 > v46 )
        {
          while ( !v10 )
          {
            FsRtlAcquireHeaderMutex(v12 + 112, v12 + 152);
            v10 = 1;
            NtfsGetScbFileSizes(v12, &v45, 1);
            if ( v11 <= v46 )
              goto LABEL_35;
          }
          NtfsGetIoAtEof(v14, v12, v38->QuadPart, v7, 1, v35);
        }
LABEL_35:
        if ( v10 )
          FsRtlReleaseHeaderMutex(v12 + 112, v12 + 152);
        if ( !*((_QWORD *)v36 + 6)
          || (v18 = *(_BYTE *)(v12 + 5)) == 0
          || v18 == 2 && !NtfsFastIoCheckIfPossibleInternal(v14, v36, v38, v7, a5, 1) )
        {
          FsRtlIncrementCcFastReadNotPossible();
          v16 = 0;
LABEL_83:
          if ( v35[0] )
          {
            FsRtlReleaseEofLock(v39, v12 + 152);
            *(_QWORD *)(v14 + 56) = 0LL;
          }
          goto LABEL_85;
        }
        v19 = *(_QWORD *)(v12 + 32);
        v20 = v11 <= v19;
        v21 = v38;
        if ( !v20 )
        {
          if ( v38->QuadPart >= v19 )
          {
            *(_DWORD *)a7 = -1073741807;
            *(_QWORD *)(a7 + 8) = 0LL;
            v16 = 1;
            v14 = (__int64)v37;
            goto LABEL_83;
          }
          LODWORD(v7) = v19 - v38->QuadPart;
        }
        IoSetTopLevelIrp((PIRP)4);
        *(_DWORD *)a7 = 0;
        v22 = (unsigned int)v7;
        v23 = v36;
        v16 = CcCopyReadEx(v36, v21, v22, a4, v40, a7, 0LL);
        if ( !v16 )
        {
LABEL_81:
          IoSetTopLevelIrp(0LL);
          goto LABEL_83;
        }
        v24 = *(_QWORD *)(v12 + 176);
        v36 = 0LL;
        v25 = *(_QWORD *)(v24 + 104);
        v26 = *(_WORD *)(v25 + 4);
        if ( v41
          && (*(_DWORD *)(v41 + 4) & 0x40) == 0
          && ((dword_1C00A45DC & 1) == 0 || (v26 & 6) != 0 || (*(_DWORD *)(v24 + 4) & 0x10) != 0) )
        {
          v36 = (_FILE_OBJECT *)MEMORY[0xFFFFF78000000014];
          v27 = *(_QWORD *)(v24 + 104);
          if ( (*(_WORD *)(v27 + 4) & 7) == 0 )
            goto LABEL_64;
          _m_prefetchw((const void *)(v27 + 4));
          v28 = *(_WORD *)(v27 + 4);
          do
          {
            v29 = v28;
            v28 = _InterlockedCompareExchange16((volatile signed __int16 *)(v27 + 4), v28 & 0xFFF8, v28);
          }
          while ( v29 != v28 );
          if ( (v28 & 7) != 0 )
          {
            v30 = v36;
            if ( (v28 & 2) != 0 )
              *(_QWORD *)(v24 + 136) = v36;
            if ( (v28 & 4) != 0 )
              *(_QWORD *)(v24 + 144) = v30;
            if ( (v28 & 1) != 0 && ((dword_1C00A45DC & 1) == 0 || (v28 & 6) != 0 || (*(_DWORD *)(v24 + 4) & 0x10) != 0) )
              *(_QWORD *)(v24 + 192) = v30;
          }
          else
          {
LABEL_64:
            v30 = v36;
          }
          if ( (v26 & 1) != 0 )
            goto LABEL_80;
        }
        else
        {
          if ( (*(_WORD *)(v25 + 4) & 7) == 0 )
            goto LABEL_80;
          _m_prefetchw((const void *)(v25 + 4));
          v31 = *(_WORD *)(v25 + 4);
          do
          {
            v32 = v31;
            v31 = _InterlockedCompareExchange16((volatile signed __int16 *)(v25 + 4), v31 & 0xFFF8, v31);
          }
          while ( v32 != v31 );
          if ( (v31 & 7) == 0 )
            goto LABEL_80;
          v30 = (_FILE_OBJECT *)MEMORY[0xFFFFF78000000014];
          if ( (v31 & 2) != 0 )
            *(_QWORD *)(v24 + 136) = MEMORY[0xFFFFF78000000014];
          if ( (v31 & 4) != 0 )
            *(_QWORD *)(v24 + 144) = v30;
          if ( (v31 & 1) == 0 || (dword_1C00A45DC & 1) != 0 && (v31 & 6) == 0 && (*(_DWORD *)(v24 + 4) & 0x10) == 0 )
            goto LABEL_80;
        }
        *(_QWORD *)(v24 + 192) = v30;
LABEL_80:
        *((_DWORD *)v23 + 20) |= 0x80000u;
        *((_QWORD *)v23 + 13) = v38->QuadPart + *(_QWORD *)(a7 + 8);
        v14 = (__int64)v37;
        goto LABEL_81;
      }
    }
  }
  return 0;
}

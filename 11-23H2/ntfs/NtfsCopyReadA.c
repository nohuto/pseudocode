/*
 * XREFs of NtfsCopyReadA @ 0x1C00D84B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0007180 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0007540 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C000A100 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028B0C (NtfsUnlockFsRtlHeader.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 */

char __fastcall NtfsCopyReadA(
        __int64 a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r12
  char v11; // bl
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rax
  char v17; // al
  char v18; // al
  LARGE_INTEGER *v19; // r13
  LONGLONG v20; // rax
  __int64 v21; // rax
  __int64 *v22; // r12
  __int64 v23; // rdx
  __int64 v24; // r8
  __int16 v25; // r9
  __int64 v26; // r8
  LARGE_INTEGER *v27; // r8
  signed __int16 v28; // ax
  signed __int16 v29; // tt
  signed __int16 v30; // ax
  signed __int16 v31; // tt
  __int64 v33; // rax
  __int64 v34; // rax
  char v35; // [rsp+40h] [rbp-2C8h]
  char v36; // [rsp+42h] [rbp-2C6h] BYREF
  BOOLEAN v37; // [rsp+43h] [rbp-2C5h]
  LARGE_INTEGER *v38; // [rsp+48h] [rbp-2C0h]
  __int64 *v39; // [rsp+50h] [rbp-2B8h]
  _BYTE *v40; // [rsp+58h] [rbp-2B0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-2A8h]
  __int64 v42; // [rsp+68h] [rbp-2A0h]
  __int64 v43; // [rsp+70h] [rbp-298h]
  __int64 v44; // [rsp+78h] [rbp-290h]
  __int128 v45; // [rsp+80h] [rbp-288h] BYREF
  __int64 v46; // [rsp+90h] [rbp-278h]
  _BYTE v47[544]; // [rsp+A0h] [rbp-268h] BYREF

  v37 = a4;
  v8 = a3;
  v38 = a2;
  v42 = a6;
  v41 = a7;
  v45 = 0LL;
  v46 = 0LL;
  v11 = 1;
  v36 = 0;
  v35 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    if ( !(_DWORD)v8 )
    {
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = 0LL;
      return v11;
    }
    memset(v47, 0, sizeof(v47));
    v40 = v47;
    if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart >= v8 )
    {
      v12 = v8 + a2->QuadPart;
      v13 = *(_QWORD *)(a1 + 24);
      v44 = v13;
      v43 = *(_QWORD *)(a1 + 32);
      if ( (*(_DWORD *)(v13 + 496) & 0x10000000) == 0 )
      {
        KeEnterCriticalRegion();
        memset(v47, 0, sizeof(v47));
        NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v40);
        v39 = (__int64 *)(v13 + 176);
        v14 = *(_QWORD *)(*(_QWORD *)(v13 + 176) + 96LL);
        v15 = (__int64)v40;
        *((_QWORD *)v40 + 12) = v14;
        if ( v14 && (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
          *(_DWORD *)(v15 + 16) |= 0x100000u;
        else
          *(_DWORD *)(v15 + 16) &= ~0x100000u;
        if ( (*(_DWORD *)(*(_QWORD *)(v13 + 184) + 24LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 4LL) & 0x100) == 0
          && (*(_BYTE *)(v13 + 496) & 0x20) == 0
          && ((*(_WORD *)(v13 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v13 + 192) & 8) != 0)
          && *(_DWORD *)(v13 + 248) == 128
          && !*(_DWORD *)(v13 + 432) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B00BCu);
          v34 = v41;
          *(_DWORD *)v41 = -1073740646;
          *(_QWORD *)(v34 + 8) = 0LL;
          v15 = (__int64)v40;
          goto LABEL_93;
        }
        if ( a4 )
          FsRtlIncrementCcFastReadWait();
        else
          FsRtlIncrementCcFastReadNoWait();
        if ( !*(_QWORD *)(v13 + 16) || !(unsigned __int8)NtfsAcquirePagingShared(v15, v13, a4, 0LL) )
        {
          FsRtlIncrementCcFastReadResourceMiss();
LABEL_93:
          v11 = 0;
LABEL_66:
          NtfsCleanupIrpContext(v15, 0);
          KeLeaveCriticalRegion();
          return v11;
        }
        v16 = *(_QWORD *)(v13 + 512);
        if ( v16 && (*(_DWORD *)(*(_QWORD *)(v16 + 64) + 4LL) & 1) != 0
          || *(_QWORD *)(a1 + 40) != *(_QWORD *)(v13 + 280) + 16LL )
        {
          v11 = 0;
          v22 = v39;
LABEL_63:
          if ( *(_WORD *)v13 != 1794 )
            v13 = *v22;
          ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
          goto LABEL_66;
        }
        if ( v12 > *(_QWORD *)(v13 + 40) )
        {
          FsRtlAcquireHeaderMutex(v13 + 112, v13 + 152);
          v17 = 1;
          v35 = 1;
        }
        else
        {
          v17 = 0;
        }
        NtfsGetScbFileSizes(v13, &v45, v17);
        if ( v12 > v46 )
        {
          while ( !v35 )
          {
            FsRtlAcquireHeaderMutex(v13 + 112, v13 + 152);
            v35 = 1;
            NtfsGetScbFileSizes(v13, &v45, 1);
            if ( v12 <= v46 )
              goto LABEL_18;
          }
          NtfsGetIoAtEof(v15, v13, v38->QuadPart, v8, 1, &v36);
        }
LABEL_18:
        if ( v35 )
          FsRtlReleaseHeaderMutex(v13 + 112, v13 + 152);
        if ( !*(_QWORD *)(a1 + 48)
          || (v18 = *(_BYTE *)(v13 + 5)) == 0
          || (v19 = v38, v18 == 2) && !NtfsFastIoCheckIfPossibleInternal(v15, (_FILE_OBJECT *)a1, v38, v8, a5, 1) )
        {
          FsRtlIncrementCcFastReadNotPossible();
          v11 = 0;
LABEL_75:
          v22 = v39;
LABEL_61:
          if ( v36 )
            NtfsUnlockFsRtlHeader(v15, v13);
          goto LABEL_63;
        }
        v20 = *(_QWORD *)(v13 + 32);
        if ( v12 > v20 )
        {
          if ( v19->QuadPart >= v20 )
          {
            v33 = v41;
            *(_DWORD *)v41 = -1073741807;
            *(_QWORD *)(v33 + 8) = 0LL;
            v11 = 1;
            v15 = (__int64)v40;
            goto LABEL_75;
          }
          LODWORD(v8) = v20 - v19->QuadPart;
        }
        IoSetTopLevelIrp((PIRP)4);
        v21 = v41;
        *(_DWORD *)v41 = 0;
        v11 = CcCopyReadEx(a1, v19, (unsigned int)v8, v37, v42, v21, 0LL);
        v22 = v39;
        if ( !v11 )
        {
LABEL_60:
          IoSetTopLevelIrp(0LL);
          goto LABEL_61;
        }
        v23 = *v39;
        v38 = 0LL;
        v24 = *(_QWORD *)(v23 + 104);
        v25 = *(_WORD *)(v24 + 4);
        if ( v43
          && (*(_DWORD *)(v43 + 4) & 0x40) == 0
          && ((dword_1C00A85C4 & 1) == 0 || (v25 & 6) != 0 || (*(_DWORD *)(v23 + 4) & 0x10) != 0) )
        {
          v38 = (LARGE_INTEGER *)MEMORY[0xFFFFF78000000014];
          v26 = *(_QWORD *)(v23 + 104);
          if ( (*(_WORD *)(v26 + 4) & 7) == 0 )
            goto LABEL_33;
          _m_prefetchw((const void *)(v26 + 4));
          v28 = *(_WORD *)(v26 + 4);
          do
          {
            v29 = v28;
            v28 = _InterlockedCompareExchange16((volatile signed __int16 *)(v26 + 4), v28 & 0xFFF8, v28);
          }
          while ( v29 != v28 );
          if ( (v28 & 7) != 0 )
          {
            v27 = v38;
            if ( (v28 & 2) != 0 )
              *(_QWORD *)(v23 + 136) = v38;
            if ( (v28 & 4) != 0 )
              *(_QWORD *)(v23 + 144) = v27;
            if ( (v28 & 1) != 0 && ((dword_1C00A85C4 & 1) == 0 || (v28 & 6) != 0 || (*(_DWORD *)(v23 + 4) & 0x10) != 0) )
              *(_QWORD *)(v23 + 192) = v27;
          }
          else
          {
LABEL_33:
            v27 = v38;
          }
          if ( (v25 & 1) != 0 )
            goto LABEL_31;
        }
        else
        {
          if ( (*(_WORD *)(v24 + 4) & 7) == 0 )
            goto LABEL_31;
          _m_prefetchw((const void *)(v24 + 4));
          v30 = *(_WORD *)(v24 + 4);
          do
          {
            v31 = v30;
            v30 = _InterlockedCompareExchange16((volatile signed __int16 *)(v24 + 4), v30 & 0xFFF8, v30);
          }
          while ( v31 != v30 );
          if ( (v30 & 7) == 0 )
            goto LABEL_31;
          v27 = (LARGE_INTEGER *)MEMORY[0xFFFFF78000000014];
          if ( (v30 & 2) != 0 )
            *(_QWORD *)(v23 + 136) = MEMORY[0xFFFFF78000000014];
          if ( (v30 & 4) != 0 )
            *(_QWORD *)(v23 + 144) = v27;
          if ( (v30 & 1) == 0 || (dword_1C00A85C4 & 1) != 0 && (v30 & 6) == 0 && (*(_DWORD *)(v23 + 4) & 0x10) == 0 )
            goto LABEL_31;
        }
        *(_QWORD *)(v23 + 192) = v27;
LABEL_31:
        *(_DWORD *)(a1 + 80) |= 0x80000u;
        *(_QWORD *)(a1 + 104) = v19->QuadPart + *(_QWORD *)(v41 + 8);
        v15 = (__int64)v40;
        goto LABEL_60;
      }
    }
  }
  return 0;
}

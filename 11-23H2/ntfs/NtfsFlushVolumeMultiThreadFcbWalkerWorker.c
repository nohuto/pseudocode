/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00297B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7D4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C00372E0 (__report_rangecheckfailure.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsReleaseFcbTable @ 0x1C01344C4 (NtfsReleaseFcbTable.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C017472C (NtfsGetNextFcbTableEntry.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0179124 (NtfsAcquireFcbTableShared.c)
 *     NtfsCleanupFailedTransaction @ 0x1C024D580 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalkerWorker(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r15
  char v3; // r14
  _IRP *v4; // rbx
  ULONG_PTR v5; // rax
  char v6; // r14
  char v7; // r13
  __int64 v8; // rcx
  int v9; // ebx
  int v10; // eax
  int v11; // edx
  __int64 v12; // rcx
  int v13; // r12d
  __int64 v14; // rax
  int v15; // ebx
  int v16; // eax
  int v17; // edx
  int v18; // r8d
  char v19; // cl
  __int64 v20; // r12
  __int64 v21; // r8
  int v22; // eax
  int v23; // ecx
  int v24; // edx
  __int64 NextFcbTableEntry; // rax
  int v26; // eax
  __int64 i; // rcx
  signed __int32 v28; // eax
  __int64 v29; // rbx
  __int64 v30; // rcx
  unsigned int j; // eax
  int v32; // [rsp+4Ch] [rbp-3D4h]
  int v33; // [rsp+50h] [rbp-3D0h] BYREF
  char v34; // [rsp+54h] [rbp-3CCh]
  char v35; // [rsp+55h] [rbp-3CBh]
  char v36; // [rsp+56h] [rbp-3CAh]
  char v37; // [rsp+57h] [rbp-3C9h]
  __int64 v38; // [rsp+58h] [rbp-3C8h]
  int v39; // [rsp+60h] [rbp-3C0h]
  int v40; // [rsp+68h] [rbp-3B8h]
  int v41; // [rsp+6Ch] [rbp-3B4h]
  int v42; // [rsp+70h] [rbp-3B0h]
  _QWORD *v43; // [rsp+78h] [rbp-3A8h]
  _QWORD *v44; // [rsp+80h] [rbp-3A0h] BYREF
  ULONG_PTR v45; // [rsp+88h] [rbp-398h]
  __int64 v46; // [rsp+90h] [rbp-390h]
  _OWORD v47[2]; // [rsp+A0h] [rbp-380h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-360h]
  _QWORD v49[82]; // [rsp+C8h] [rbp-358h] BYREF
  _QWORD v50[16]; // [rsp+358h] [rbp-C8h] BYREF
  __int128 v51; // [rsp+3D8h] [rbp-48h]

  v1 = a1;
  v38 = a1;
  memset(v47, 0, sizeof(v47));
  v48 = 0LL;
  v2 = *(_QWORD *)a1;
  v46 = *(_QWORD *)a1;
  v33 = *(_DWORD *)(a1 + 100);
  memset(v49, 0, 0x288uLL);
  v43 = v49;
  v32 = 16;
  v3 = 0;
  v37 = 0;
  v34 = 0;
  memset(v50, 0, sizeof(v50));
  v51 = 0LL;
  KeEnterCriticalRegion();
  v4 = *(_IRP **)(v1 + 152);
  v44 = v49;
  memset(v49, 0, 0x220uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(v4, 1, 0, (__int64 *)&v44) )
    *((_WORD *)v44 + 1) = 648;
  NtfsSetIrpContextVcb((__int64)v49, v2);
  LODWORD(v49[2]) |= 0x40000000u;
  v5 = NtfsInitializeTopLevelIrp((__int64)v47, 0, v2);
  v45 = v5;
  while ( !v3 )
  {
    NtfsUpdateIrpContextWithTopLevel((__int64)v49, v5);
    v6 = 0;
    v36 = 0;
    v7 = 1;
    v35 = 1;
    if ( !*(_DWORD *)(v1 + 96) )
    {
LABEL_6:
      while ( !v6 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v1 + 40));
        if ( *(_BYTE *)(v1 + 32) )
        {
          v50[0] = v50[15];
          v50[15] = 0LL;
          LOBYTE(v51) = HIBYTE(v51);
          HIBYTE(v51) = 0;
          if ( v50[0] )
            v50[1] = 0LL;
        }
        else
        {
          NtfsAcquireFcbTableShared(v8, v2);
          v9 = 0;
          v10 = 0;
          v40 = 0;
          v11 = 0;
          v41 = 0;
          v12 = 0LL;
          v13 = 0;
          v42 = 0;
          while ( v10 < 16 )
          {
            if ( v7 )
            {
              NextFcbTableEntry = NtfsGetNextFcbTableEntry(v2, v1 + 24);
              v50[v40] = NextFcbTableEntry;
              v7 = 0;
              v35 = 0;
            }
            else if ( v11 )
            {
              v14 = NtfsGetNextFcbTableEntry(v2, v1 + 24);
              v50[v41] = v14;
              v13 = v42;
            }
            else
            {
              v50[0] = v50[15];
              v50[15] = 0LL;
              HIBYTE(v51) = 0;
              LOBYTE(v51) = 1;
              v13 = v12;
            }
            v12 = v50[v13];
            if ( !v12 )
            {
              *(_BYTE *)(v1 + 32) = 1;
              break;
            }
            if ( !*((_BYTE *)&v51 + v13) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v12 + 28));
              *((_BYTE *)&v51 + v13) = 1;
              v6 = v36;
              v7 = v35;
              v1 = v38;
            }
            v12 = (unsigned int)++v9;
            v10 = v9;
            v40 = v9;
            v11 = v9;
            v41 = v9;
            v13 = v9;
            v42 = v9;
          }
          NtfsReleaseFcbTable(v12, v2);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v1 + 40));
        v15 = 0;
        v32 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = BYTE1(v33);
        while ( v16 < 15 )
        {
          if ( *(_DWORD *)(v1 + 96) )
            goto LABEL_33;
          v20 = v18;
          v21 = v50[v17];
          if ( !v21 )
          {
            v6 = 1;
            v36 = 1;
            goto LABEL_6;
          }
          BYTE1(v33) = (v19 ^ (4 * *((_BYTE *)&v51 + v20))) & 4 ^ v19;
          NtfsFlushVolumeFlushSingleFcb(
            (unsigned int)v49,
            v2,
            v21,
            (unsigned int)&v33,
            *(_DWORD *)(v1 + 16),
            *(_QWORD *)(v1 + 8));
          v19 = BYTE1(v33);
          *((_BYTE *)&v51 + v20) = (v33 & 0x400) != 0;
          v18 = ++v15;
          v16 = v15;
          v32 = v15;
          v17 = v15;
        }
      }
      v32 = 0;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      while ( v22 < 16 )
      {
        v50[v23] = 0LL;
        v22 = v24 + 1;
        v32 = v24 + 1;
        v23 = ++v24;
      }
    }
LABEL_33:
    v26 = 0;
    for ( i = 0LL; ; ++i )
    {
      v39 = v26;
      if ( i >= 16 )
        break;
      if ( *((_BYTE *)&v51 + i) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v50[i] + 28LL));
        if ( (unsigned __int64)i >= 0x10 )
          _report_rangecheckfailure();
        *((_BYTE *)&v51 + i) = 0;
        v26 = v39;
      }
      ++v26;
    }
    if ( (v33 & 0x2000) != 0 )
    {
      if ( v32 < 16 )
      {
        _mm_lfence();
        v29 = v50[v32];
        v30 = v29;
        if ( *(_WORD *)v29 != 1794 )
          v30 = *(_QWORD *)(v29 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
        for ( j = 0; j < 2; ++j )
        {
          if ( v49[j + 5] == v29 )
            v49[j + 5] = 0LL;
        }
      }
      BYTE1(v33) &= ~0x20u;
    }
    if ( (v33 & 0x1000) != 0 )
    {
      if ( v32 < 16 )
        NtfsReleaseFcbEx((__int64)v49, v50[v32], 0);
      BYTE1(v33) &= ~0x10u;
    }
    NtfsCleanupIrpContext((__int64)v49, 1);
    v28 = _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 20), 0xFFFFFFFF);
    v1 = v38;
    if ( v28 == 1 )
      KeSetEvent((PRKEVENT)(v38 + 128), 0, 0);
    if ( v34 )
    {
      v1 = 0LL;
      v38 = 0LL;
      v3 = 1;
      v37 = 1;
    }
    else
    {
      KeWaitForSingleObject((PVOID)(v1 + 104), Executive, 0, 0, 0LL);
      v34 = 1;
      v3 = v37;
    }
    v5 = v45;
  }
  KeLeaveCriticalRegion();
}

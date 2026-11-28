/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C002A0B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C0037990 (__report_rangecheckfailure.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsReleaseFcbTable @ 0x1C00E3658 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C01550B4 (NtfsAcquireFcbTableShared.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C016557C (NtfsGetNextFcbTableEntry.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02443A4 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalkerWorker(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r15
  char v3; // r14
  _IRP *v4; // rbx
  ULONG_PTR v5; // rax
  char v6; // r12
  char v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rcx
  int i; // ebx
  __int64 v11; // rax
  int v12; // ebx
  int v13; // eax
  char v14; // dl
  int j; // ecx
  int v16; // eax
  __int64 k; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  unsigned int m; // eax
  int v21; // [rsp+5Ch] [rbp-3C4h]
  char v22; // [rsp+60h] [rbp-3C0h]
  int v23; // [rsp+64h] [rbp-3BCh]
  char v24; // [rsp+68h] [rbp-3B8h]
  char v25; // [rsp+69h] [rbp-3B7h]
  char v26; // [rsp+6Ah] [rbp-3B6h]
  __int64 v27; // [rsp+70h] [rbp-3B0h]
  _QWORD *v28; // [rsp+88h] [rbp-398h] BYREF
  ULONG_PTR v29; // [rsp+90h] [rbp-390h]
  __int64 v30; // [rsp+98h] [rbp-388h]
  _OWORD v31[2]; // [rsp+B0h] [rbp-370h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-350h]
  _QWORD v33[80]; // [rsp+D8h] [rbp-348h] BYREF
  _QWORD v34[16]; // [rsp+358h] [rbp-C8h] BYREF
  __int128 v35; // [rsp+3D8h] [rbp-48h]

  v1 = a1;
  v27 = a1;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  v2 = *(_QWORD *)a1;
  v30 = *(_QWORD *)a1;
  v21 = *(_DWORD *)(a1 + 100);
  memset(v33, 0, sizeof(v33));
  v23 = 16;
  v3 = 0;
  v26 = 0;
  v22 = 0;
  memset(v34, 0, sizeof(v34));
  v35 = 0LL;
  KeEnterCriticalRegion();
  v4 = *(_IRP **)(v1 + 152);
  v28 = v33;
  memset(v33, 0, 0x218uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(v4, 1, 0, (unsigned __int64 *)&v28) )
    *((_WORD *)v28 + 1) = 640;
  NtfsSetIrpContextVcb((__int64)v33, v2);
  LODWORD(v33[2]) |= 0x40000000u;
  v5 = NtfsInitializeTopLevelIrp((__int64)v31, 0, v2);
  v29 = v5;
  while ( !v3 )
  {
    NtfsUpdateIrpContextWithTopLevel((__int64)v33, v5);
    v6 = 0;
    v25 = 0;
    v7 = 1;
    v24 = 1;
    if ( !*(_DWORD *)(v1 + 96) )
    {
LABEL_6:
      while ( !v6 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v1 + 40));
        if ( *(_BYTE *)(v1 + 32) )
        {
          v34[0] = v34[15];
          v34[15] = 0LL;
          LOBYTE(v35) = HIBYTE(v35);
          HIBYTE(v35) = 0;
          if ( v34[0] )
            v34[1] = 0LL;
        }
        else
        {
          NtfsAcquireFcbTableShared(v8, v2);
          for ( i = 0; i < 16; ++i )
          {
            if ( v7 )
            {
              v34[i] = NtfsGetNextFcbTableEntry(v2, v1 + 24);
              v7 = 0;
              v24 = 0;
            }
            else if ( i )
            {
              v34[i] = NtfsGetNextFcbTableEntry(v2, v1 + 24);
            }
            else
            {
              v34[0] = v34[15];
              v34[15] = 0LL;
              HIBYTE(v35) = 0;
              LOBYTE(v35) = 1;
            }
            v11 = v34[i];
            if ( !v11 )
            {
              *(_BYTE *)(v1 + 32) = 1;
              break;
            }
            if ( !*((_BYTE *)&v35 + i) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v11 + 28));
              *((_BYTE *)&v35 + i) = 1;
              v6 = v25;
              v7 = v24;
              v1 = v27;
            }
          }
          NtfsReleaseFcbTable(v9, v2);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v1 + 40));
        v12 = 0;
        v23 = 0;
        v13 = 0;
        v14 = BYTE1(v21);
        while ( v13 < 15 )
        {
          if ( *(_DWORD *)(v1 + 96) )
            goto LABEL_33;
          if ( !v34[v13] )
          {
            v6 = 1;
            v25 = 1;
            goto LABEL_6;
          }
          BYTE1(v21) = (v14 ^ (4 * *((_BYTE *)&v35 + v13))) & 4 ^ v14;
          NtfsFlushVolumeFlushSingleFcb((unsigned int)v33, *(_DWORD *)(v1 + 16), *(_QWORD *)(v1 + 8));
          v14 = BYTE1(v21);
          *((_BYTE *)&v35 + v12++) = (v21 & 0x400) != 0;
          v23 = v12;
          v13 = v12;
        }
      }
      v23 = 0;
      for ( j = 0; j < 16; v23 = j )
        v34[j++] = 0LL;
    }
LABEL_33:
    v16 = 0;
    for ( k = 0LL; k < 16; ++k )
    {
      if ( *((_BYTE *)&v35 + k) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v34[k] + 28LL));
        if ( (unsigned __int64)k >= 0x10 )
          _report_rangecheckfailure();
        *((_BYTE *)&v35 + k) = 0;
      }
      ++v16;
    }
    if ( (v21 & 0x2000) != 0 )
    {
      if ( v23 < 16 )
      {
        _mm_lfence();
        v18 = v34[v23];
        v19 = v18;
        if ( *(_WORD *)v18 != 1794 )
          v19 = *(_QWORD *)(v18 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
        for ( m = 0; m < 2; ++m )
        {
          if ( v33[m + 5] == v18 )
            v33[m + 5] = 0LL;
        }
      }
      BYTE1(v21) &= ~0x20u;
    }
    if ( (v21 & 0x1000) != 0 )
    {
      if ( v23 < 16 )
        NtfsReleaseFcbEx((__int64)v33, v34[v23], 0);
      BYTE1(v21) &= ~0x10u;
    }
    NtfsCleanupIrpContext((__int64)v33, 1);
    v1 = v27;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 20), 0xFFFFFFFF) == 1 )
      KeSetEvent((PRKEVENT)(v27 + 128), 0, 0);
    if ( v22 )
    {
      v1 = 0LL;
      v27 = 0LL;
      v3 = 1;
      v26 = 1;
    }
    else
    {
      KeWaitForSingleObject((PVOID)(v27 + 104), Executive, 0, 0, 0LL);
      v22 = 1;
      v3 = v26;
    }
    v5 = v29;
  }
  KeLeaveCriticalRegion();
}

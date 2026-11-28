/*
 * XREFs of NtfsFsdClose @ 0x1C00DAC90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsIoPerfCollectBasicData @ 0x1C000C0A0 (NtfsIoPerfCollectBasicData.c)
 *     NtfsQueueClose @ 0x1C000C6E0 (NtfsQueueClose.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     FsLibGetOriginatingProcessId @ 0x1C0026388 (FsLibGetOriginatingProcessId.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     TxfCheckForFloaterDelete @ 0x1C0188F68 (TxfCheckForFloaterDelete.c)
 *     NtfsDeleteCcb @ 0x1C0189040 (NtfsDeleteCcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r13d
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r12
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ecx
  _IRP *v15; // rax
  __int64 v16; // r9
  __int64 v17; // r12
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // r9
  __int64 QuadPart; // rdi
  HANDLE OriginatingProcessId; // rax
  unsigned int v25; // ebx
  bool v26; // sf
  int v27; // eax
  char v29; // r12
  __int64 v30; // r13
  PIRP TopLevelIrp; // rax
  _QWORD *v32; // rbx
  int v33; // eax
  __int64 v34; // rax
  int v35; // [rsp+50h] [rbp-108h]
  PIRP Irp; // [rsp+58h] [rbp-100h]
  __int64 v37; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v38; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-E8h]
  void *v40; // [rsp+78h] [rbp-E0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp-D8h]
  __int64 v42; // [rsp+88h] [rbp-D0h]
  __int64 v43; // [rsp+90h] [rbp-C8h]
  __int64 v44; // [rsp+98h] [rbp-C0h]
  _QWORD *v45; // [rsp+A0h] [rbp-B8h]
  ULONG_PTR v46; // [rsp+A8h] [rbp-B0h]
  __int64 v47; // [rsp+B0h] [rbp-A8h]
  __int64 v48; // [rsp+C0h] [rbp-98h]
  _BYTE *v49; // [rsp+C8h] [rbp-90h]
  _BYTE *v50; // [rsp+D0h] [rbp-88h]
  _BYTE *v51; // [rsp+D8h] [rbp-80h]
  PKTHREAD CurrentThread; // [rsp+E0h] [rbp-78h]
  _BYTE v53[32]; // [rsp+F0h] [rbp-68h] BYREF
  __int64 v54; // [rsp+110h] [rbp-48h]
  char v55; // [rsp+160h] [rbp+8h]
  _IRP *v56; // [rsp+168h] [rbp+10h]
  char v57; // [rsp+170h] [rbp+18h]
  int v58; // [rsp+178h] [rbp+20h]

  v56 = (_IRP *)a2;
  Irp = (PIRP)a2;
  memset(v53, 0, sizeof(v53));
  v54 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v37 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v6 = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
    v47 = v7;
    v45 = (_QWORD *)(v7 + 24);
    v8 = *(_QWORD *)(v7 + 24);
    v48 = v8;
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 184);
      v39 = v9;
      v43 = v9;
      v10 = *(_QWORD *)(v7 + 32);
      v38 = v10;
      v11 = *(_QWORD *)(v8 + 176);
      v44 = v11;
      if ( v10 )
        v12 = *(unsigned __int8 *)(v10 + 88);
      else
        v12 = 5;
    }
    else
    {
      v9 = 0LL;
      v39 = 0LL;
      v43 = 0LL;
      v38 = 0LL;
      v11 = 0LL;
      v44 = 0LL;
      v12 = 1;
    }
    v58 = v12;
    if ( v12 == 1 )
    {
      LOBYTE(a4) = v56 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, v56, 0, a4, 1);
      return 0LL;
    }
    else
    {
      v13 = *(_QWORD *)(v9 + 216);
      if ( v7 != v13 )
      {
        KeEnterCriticalRegion();
        v51 = (_BYTE *)(v39 + 10560);
        if ( *(_BYTE *)(v39 + 10560) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v6 = *(_QWORD *)(v11 + 8);
          v42 = v6;
        }
        v50 = (_BYTE *)(v7 + 76);
        v49 = (_BYTE *)(v7 + 75);
        v55 = *(_WORD *)(v7 + 75) == 0;
        if ( v38 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
          if ( (*(_DWORD *)(v38 + 4) & 0x80000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v38 + 4), 0x80000u);
          if ( (*(_DWORD *)(v11 + 4) & 0x40000000) != 0 )
            v55 = 0;
          if ( (*(_DWORD *)(v38 + 4) & 0x10000000) != 0 )
          {
            SetFlagInterlocked((unsigned int *)(v38 + 4), 0x4000u);
            *(_QWORD *)(v7 + 96) = 0LL;
            *(_DWORD *)(v7 + 88) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
          Irp = v56;
          v4 = 0;
          v5 = v37;
        }
        v46 = NtfsInitializeTopLevelIrp((__int64)v53, 0, v39);
        v14 = *(_DWORD *)(v11 + 4);
        v57 = (v14 & 4) != 0 || v58 == 5 || v38 && ((*(_DWORD *)(v38 + 8) & 4) != 0 || (v14 & 0x40000000) != 0);
        if ( *(_QWORD *)(v7 + 96) && !*(_WORD *)(v7 + 88) )
          *(_WORD *)(v7 + 88) = 1;
        if ( (*(_DWORD *)(v7 + 80) & 0x4000) == 0 )
        {
          if ( (v33 = *(_DWORD *)(v8 + 248), v33 == 128) && *(_WORD *)v8 == 1797
            || v33 == 160
            && *(_WORD *)(v8 + 256) == 8
            && **(_QWORD **)(v8 + 264) == 0x30003300490024LL
            && (unsigned __int16)(*(_WORD *)v8 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v8 + 88), Irp, 0, 0LL, 0LL, 0LL);
          }
        }
        v15 = Irp;
        while ( 1 )
        {
          if ( v5 )
          {
            if ( v4 == -1073741432 )
              NtfsCheckpointForLogFileFull(v5);
            goto LABEL_34;
          }
          v4 = NtfsInitializeIrpContextInternal(v15, 0, 0, &v37);
          v35 = v4;
          if ( v4 >= 0 )
            break;
          _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
          TxfCheckForFloaterDelete(*(_QWORD *)(v7 + 40), v8, v38);
          if ( v38 )
          {
            v18 = *(_QWORD *)(v38 + 72);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
            if ( *(_QWORD *)(v38 + 72) )
            {
              v19 = v38 + 56;
              v20 = *(_QWORD *)(v38 + 56);
              v21 = *(_QWORD **)(v38 + 64);
              if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || *v21 != v19 )
                __fastfail(3u);
              *v21 = v20;
              *(_QWORD *)(v20 + 8) = v21;
              *(_QWORD *)(v38 + 72) = 0LL;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
            NtfsDeleteCcb(v11, &v38);
          }
          else
          {
            v18 = 0LL;
          }
          NtfsDecrementCloseCounts(0, v8, v18, v57, v55, 1, 0LL);
          if ( NtfsStatusDebugFlags
            && (unsigned int)v4 < 0xFFFFFFED
            && v4 != -1073741802
            && v4 != -1073741807
            && (unsigned int)(v4 + 2147483643) > 1
            && v4 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v4, 0x80197u);
          }
          LOBYTE(v22) = v56 != 0LL;
          NtfsExtendedCompleteRequestInternal(0LL, v56, v4, v22, 0);
          v15 = 0LL;
          Irp = 0LL;
          v56 = 0LL;
          v5 = v37;
          if ( v4 != -1073741608 && v4 != -1073741432 )
          {
            v17 = 0LL;
            goto LABEL_63;
          }
        }
        v5 = v37;
        NtfsUpdateIrpContextWithTopLevel(v37, v46);
        if ( v5 == *(_QWORD *)(v5 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
        {
          if ( IoGetCurrentProcess() == (PEPROCESS)qword_1C00A8030 )
          {
            CurrentThread = KeGetCurrentThread();
            if ( KeQueryPriorityThread(CurrentThread) >= 16 )
            {
              v4 = 259;
              v35 = 259;
              v17 = (__int64)v56;
              Irp = v56;
              v5 = v37;
              goto LABEL_63;
            }
            Irp = v56;
            v5 = v37;
          }
          else
          {
            *(_DWORD *)(v5 + 12) |= 1u;
          }
        }
        else if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v8 + 176) + 104LL) + 64LL))
               || *(_DWORD *)(*(_QWORD *)(v5 + 136) + 20LL) )
        {
          v4 = 259;
          v35 = 259;
          v17 = (__int64)v56;
          Irp = v56;
          v5 = v37;
          goto LABEL_63;
        }
LABEL_34:
        NtfsPreRequestProcessingExtend(v5, v4);
        if ( (*(_DWORD *)(v8 + 192) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v8 + 176) + 260LL) )
        {
          v4 = NtfsCommonClose(v5, v8, v11, v39, (__int64)&v38, *(_QWORD *)(v7 + 40), v58, v55, 0);
          v35 = v4;
          v17 = (__int64)Irp;
        }
        else
        {
          v4 = 259;
          v35 = 259;
          v17 = (__int64)v56;
          Irp = v56;
          v5 = v37;
        }
LABEL_63:
        if ( v4 == 259 )
        {
          v40 = ExAllocateFromPagedLookasideList(&NtfsCloseEntryLookasideList);
          if ( !v40 )
          {
            _InterlockedIncrement(&NtfsFailedCloseEntryAllocations);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x8021Cu);
            v35 = -1073741670;
            v5 = v37;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v37, 0xC000009A, 0x8021Du);
            NtfsExtendedCompleteRequestInternal(v5, 0LL, -1073741670, 1LL, 1);
            v17 = (__int64)v56;
            Irp = v56;
            v4 = -1073741670;
          }
          if ( v4 == 259 )
          {
            v29 = 0;
            v30 = *(_QWORD *)(v7 + 40);
            if ( (*(_DWORD *)(v5 + 12) & 0x100000) != 0 )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              *((_QWORD *)TopLevelIrp + 4) = 0LL;
              if ( !*((_BYTE *)TopLevelIrp + 2) )
              {
                *((_DWORD *)TopLevelIrp + 1) = 0;
                IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
              }
              *(_DWORD *)(v5 + 12) &= ~0x100000u;
            }
            *v45 = 0LL;
            *(_QWORD *)(v7 + 32) = 0LL;
            *(_QWORD *)(v7 + 40) = 0LL;
            *(_DWORD *)(v5 + 4) |= 0x400u;
            if ( *(_BYTE *)(*(_QWORD *)(v5 + 96) + 10560LL) )
            {
              *(LARGE_INTEGER *)(v5 + 488) = PerformanceCounter;
              *(_DWORD *)(v5 + 496) = 24;
              *(_QWORD *)(*((_QWORD *)Irp + 23) - 48LL) = v6;
            }
            LOBYTE(v16) = v56 != 0LL;
            NtfsExtendedCompleteRequestInternal(v37, v56, 0, v16, 1);
            v32 = v40;
            memset(v40, 0, 0x58uLL);
            v32[1] = v32;
            *v32 = v32;
            v32[3] = v32 + 2;
            v32[2] = v32 + 2;
            v32[4] = v8;
            v32[5] = v38;
            v32[6] = v30;
            *((_BYTE *)v32 + 56) = v58;
            if ( v38 )
            {
              if ( !v55 )
              {
                *v49 = 0;
                *v50 = 0;
                _InterlockedIncrement((volatile signed __int32 *)(v39 + 264));
              }
              *((_BYTE *)v32 + 57) = 1;
            }
            if ( (*(_DWORD *)(v8 + 192) & 0x200000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v8 + 192), 0xFFDFFFFF);
              if ( !*(_DWORD *)(*(_QWORD *)(v8 + 176) + 260LL) )
              {
                v29 = 1;
                if ( (*(_WORD *)(v8 + 444) & 0x80FF) != 0 )
                  v29 = (*(_BYTE *)(v8 + 4) & 0x20) == 0;
              }
            }
            NtfsQueueClose(v37, (__int64)v32, v29);
            NtfsExtendedCompleteRequestInternal(v37, 0LL, 0, 1LL, 1);
            v25 = 0;
            goto LABEL_74;
          }
        }
        if ( !v4 )
        {
          *v45 = 0LL;
          *(_QWORD *)(v7 + 32) = 0LL;
          *(_QWORD *)(v7 + 40) = 0LL;
          if ( v17 )
          {
            if ( *v51 )
            {
              QuadPart = PerformanceCounter.QuadPart;
              if ( PerformanceCounter.QuadPart > 23 )
              {
                *(_QWORD *)(*(_QWORD *)(v17 + 184) - 48LL) = v6;
                OriginatingProcessId = FsLibGetOriginatingProcessId(v17);
                NtfsIoPerfCollectBasicData(v39, v17, (__int64)OriginatingProcessId, 0x18u, QuadPart);
              }
            }
          }
        }
        v25 = v35;
        if ( NtfsStatusDebugFlags )
        {
          v26 = v35 < 0;
          if ( !v35 )
          {
LABEL_71:
            v27 = !v26;
            LOBYTE(v16) = v56 != 0LL;
            NtfsExtendedCompleteRequestInternal(0LL, v56, v35, v16, v27);
LABEL_74:
            KeLeaveCriticalRegion();
            return v25;
          }
          if ( v35 != 294
            && (unsigned int)(v35 - 298) > 1
            && (unsigned int)v35 < 0xFFFFFFED
            && v35 != -1073741802
            && v35 != -1073741807
            && (unsigned int)(v35 + 2147483643) > 1
            && v35 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v35, 0x802F3u);
          }
        }
        v26 = v35 < 0;
        goto LABEL_71;
      }
      v34 = *(_QWORD *)(v13 + 24);
      if ( v34 && (*(_DWORD *)(v34 + 192) & 0x4000) == 0 )
      {
        *(_WORD *)(v13 + 90) = 0;
        *(_WORD *)(*(_QWORD *)(v9 + 216) + 88LL) = 0;
        *(_QWORD *)(*(_QWORD *)(v9 + 216) + 96LL) = 0LL;
      }
      *(_QWORD *)(v9 + 216) = 0LL;
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(0LL, v56, 0, a4, 1);
      return 0LL;
    }
  }
}

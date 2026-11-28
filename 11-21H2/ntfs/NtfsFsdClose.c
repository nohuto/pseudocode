/*
 * XREFs of NtfsFsdClose @ 0x1C00F3D20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibGetOriginatingProcessId @ 0x1C0009F90 (FsLibGetOriginatingProcessId.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsIoPerfCollectBasicData @ 0x1C000C910 (NtfsIoPerfCollectBasicData.c)
 *     NtfsQueueClose @ 0x1C000CDB0 (NtfsQueueClose.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCommonClose @ 0x1C011FCC0 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C01867B0 (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C01868C4 (TxfCheckForFloaterDelete.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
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
  __int64 v11; // r15
  __int64 v12; // rcx
  int v13; // ecx
  _IRP *v14; // rax
  __int64 v15; // r9
  PIRP v16; // r15
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rdi
  __int64 QuadPart; // rsi
  int OriginatingProcessId; // eax
  unsigned int v25; // ebx
  bool v26; // sf
  int v27; // eax
  PSLIST_ENTRY v29; // rdx
  char v30; // r13
  PIRP TopLevelIrp; // rax
  _QWORD *v32; // rbx
  int v33; // eax
  __int64 v34; // rax
  int v35; // [rsp+50h] [rbp-E8h]
  __int64 v36; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-D8h] BYREF
  PIRP Irp; // [rsp+68h] [rbp-D0h]
  __int64 v39; // [rsp+70h] [rbp-C8h]
  void *v40; // [rsp+78h] [rbp-C0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp-B8h]
  __int64 v42; // [rsp+88h] [rbp-B0h]
  ULONG_PTR v43; // [rsp+90h] [rbp-A8h]
  __int64 v44; // [rsp+98h] [rbp-A0h]
  __int64 v45; // [rsp+A8h] [rbp-90h]
  __int64 v46; // [rsp+B0h] [rbp-88h]
  __int64 v47; // [rsp+B8h] [rbp-80h]
  PKTHREAD CurrentThread; // [rsp+C0h] [rbp-78h]
  _BYTE v49[32]; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-48h]
  char v51; // [rsp+140h] [rbp+8h]
  _IRP *v52; // [rsp+148h] [rbp+10h]
  char v53; // [rsp+150h] [rbp+18h]
  __int64 v54; // [rsp+150h] [rbp+18h]
  int v55; // [rsp+158h] [rbp+20h]

  v52 = (_IRP *)a2;
  Irp = (PIRP)a2;
  memset(v49, 0, sizeof(v49));
  v50 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v36 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v6 = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
    v44 = v7;
    v8 = *(_QWORD *)(v7 + 24);
    v47 = v8;
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 184);
      v39 = v9;
      v45 = v9;
      v10 = *(_QWORD *)(v7 + 32);
      v37 = v10;
      v11 = *(_QWORD *)(v8 + 176);
      v46 = v11;
      if ( !v10 )
      {
        v55 = 5;
        goto LABEL_5;
      }
      v55 = *(unsigned __int8 *)(v10 + 88);
      if ( v55 != 1 )
      {
LABEL_5:
        v12 = *(_QWORD *)(v9 + 216);
        if ( v7 != v12 )
        {
          KeEnterCriticalRegion();
          if ( *(_BYTE *)(v39 + 10368) )
          {
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
            v6 = *(_QWORD *)(v11 + 8);
            v42 = v6;
          }
          v51 = *(_WORD *)(v7 + 75) == 0;
          if ( v37 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
            if ( (*(_DWORD *)(v37 + 4) & 0x80000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v37 + 4), 0x80000u);
            if ( (*(_DWORD *)(v11 + 4) & 0x40000000) != 0 )
              v51 = 0;
            if ( (*(_DWORD *)(v37 + 4) & 0x10000000) != 0 )
            {
              SetFlagInterlocked((unsigned int *)(v37 + 4), 0x4000u);
              *(_QWORD *)(v7 + 96) = 0LL;
              *(_DWORD *)(v7 + 88) = 0;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
            Irp = v52;
            v4 = 0;
            v5 = v36;
          }
          v43 = NtfsInitializeTopLevelIrp((__int64)v49, 0, v39);
          v13 = *(_DWORD *)(v11 + 4);
          v53 = (v13 & 4) != 0 || v55 == 5 || v37 && ((*(_DWORD *)(v37 + 8) & 4) != 0 || (v13 & 0x40000000) != 0);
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
          v14 = Irp;
          while ( 1 )
          {
            if ( v5 )
            {
              if ( v4 == -1073741432 )
                NtfsCheckpointForLogFileFull(v5);
              goto LABEL_33;
            }
            v4 = NtfsInitializeIrpContextInternal(v14, 0, 0, (unsigned __int64 *)&v36);
            v35 = v4;
            if ( v4 >= 0 )
              break;
            _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
            TxfCheckForFloaterDelete(*(_QWORD *)(v7 + 40), v8, v37);
            if ( v37 )
            {
              v17 = *(_QWORD *)(v37 + 72);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
              if ( *(_QWORD *)(v37 + 72) )
              {
                v18 = v37 + 56;
                v19 = *(_QWORD *)(v37 + 56);
                v20 = *(_QWORD **)(v37 + 64);
                if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || *v20 != v18 )
                  __fastfail(3u);
                *v20 = v19;
                *(_QWORD *)(v19 + 8) = v20;
                *(_QWORD *)(v37 + 72) = 0LL;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
              NtfsDeleteCcb(v11, &v37);
            }
            else
            {
              v17 = 0LL;
            }
            NtfsDecrementCloseCounts(0, v8, v17, v53, v51, 1, 0LL);
            if ( NtfsStatusDebugFlags
              && (unsigned int)v4 < 0xFFFFFFED
              && v4 != -1073741802
              && v4 != -1073741807
              && (unsigned int)(v4 + 2147483643) > 1
              && v4 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v4, 0x80197u);
            }
            LOBYTE(v21) = v52 != 0LL;
            NtfsExtendedCompleteRequestInternal(0LL, (__int64)v52, v4, v21, 0);
            v14 = 0LL;
            Irp = 0LL;
            v52 = 0LL;
            v5 = v36;
            if ( v4 != -1073741608 && v4 != -1073741432 )
            {
              v16 = Irp;
              goto LABEL_62;
            }
          }
          v5 = v36;
          NtfsUpdateIrpContextWithTopLevel(v36, v43);
          if ( v5 == *(_QWORD *)(v5 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
          {
            if ( IoGetCurrentProcess() == (PEPROCESS)qword_1C00A4050 )
            {
              CurrentThread = KeGetCurrentThread();
              if ( KeQueryPriorityThread(CurrentThread) >= 16 )
              {
                v4 = 259;
                v35 = 259;
                v16 = v52;
                v5 = v36;
                goto LABEL_62;
              }
              Irp = v52;
              v5 = v36;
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
            v16 = v52;
            v5 = v36;
            goto LABEL_62;
          }
LABEL_33:
          NtfsPreRequestProcessingExtend(v5, v4);
          if ( (*(_DWORD *)(v8 + 192) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v8 + 176) + 260LL) )
          {
            v4 = NtfsCommonClose(v5, (__int64)&v37, *(_QWORD *)(v7 + 40), v55, v51, 0);
            v35 = v4;
            v16 = Irp;
          }
          else
          {
            v4 = 259;
            v35 = 259;
            v16 = v52;
            v5 = v36;
          }
LABEL_62:
          if ( v4 == 259 )
          {
            ++unk_1C00A9294;
            v29 = ExpInterlockedPopEntrySList(&NtfsCloseEntryLookasideList);
            v40 = v29;
            if ( !v29 )
            {
              ++unk_1C00A9298;
              v29 = (PSLIST_ENTRY)unk_1C00A92B0(unk_1C00A92A4, unk_1C00A92AC, unk_1C00A92A8);
              v40 = v29;
            }
            if ( !v29 )
            {
              _InterlockedIncrement(&NtfsFailedCloseEntryAllocations);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x8021Cu);
              v35 = -1073741670;
              v5 = v36;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v36, 0xC000009A, 0x8021Du);
              LOBYTE(v15) = 1;
              NtfsExtendedCompleteRequestInternal(v5, 0LL, -1073741670, v15, 1);
              v16 = v52;
              v4 = -1073741670;
            }
            if ( v4 == 259 )
            {
              v30 = 0;
              v54 = *(_QWORD *)(v7 + 40);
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
              *(_QWORD *)(v7 + 24) = 0LL;
              *(_QWORD *)(v7 + 32) = 0LL;
              *(_QWORD *)(v7 + 40) = 0LL;
              *(_DWORD *)(v5 + 4) |= 0x400u;
              if ( *(_BYTE *)(*(_QWORD *)(v5 + 96) + 10368LL) )
              {
                *(LARGE_INTEGER *)(v5 + 480) = PerformanceCounter;
                *(_DWORD *)(v5 + 488) = 24;
                *(_QWORD *)(*((_QWORD *)v16 + 23) - 48LL) = v6;
              }
              LOBYTE(v15) = v52 != 0LL;
              NtfsExtendedCompleteRequestInternal(v36, (__int64)v52, 0, v15, 1);
              v32 = v40;
              memset(v40, 0, 0x58uLL);
              v32[1] = v32;
              *v32 = v32;
              v32[3] = v32 + 2;
              v32[2] = v32 + 2;
              v32[4] = v8;
              v32[5] = v37;
              v32[6] = v54;
              *((_BYTE *)v32 + 56) = v55;
              if ( v37 )
              {
                if ( !v51 )
                {
                  *(_WORD *)(v7 + 75) = 0;
                  _InterlockedIncrement((volatile signed __int32 *)(v39 + 264));
                }
                *((_BYTE *)v32 + 57) = 1;
              }
              if ( (*(_DWORD *)(v8 + 192) & 0x200000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v8 + 192), 0xFFDFFFFF);
                if ( !*(_DWORD *)(*(_QWORD *)(v8 + 176) + 260LL) )
                {
                  v30 = 1;
                  if ( (*(_WORD *)(v8 + 444) & 0x80FF) != 0 )
                    v30 = (*(_BYTE *)(v8 + 4) & 0x20) == 0;
                }
              }
              NtfsQueueClose(v36, (__int64)v32, v30);
              NtfsExtendedCompleteRequestInternal(v36, 0LL, 0, 1LL, 1);
              v25 = 0;
              goto LABEL_73;
            }
          }
          if ( !v4 )
          {
            *(_QWORD *)(v7 + 24) = 0LL;
            *(_QWORD *)(v7 + 32) = 0LL;
            *(_QWORD *)(v7 + 40) = 0LL;
            if ( v16 )
            {
              v22 = v39;
              if ( *(_BYTE *)(v39 + 10368) )
              {
                QuadPart = PerformanceCounter.QuadPart;
                if ( PerformanceCounter.QuadPart > 23 )
                {
                  *(_QWORD *)(*((_QWORD *)v16 + 23) - 48LL) = v6;
                  OriginatingProcessId = (unsigned int)FsLibGetOriginatingProcessId((__int64)v16);
                  NtfsIoPerfCollectBasicData(v22, (__int64)v16, OriginatingProcessId, 0x18u, QuadPart);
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
LABEL_70:
              v27 = !v26;
              LOBYTE(v15) = v52 != 0LL;
              NtfsExtendedCompleteRequestInternal(0LL, (__int64)v52, v35, v15, v27);
LABEL_73:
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
          goto LABEL_70;
        }
        v34 = *(_QWORD *)(v12 + 24);
        if ( v34 && (*(_DWORD *)(v34 + 192) & 0x4000) == 0 )
        {
          *(_WORD *)(v12 + 90) = 0;
          *(_WORD *)(*(_QWORD *)(v9 + 216) + 88LL) = 0;
          *(_QWORD *)(*(_QWORD *)(v9 + 216) + 96LL) = 0LL;
        }
        *(_QWORD *)(v9 + 216) = 0LL;
      }
    }
    else
    {
      v37 = 0LL;
    }
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (__int64)v52, 0, a4, 1);
    return 0LL;
  }
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 1LL;
  IofCompleteRequest((PIRP)a2, 1);
  return 0LL;
}

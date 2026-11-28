/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsIoPerfCollectTrimData @ 0x1C000292C (NtfsIoPerfCollectTrimData.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0002B0C (NtfsFreeMarkUnusedContext.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0029D70 (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C002A1CC (NtfsAllocateSmallMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D758 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0048810 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C004A758 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0pdpi_EtwWriteTransfer @ 0x1C004E0AC (McTemplateU0pdpi_EtwWriteTransfer.c)
 *     McTemplateU0ppdii_EtwWriteTransfer @ 0x1C004E2B4 (McTemplateU0ppdii_EtwWriteTransfer.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00D0B6C (NtfsDeviceIoControlAsync3.c)
 *     NtfsEvalSmartTrimState @ 0x1C0219174 (NtfsEvalSmartTrimState.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0219938 (NtfsUpdateSmartTrimState.c)
 */

__int64 __fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  int v1; // r13d
  __int64 v2; // rdi
  int v3; // ecx
  unsigned int v4; // r13d
  __int64 v5; // r15
  unsigned int v6; // r12d
  char v7; // r14
  __int64 v8; // rbx
  PVOID *v9; // rsi
  KIRQL v10; // al
  PVOID *v11; // rdx
  PVOID *v12; // rcx
  PVOID **v13; // r8
  PVOID **v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // rsi
  __int128 *v17; // rax
  __int128 v18; // xmm0
  __int64 v19; // rcx
  __int64 v20; // r14
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // r13
  LARGE_INTEGER v24; // rbx
  int v25; // r9d
  unsigned int v26; // eax
  __int64 v27; // rcx
  int v28; // r14d
  LARGE_INTEGER v29; // rax
  __int64 v30; // r12
  __int64 v31; // r9
  __int64 v32; // r15
  unsigned __int64 v33; // r13
  unsigned int CurrentProcessId; // eax
  __int64 v35; // rax
  __int64 v36; // rcx
  _IRP *v37; // rbx
  _QWORD *v38; // rax
  _BYTE *v39; // r8
  __int64 result; // rax
  __int64 v41; // rcx
  __int64 SmallMarkUnusedContext; // rax
  __int64 v43; // rcx
  _QWORD *v44; // rbx
  char *v45; // rbx
  char *v46; // r14
  int v47; // r15d
  _QWORD *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rcx
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v54; // rax
  unsigned int v55; // edx
  char v56; // [rsp+68h] [rbp-A0h]
  char v57; // [rsp+69h] [rbp-9Fh]
  unsigned int v58; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v59; // [rsp+70h] [rbp-98h]
  _QWORD *v60; // [rsp+78h] [rbp-90h] BYREF
  _QWORD **v61; // [rsp+80h] [rbp-88h]
  __int64 v62; // [rsp+88h] [rbp-80h]
  int v63; // [rsp+90h] [rbp-78h] BYREF
  PVOID Entry[2]; // [rsp+98h] [rbp-70h] BYREF
  PIRP Irp; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v66[2]; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD *v67; // [rsp+C0h] [rbp-48h]
  __int64 v68; // [rsp+C8h] [rbp-40h]
  PVOID *v69; // [rsp+D0h] [rbp-38h]
  __int64 v70; // [rsp+D8h] [rbp-30h]
  _KEVENT Event; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v72[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v73; // [rsp+118h] [rbp+10h]
  _BYTE v74[24]; // [rsp+120h] [rbp+18h] BYREF
  _DWORD v75[164]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v76[528]; // [rsp+3C8h] [rbp+2C0h] BYREF

  v1 = *(_DWORD *)(a1 + 480);
  v63 = 0;
  Irp = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)(a1 + 488);
  v62 = 0LL;
  v4 = (unsigned int)(v1 + 0x40000000) >> v3;
  v59 = v4;
  v68 = 0LL;
  *(_OWORD *)Entry = 0LL;
  v5 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v73 = 0LL;
  memset(v74, 0, sizeof(v74));
  memset(v72, 0, sizeof(v72));
  memset(v75, 0, 0x288uLL);
  memset(v76, 0, 0x204uLL);
  v58 = 0;
  v6 = 0;
  v56 = 1;
  if ( (dword_1C00A81BC & 1) != 0 || !*(_QWORD *)(v2 + 8224) || (v7 = 1, (*(_DWORD *)(v2 + 8244) & 2) == 0) )
    v7 = 0;
  v57 = v7;
  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer(2LL, &delnotify_c1676, v2);
  v61 = &v60;
  v60 = &v60;
  v66[1] = v66;
  v66[0] = v66;
  Entry[1] = Entry;
  Entry[0] = Entry;
  v8 = NtfsInitializeTopLevelIrp(v72, 0LL, v2);
  v67 = v75;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL) )
    *((_WORD *)v67 + 1) = 648;
  NtfsSetIrpContextVcb(v75, v2);
  NtfsUpdateIrpContextWithTopLevel(v75, v8);
  v75[3] |= 0x10001u;
  v9 = (PVOID *)v66;
  if ( !v7 )
    v9 = Entry;
  v69 = v9;
LABEL_11:
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1752));
  v11 = (PVOID *)(v2 + 1760);
  v12 = *(PVOID **)(v2 + 1760);
  if ( v12 != (PVOID *)(v2 + 1760) )
  {
    v13 = *(PVOID ***)(v2 + 1768);
    if ( v12[1] != v11
      || *v13 != v11
      || (*v13 = v12, v12[1] = v13, v14 = (PVOID **)v9[1], *((PVOID **)*v9 + 1) != v9)
      || *v14 != v9
      || *((PVOID **)*v12 + 1) != v12
      || *v13 != v12 )
    {
LABEL_15:
      __fastfail(3u);
    }
    *v14 = v12;
    v9[1] = v12[1];
    *(_QWORD *)v12[1] = v9;
    v12[1] = v14;
    *(_QWORD *)(v2 + 1768) = v2 + 1760;
    *v11 = v11;
  }
  if ( (_QWORD *)v66[0] != v66 || Entry[0] != Entry || v60 != &v60 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
    if ( (_QWORD *)v66[0] != v66 )
      NtfsUpdateSmartTrimState(v75, v66, Entry, v76);
    while ( 1 )
    {
      v16 = Entry[0];
      if ( Entry[0] == Entry )
      {
        if ( v60 != &v60 )
        {
          LOBYTE(v15) = 1;
          v56 = NtfsMarkUnusedContextPostTrimProcessing(&v60, v15);
          v6 = 0;
          v58 = 0;
          v5 = 0LL;
          v62 = 0LL;
        }
        v9 = v69;
        if ( v57 )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          NtfsEvalSmartTrimState(v75, v76);
          v54 = KeQueryPerformanceCounter(0LL);
          v55 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
          *(_QWORD *)(704LL * v55 + *(_QWORD *)(v2 + 808) + 632) += v54.QuadPart - PerformanceCounter.QuadPart;
          memset(v76, 0, 0x204uLL);
        }
        goto LABEL_11;
      }
      v2 = *((_QWORD *)Entry[0] + 2);
      if ( *((_QWORD *)Entry[0] + 5) == *(_QWORD *)(*((_QWORD *)Entry[0] + 3) + 48LL) )
      {
        v17 = (__int128 *)*((_QWORD *)Entry[0] + 6);
        if ( v17 )
        {
          v18 = *v17;
          *(_QWORD *)v74 = &v74[8];
          *(_OWORD *)&v74[8] = v18;
        }
        else
        {
          *(_QWORD *)v74 = 0LL;
        }
        v68 = IoSetActivityIdThread();
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(v19, &WORKITEM_START, *(_QWORD *)v74);
      }
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 1536));
      if ( !*(_BYTE *)(v2 + 5601)
        && ((dword_1C00A81B8 & 0x20000) != 0 || !*(_DWORD *)(v2 + 1516))
        && (*(_DWORD *)(v2 + 4) & 0x21) == 1
        && (*(_BYTE *)(v2 + 1545) || !*(_QWORD *)(v2 + 1584) || MEMORY[0xFFFFF78000000320] < *(_QWORD *)(v2 + 1584)) )
      {
        v20 = *(unsigned int *)(v2 + 1532);
        if ( v16[5] <= v20 && *(_DWORD *)(v16[4] + 24LL) <= *(_DWORD *)(v2 + 1528) )
        {
          v21 = *v16;
          if ( *(_QWORD **)(*v16 + 8LL) != v16 )
            goto LABEL_15;
          v22 = (_QWORD *)v16[1];
          if ( (_QWORD *)*v22 != v16 )
            goto LABEL_15;
          *v22 = v21;
          *(_QWORD *)(v21 + 8) = v22;
LABEL_37:
          if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
            McTemplateU0pp_EtwWriteTransfer(v21, &delnotify_c1921, v2, v16);
          v23 = v16[4];
          if ( dword_1C00A7094
            && (unsigned __int8)(byte_1C00A7098 - 1) > 3u
            && (qword_1C00A7080 & 0x100000) != 0
            && (qword_1C00A7088 & 0x100000) == qword_1C00A7088 )
          {
            v45 = (char *)(v23 + *(unsigned int *)(v23 + 20));
            v46 = &v45[*(unsigned int *)(v23 + 24)];
            v47 = 0;
            while ( v45 < v46 )
            {
              if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
                McTemplateU0ppdii_EtwWriteTransfer(
                  v21,
                  (unsigned int)&delnotify_c1962,
                  v2,
                  (_DWORD)v16,
                  v47++,
                  *(_QWORD *)v45,
                  *((_QWORD *)v45 + 1));
              v45 += 16;
            }
            v5 = v62;
          }
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v24 = KeQueryPerformanceCounter(0LL);
          v26 = NtfsDeviceIoControlAsync3(
                  0,
                  *(_QWORD *)(v2 + 224),
                  v2,
                  v25,
                  (__int64)&NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                  (__int64)&Event,
                  v23,
                  *(_DWORD *)(v23 + 24) + *(_DWORD *)(v23 + 20),
                  0,
                  3,
                  (__int64)&v63,
                  (__int64)&Irp);
          LOBYTE(v27) = NtfsStatusDebugFlags;
          v28 = v26;
          if ( NtfsStatusDebugFlags )
          {
            if ( v26 )
            {
              if ( v26 != 294 )
              {
                v27 = v26 - 298;
                if ( (unsigned int)v27 > 1 )
                {
                  if ( v26 >= 0xFFFFFFED )
                    goto LABEL_102;
                  if ( v26 == -1073741802 || v26 == -2147483642 || v26 == -1073741807 )
                    goto LABEL_129;
                  if ( v26 != 259 )
                  {
                    if ( v26 != -2147483643 && v26 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v26, 3737547LL);
                      goto LABEL_102;
                    }
LABEL_129:
                    if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
                      McTemplateU0ppd_EtwWriteTransfer(v27, (unsigned int)&delnotify_c2094, v2, (_DWORD)v16, v28);
LABEL_57:
                    v4 = v59;
                    goto LABEL_58;
                  }
                }
              }
            }
          }
          else
          {
LABEL_102:
            if ( v28 < 0 )
              goto LABEL_129;
          }
          if ( v63 == 259 )
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v29 = KeQueryPerformanceCounter(0LL);
          v30 = *(_QWORD *)(v2 + 808);
          v32 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          v33 = (unsigned __int64)*(unsigned int *)(v23 + 24) >> 4;
          v70 = v16[5] << *(_BYTE *)(v2 + 488);
          v31 = v70;
          *(_QWORD *)(v32 + v30 + 520) += v29.QuadPart - v24.QuadPart;
          *(_QWORD *)(v32 + v30 + 528) += v31;
          ++*(_QWORD *)(v32 + v30 + 512);
          if ( *(_BYTE *)(v2 + 10560) )
          {
            CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
            NtfsIoPerfCollectTrimData(v2, (_DWORD)Irp, CurrentProcessId, 20, v24.QuadPart, v33, v70);
          }
          v35 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          v36 = *(_QWORD *)(v2 + 808);
          if ( *(__int64 *)(v32 + v30 + 528) < 0
            || *(__int64 *)(v32 + v30 + 520) < 0
            || *(__int64 *)(v32 + v30 + 512) < 0
            || *(__int64 *)(v35 + v36 + 600) < 0
            || *(__int64 *)(v35 + v36 + 616) < 0
            || *(__int64 *)(v35 + v36 + 624) < 0
            || *(__int64 *)(v35 + v36 + 632) < 0
            || *(__int64 *)(v35 + v36 + 640) < 0 )
          {
            ++*(_DWORD *)(v35 + v36 + 612);
            *(_QWORD *)(v32 + v30 + 528) = 0LL;
            *(_QWORD *)(v32 + v30 + 520) = 0LL;
            *(_QWORD *)(v32 + v30 + 512) = 0LL;
            *(_QWORD *)(v35 + v36 + 600) = 0LL;
            *(_DWORD *)(v35 + v36 + 608) = 0;
            *(_QWORD *)(v35 + v36 + 616) = 0LL;
            *(_QWORD *)(v35 + v36 + 624) = 0LL;
            *(_QWORD *)(v35 + v36 + 632) = 0LL;
            *(_QWORD *)(v35 + v36 + 640) = 0LL;
          }
          v37 = Irp;
          if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
            McTemplateU0ppp_EtwWriteTransfer(v36, (unsigned int)&delnotify_c2081, v2, (_DWORD)v16, (char)Irp);
          IoFreeIrp(v37);
          v5 = v62;
          v6 = v58;
          Irp = 0LL;
          goto LABEL_57;
        }
        SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext();
        v44 = (_QWORD *)SmallMarkUnusedContext;
        if ( SmallMarkUnusedContext )
        {
          NtfsTransferMaxDataSetRanges((unsigned int)v20, v16, SmallMarkUnusedContext);
          if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
            McTemplateU0ppp_EtwWriteTransfer(v21, (unsigned int)&delnotify_c1883, v2, (_DWORD)v44, (char)v16);
          v16 = v44;
          goto LABEL_37;
        }
        if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v43, &delnotify_c1898, v2, v16);
      }
      v27 = *v16;
      if ( *(_QWORD **)(*v16 + 8LL) != v16 )
        goto LABEL_15;
      v48 = (_QWORD *)v16[1];
      if ( (_QWORD *)*v48 != v16 )
        goto LABEL_15;
      *v48 = v27;
      *(_QWORD *)(v27 + 8) = v48;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3737675LL);
      v28 = -1073741823;
      if ( !*(_BYTE *)(v2 + 5601) )
      {
        v27 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v49 = *(_QWORD *)(v2 + 808);
        v50 = 704 * v27;
        LOBYTE(v27) = *(_BYTE *)(v2 + 488);
        *(_QWORD *)(v50 + v49 + 568) += v16[5] << v27;
        ++*(_QWORD *)(v50 + v49 + 560);
      }
LABEL_58:
      v5 += v16[5];
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 1536));
      v62 = v5;
      if ( v16[3] )
      {
        if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v27, &delnotify_c2142, v2, v16);
        v38 = v61;
        if ( *v61 != &v60 )
          goto LABEL_15;
        v16[1] = v61;
        *v16 = &v60;
        *v38 = v16;
        v61 = (_QWORD **)v16;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(&v60, &WORKITEM_COMPLETE, *(_QWORD *)v74);
        IoClearActivityIdThread(v68);
      }
      else
      {
        if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v27, &delnotify_c2159, v2, v16);
        NtfsFreeMarkUnusedContext(v16);
        v16 = 0LL;
      }
      if ( v28 < 0 && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000) != 0 )
      {
        if ( v16 && (v51 = v16[3]) != 0 )
          v52 = *(_QWORD *)(v51 + 48);
        else
          LODWORD(v52) = -1;
        McTemplateU0pdpi_EtwWriteTransfer(v52, v15, v2, v28, (char)v16, v52);
      }
      if ( !*(_DWORD *)(v2 + 1536) && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1540), 0, 1) == 1 )
        KeSetEvent((PRKEVENT)(v2 + 1552), 0, 0);
      v58 = ++v6;
      if ( !v56
        || (v39 = (_BYTE *)(v2 + 1545), v60 != &v60)
        && (*v39
         || v6 >= 0x200
         || v5 >= v4
         || (v15 = (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6448) - *(_QWORD *)(v2 + 328)) % 4LL,
             v5 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6448) - *(_QWORD *)(v2 + 328)) / 4LL)
         || v16 && (*(_DWORD *)(v16[3] + 56LL) & 4) != 0) )
      {
        LOBYTE(v15) = *(_BYTE *)(v2 + 1545)
                   || v6 >= 0x400
                   || v5 >= 2 * v4
                   || (v15 = (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6448) - *(_QWORD *)(v2 + 328)) % 2LL,
                       v5 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6448) - *(_QWORD *)(v2 + 328)) / 2LL)
                   || v16 && (*(_DWORD *)(v16[3] + 56LL) & 4) != 0;
        v56 = NtfsMarkUnusedContextPostTrimProcessing(&v60, v15);
        if ( v56 )
        {
          v6 = 0;
          v58 = 0;
          v5 = 0LL;
          v62 = 0LL;
        }
      }
      else
      {
        *v39 = 0;
      }
    }
  }
  *(_BYTE *)(v2 + 1808) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
  v75[3] &= ~0x10000u;
  result = NtfsCleanupIrpContext(v75, 0LL);
  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
    return McTemplateU0_EtwWriteTransfer(v41, &delnotify_c2312);
  return result;
}

/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsIoPerfCollectTrimData @ 0x1C0029200 (NtfsIoPerfCollectTrimData.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0029348 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C00297E8 (NtfsFreeMarkUnusedContext.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C002A60C (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C002AA5C (NtfsAllocateSmallMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0045BD0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0pdpi_EtwWriteTransfer @ 0x1C004B1D4 (McTemplateU0pdpi_EtwWriteTransfer.c)
 *     McTemplateU0ppdii_EtwWriteTransfer @ 0x1C004B3DC (McTemplateU0ppdii_EtwWriteTransfer.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C015B8DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsEvalSmartTrimState @ 0x1C020FDB0 (NtfsEvalSmartTrimState.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0210540 (NtfsUpdateSmartTrimState.c)
 */

void __fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  int v1; // r13d
  __int64 v2; // rdi
  int v3; // ecx
  unsigned int v4; // r13d
  __int64 v5; // r15
  unsigned int v6; // r12d
  char v7; // r14
  ULONG_PTR v8; // rbx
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
  __int64 v34; // r8
  unsigned int CurrentProcessId; // eax
  __int64 v36; // rax
  __int64 v37; // rcx
  _IRP *v38; // rbx
  _QWORD *v39; // rax
  __int64 v40; // rcx
  __int64 SmallMarkUnusedContext; // rax
  __int64 v42; // rcx
  _QWORD *v43; // rbx
  char *v44; // rbx
  char *v45; // r14
  int v46; // r15d
  _QWORD *v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rax
  __int64 v51; // rcx
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v53; // rax
  unsigned int v54; // edx
  char v55; // [rsp+68h] [rbp-A0h]
  char v56; // [rsp+69h] [rbp-9Fh]
  unsigned int v57; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v58; // [rsp+70h] [rbp-98h]
  _QWORD *v59; // [rsp+78h] [rbp-90h] BYREF
  _QWORD **v60; // [rsp+80h] [rbp-88h]
  __int64 v61; // [rsp+88h] [rbp-80h]
  int v62; // [rsp+90h] [rbp-78h] BYREF
  PVOID Entry[2]; // [rsp+98h] [rbp-70h] BYREF
  PIRP Irp; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v65[2]; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD *v66; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v67; // [rsp+C8h] [rbp-40h]
  PVOID *v68; // [rsp+D0h] [rbp-38h]
  __int64 v69; // [rsp+D8h] [rbp-30h]
  struct _KEVENT Event; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v71[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v72; // [rsp+118h] [rbp+10h]
  _BYTE v73[24]; // [rsp+120h] [rbp+18h] BYREF
  _DWORD v74[160]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v75[528]; // [rsp+3B8h] [rbp+2B0h] BYREF

  v1 = *(_DWORD *)(a1 + 480);
  v62 = 0;
  Irp = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)(a1 + 488);
  v61 = 0LL;
  v4 = (unsigned int)(v1 + 0x40000000) >> v3;
  v58 = v4;
  v67 = 0LL;
  *(_OWORD *)Entry = 0LL;
  v5 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v72 = 0LL;
  memset(v73, 0, sizeof(v73));
  memset(v71, 0, sizeof(v71));
  memset(v74, 0, sizeof(v74));
  memset(v75, 0, 0x204uLL);
  v57 = 0;
  v6 = 0;
  v55 = 1;
  if ( (dword_1C00A41D4 & 1) != 0 || !*(_QWORD *)(v2 + 8208) || (v7 = 1, (*(_DWORD *)(v2 + 8228) & 2) == 0) )
    v7 = 0;
  v56 = v7;
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer(2LL, &delnotify_c1689, v2);
  v60 = &v59;
  v59 = &v59;
  v65[1] = v65;
  v65[0] = v65;
  Entry[1] = Entry;
  Entry[0] = Entry;
  v8 = NtfsInitializeTopLevelIrp((__int64)v71, 0, v2);
  v66 = v74;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v66) )
    *((_WORD *)v66 + 1) = 640;
  NtfsSetIrpContextVcb((__int64)v74, v2);
  NtfsUpdateIrpContextWithTopLevel((__int64)v74, v8);
  v74[3] |= 0x10001u;
  v9 = (PVOID *)v65;
  if ( !v7 )
    v9 = Entry;
  v68 = v9;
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
  if ( (_QWORD *)v65[0] != v65 || Entry[0] != Entry || v59 != &v59 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
    if ( (_QWORD *)v65[0] != v65 )
      NtfsUpdateSmartTrimState(v74, v65, Entry, v75);
    while ( 1 )
    {
      v16 = Entry[0];
      if ( Entry[0] == Entry )
      {
        if ( v59 != &v59 )
        {
          LOBYTE(v15) = 1;
          v55 = NtfsMarkUnusedContextPostTrimProcessing(&v59, v15);
          v6 = 0;
          v57 = 0;
          v5 = 0LL;
          v61 = 0LL;
        }
        v9 = v68;
        if ( v56 )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          NtfsEvalSmartTrimState(v74, v75);
          v53 = KeQueryPerformanceCounter(0LL);
          v54 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
          *(_QWORD *)(704LL * v54 + *(_QWORD *)(v2 + 808) + 632) += v53.QuadPart - PerformanceCounter.QuadPart;
          memset(v75, 0, 0x204uLL);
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
          *(_QWORD *)v73 = &v73[8];
          *(_OWORD *)&v73[8] = v18;
        }
        else
        {
          *(_QWORD *)v73 = 0LL;
        }
        v67 = IoSetActivityIdThread();
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(v19, &WORKITEM_START, *(_QWORD *)v73, v16, 24);
      }
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 1536));
      if ( !*(_BYTE *)(v2 + 5585)
        && ((dword_1C00A41D0 & 0x20000) != 0 || !*(_DWORD *)(v2 + 1516))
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
          if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
            McTemplateU0pp_EtwWriteTransfer(v21, &delnotify_c1934, v2);
          v23 = v16[4];
          if ( dword_1C00A30A4
            && (unsigned __int8)(byte_1C00A30A8 - 1) > 3u
            && (qword_1C00A3090 & 0x100000) != 0
            && (qword_1C00A3098 & 0x100000) == qword_1C00A3098 )
          {
            v44 = (char *)(v23 + *(unsigned int *)(v23 + 20));
            v45 = &v44[*(unsigned int *)(v23 + 24)];
            v46 = 0;
            while ( v44 < v45 )
            {
              if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
                McTemplateU0ppdii_EtwWriteTransfer(
                  v21,
                  (unsigned int)&delnotify_c1975,
                  v2,
                  (_DWORD)v16,
                  v46++,
                  *(_QWORD *)v44,
                  *((_QWORD *)v44 + 1));
              v44 += 16;
            }
            v5 = v61;
          }
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v24 = KeQueryPerformanceCounter(0LL);
          v26 = NtfsDeviceIoControlAsync3(
                  0,
                  *(_QWORD *)(v2 + 224),
                  v2,
                  v25,
                  (__int64)NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                  (__int64)&Event,
                  v23,
                  *(_DWORD *)(v23 + 24) + *(_DWORD *)(v23 + 20),
                  0,
                  3,
                  (__int64)&v62,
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
                      NtfsStatusTraceAndDebugInternal(0LL, v26, 0x3907D8u);
                      goto LABEL_102;
                    }
LABEL_129:
                    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
                      McTemplateU0ppd_EtwWriteTransfer(v27, (unsigned int)&delnotify_c2107, v2, (_DWORD)v16, v28);
LABEL_57:
                    v4 = v58;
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
          if ( v62 == 259 )
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v29 = KeQueryPerformanceCounter(0LL);
          v30 = *(_QWORD *)(v2 + 808);
          v32 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          v33 = (unsigned __int64)*(unsigned int *)(v23 + 24) >> 4;
          v69 = v16[5] << *(_BYTE *)(v2 + 488);
          v31 = v69;
          *(_QWORD *)(v32 + v30 + 520) += v29.QuadPart - v24.QuadPart;
          *(_QWORD *)(v32 + v30 + 528) += v31;
          ++*(_QWORD *)(v32 + v30 + 512);
          v34 = *(_QWORD *)(v32 + v30 + 528);
          if ( *(_BYTE *)(v2 + 10368) )
          {
            CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
            NtfsIoPerfCollectTrimData(v2, (_DWORD)Irp, CurrentProcessId, 20, v24.QuadPart, v33, v69);
            v34 = *(_QWORD *)(v32 + v30 + 528);
          }
          v36 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          v37 = *(_QWORD *)(v2 + 808);
          if ( v34 < 0
            || *(__int64 *)(v32 + v30 + 520) < 0
            || *(__int64 *)(v32 + v30 + 512) < 0
            || *(__int64 *)(v36 + v37 + 600) < 0
            || *(__int64 *)(v36 + v37 + 616) < 0
            || *(__int64 *)(v36 + v37 + 624) < 0
            || *(__int64 *)(v36 + v37 + 632) < 0
            || *(__int64 *)(v36 + v37 + 640) < 0 )
          {
            ++*(_DWORD *)(v36 + v37 + 612);
            *(_QWORD *)(v32 + v30 + 528) = 0LL;
            *(_QWORD *)(v32 + v30 + 520) = 0LL;
            *(_QWORD *)(v32 + v30 + 512) = 0LL;
            *(_QWORD *)(v36 + v37 + 600) = 0LL;
            *(_DWORD *)(v36 + v37 + 608) = 0;
            *(_QWORD *)(v36 + v37 + 616) = 0LL;
            *(_QWORD *)(v36 + v37 + 624) = 0LL;
            *(_QWORD *)(v36 + v37 + 632) = 0LL;
            *(_QWORD *)(v36 + v37 + 640) = 0LL;
          }
          v38 = Irp;
          if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
            McTemplateU0ppp_EtwWriteTransfer(v37, (unsigned int)&delnotify_c2094, v2, (_DWORD)v16, (char)Irp);
          IoFreeIrp(v38);
          v5 = v61;
          v6 = v57;
          Irp = 0LL;
          goto LABEL_57;
        }
        SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext();
        v43 = (_QWORD *)SmallMarkUnusedContext;
        if ( SmallMarkUnusedContext )
        {
          NtfsTransferMaxDataSetRanges((unsigned int)v20, v16, SmallMarkUnusedContext);
          if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
            McTemplateU0ppp_EtwWriteTransfer(v21, (unsigned int)&delnotify_c1896, v2, (_DWORD)v43, (char)v16);
          v16 = v43;
          goto LABEL_37;
        }
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v42, &delnotify_c1911, v2);
      }
      v27 = *v16;
      if ( *(_QWORD **)(*v16 + 8LL) != v16 )
        goto LABEL_15;
      v47 = (_QWORD *)v16[1];
      if ( (_QWORD *)*v47 != v16 )
        goto LABEL_15;
      *v47 = v27;
      *(_QWORD *)(v27 + 8) = v47;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x390858u);
      v28 = -1073741823;
      if ( !*(_BYTE *)(v2 + 5585) )
      {
        v27 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v48 = *(_QWORD *)(v2 + 808);
        v49 = 704 * v27;
        LOBYTE(v27) = *(_BYTE *)(v2 + 488);
        *(_QWORD *)(v49 + v48 + 568) += v16[5] << v27;
        ++*(_QWORD *)(v49 + v48 + 560);
      }
LABEL_58:
      v5 += v16[5];
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 1536));
      v61 = v5;
      if ( v16[3] )
      {
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v27, &delnotify_c2155, v2);
        v39 = v60;
        if ( *v60 != &v59 )
          goto LABEL_15;
        v16[1] = v60;
        *v16 = &v59;
        *v39 = v16;
        v60 = (_QWORD **)v16;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(&v59, &WORKITEM_COMPLETE, *(_QWORD *)v73, v16, 24);
        IoClearActivityIdThread(v67);
      }
      else
      {
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v27, &delnotify_c2172, v2);
        NtfsFreeMarkUnusedContext(v16);
        v16 = 0LL;
      }
      if ( v28 < 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000) != 0 )
      {
        if ( v16 && (v50 = v16[3]) != 0 )
          v51 = *(_QWORD *)(v50 + 48);
        else
          LODWORD(v51) = -1;
        McTemplateU0pdpi_EtwWriteTransfer(v51, v15, v2, v28, (char)v16, v51);
      }
      if ( !*(_DWORD *)(v2 + 1536) && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1540), 0, 1) == 1 )
        KeSetEvent((PRKEVENT)(v2 + 1552), 0, 0);
      v57 = ++v6;
      if ( !v55
        || v59 != &v59
        && (*(_BYTE *)(v2 + 1545)
         || v6 >= 0x200
         || v5 >= v4
         || (v15 = (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6432) - *(_QWORD *)(v2 + 328)) % 4LL,
             v5 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6432) - *(_QWORD *)(v2 + 328)) / 4LL)
         || v16 && (*(_DWORD *)(v16[3] + 56LL) & 4) != 0) )
      {
        LOBYTE(v15) = *(_BYTE *)(v2 + 1545)
                   || v6 >= 0x400
                   || v5 >= 2 * v4
                   || (v15 = (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6432) - *(_QWORD *)(v2 + 328)) % 2LL,
                       v5 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6432) - *(_QWORD *)(v2 + 328)) / 2LL)
                   || v16 && (*(_DWORD *)(v16[3] + 56LL) & 4) != 0;
        v55 = NtfsMarkUnusedContextPostTrimProcessing(&v59, v15);
        if ( v55 )
        {
          v6 = 0;
          v57 = 0;
          v5 = 0LL;
          v61 = 0LL;
        }
      }
      else
      {
        *(_BYTE *)(v2 + 1545) = 0;
      }
    }
  }
  *(_BYTE *)(v2 + 1808) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
  v74[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v74, 0);
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    McTemplateU0_EtwWriteTransfer(v40, &delnotify_c2325);
}

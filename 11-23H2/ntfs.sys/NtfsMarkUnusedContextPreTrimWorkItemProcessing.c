/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pdpi_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppdii_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     memset
 *     NtfsAllocateSmallMarkUnusedContext
 *     NtfsCleanupIrpContext
 *     NtfsDeviceIoControlAsync3
 *     NtfsEvalSmartTrimState
 *     NtfsFreeMarkUnusedContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsIoPerfCollectTrimData
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTransferMaxDataSetRanges
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsUpdateSmartTrimState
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
  __int64 v15; // r9
  __int64 *v16; // rsi
  __int128 *v17; // rax
  __int128 v18; // xmm0
  const GUID *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r14
  __int64 v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // r13
  LARGE_INTEGER v25; // rbx
  __int64 v26; // r9
  unsigned int v27; // eax
  __int64 v28; // rcx
  int v29; // r14d
  LARGE_INTEGER v30; // rax
  __int64 v31; // r12
  __int64 v32; // r9
  __int64 v33; // r15
  unsigned __int64 v34; // r13
  HANDLE CurrentProcessId; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  _IRP *v38; // rbx
  __int64 ***v39; // rax
  __int64 v40; // rdx
  _BYTE *v41; // r8
  __int64 v42; // rcx
  __int64 *SmallMarkUnusedContext; // rax
  __int64 v44; // rcx
  __int64 *v45; // rbx
  BOOLEAN v46; // dl
  char *v47; // rbx
  char *v48; // r14
  int v49; // r15d
  __int64 *v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rcx
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v56; // rax
  unsigned int v57; // edx
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-E0h]
  char v59; // [rsp+68h] [rbp-A0h]
  char v60; // [rsp+69h] [rbp-9Fh]
  unsigned int v61; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v62; // [rsp+70h] [rbp-98h]
  __int64 **v63; // [rsp+78h] [rbp-90h] BYREF
  __int64 ***v64; // [rsp+80h] [rbp-88h]
  __int64 v65; // [rsp+88h] [rbp-80h]
  NTSTATUS v66; // [rsp+90h] [rbp-78h] BYREF
  PVOID Entry[2]; // [rsp+98h] [rbp-70h] BYREF
  PIRP Irp; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v69[2]; // [rsp+B0h] [rbp-58h] BYREF
  _LIST_ENTRY *v70; // [rsp+C0h] [rbp-48h] BYREF
  LPCGUID OriginalId; // [rsp+C8h] [rbp-40h]
  PVOID *v72; // [rsp+D0h] [rbp-38h]
  __int64 v73; // [rsp+D8h] [rbp-30h]
  _KEVENT Event; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v75[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v76; // [rsp+118h] [rbp+10h]
  _BYTE ActivityId[24]; // [rsp+120h] [rbp+18h] BYREF
  _LIST_ENTRY v78[41]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v79[528]; // [rsp+3C8h] [rbp+2C0h] BYREF

  v1 = *(_DWORD *)(a1 + 480);
  v66 = 0;
  Irp = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)(a1 + 488);
  v65 = 0LL;
  v4 = (unsigned int)(v1 + 0x40000000) >> v3;
  v62 = v4;
  OriginalId = 0LL;
  *(_OWORD *)Entry = 0LL;
  v5 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v76 = 0LL;
  memset(ActivityId, 0, sizeof(ActivityId));
  memset(v75, 0, sizeof(v75));
  memset(v78, 0, 0x288uLL);
  memset(v79, 0, 0x204uLL);
  v61 = 0;
  v6 = 0;
  v59 = 1;
  if ( (dword_1C00A81BC & 1) != 0 || !*(_QWORD *)(v2 + 8224) || (v7 = 1, (*(_DWORD *)(v2 + 8244) & 2) == 0) )
  {
    v7 = 0;
  }
  v60 = v7;
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(2LL, &delnotify_c1676, v2);
  }
  v64 = &v63;
  v63 = (__int64 **)&v63;
  v69[1] = (__int64)v69;
  v69[0] = (__int64)v69;
  Entry[1] = Entry;
  Entry[0] = Entry;
  v8 = NtfsInitializeTopLevelIrp((__int64)v75, 0, v2);
  v70 = v78;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v70) )
  {
    WORD1(v70->Flink) = 648;
  }
  NtfsSetIrpContextVcb((__int64)v78, v2);
  NtfsUpdateIrpContextWithTopLevel((__int64)v78, v8);
  HIDWORD(v78[0].Blink) |= 0x10001u;
  v9 = (PVOID *)v69;
  if ( !v7 )
  {
    v9 = Entry;
  }
  v72 = v9;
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
  if ( (__int64 *)v69[0] != v69 || Entry[0] != Entry || v63 != (__int64 **)&v63 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
    if ( (__int64 *)v69[0] != v69 )
    {
      NtfsUpdateSmartTrimState((__int64)v78, v69, (__int64 *)Entry, (__int64)v79);
    }
    while ( 1 )
    {
      v16 = (__int64 *)Entry[0];
      if ( Entry[0] == Entry )
      {
        if ( v63 != (__int64 **)&v63 )
        {
          v59 = NtfsMarkUnusedContextPostTrimProcessing((__int64 **)&v63, 1u);
          v6 = 0;
          v61 = 0;
          v5 = 0LL;
          v65 = 0LL;
        }
        v9 = v72;
        if ( v60 )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          NtfsEvalSmartTrimState(v78, (__int64)v79);
          v56 = KeQueryPerformanceCounter(0LL);
          v57 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
          *(_QWORD *)(704LL * v57 + *(_QWORD *)(v2 + 808) + 632) += v56.QuadPart - PerformanceCounter.QuadPart;
          memset(v79, 0, 0x204uLL);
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
          v19 = (const GUID *)&ActivityId[8];
          *(_QWORD *)ActivityId = &ActivityId[8];
          *(_OWORD *)&ActivityId[8] = v18;
        }
        else
        {
          v19 = 0LL;
          *(_QWORD *)ActivityId = 0LL;
        }
        OriginalId = IoSetActivityIdThread(v19);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(Timeout) = 24;
          McTemplateK0pq_EtwWriteTransfer(v20, &WORKITEM_START, *(const GUID **)ActivityId, v15, (__int64)Timeout);
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 1536));
      if ( !*(_BYTE *)(v2 + 5601)
        && ((dword_1C00A81B8 & 0x20000) != 0 || !*(_DWORD *)(v2 + 1516))
        && (*(_DWORD *)(v2 + 4) & 0x21) == 1
        && (*(_BYTE *)(v2 + 1545)
         || !*(_QWORD *)(v2 + 1584)
         || (__int64)SharedUserData.TickCountQuad < *(_QWORD *)(v2 + 1584)) )
      {
        v21 = *(unsigned int *)(v2 + 1532);
        if ( v16[5] <= v21 && *(_DWORD *)(v16[4] + 24) <= *(_DWORD *)(v2 + 1528) )
        {
          v22 = *v16;
          if ( *(__int64 **)(*v16 + 8) != v16 )
          {
            goto LABEL_15;
          }
          v23 = (__int64 *)v16[1];
          if ( (__int64 *)*v23 != v16 )
          {
            goto LABEL_15;
          }
          *v23 = v22;
          *(_QWORD *)(v22 + 8) = v23;
LABEL_37:
          if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
          {
            McTemplateU0pp_EtwWriteTransfer(v22, &delnotify_c1921, v2, v16);
          }
          v24 = v16[4];
          if ( dword_1C00A7094
            && (unsigned __int8)(byte_1C00A7098 - 1) > 3u
            && (qword_1C00A7080 & 0x100000) != 0
            && (qword_1C00A7088 & 0x100000) == qword_1C00A7088 )
          {
            v47 = (char *)(v24 + *(unsigned int *)(v24 + 20));
            v48 = &v47[*(unsigned int *)(v24 + 24)];
            v49 = 0;
            while ( v47 < v48 )
            {
              if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
              {
                LODWORD(Timeout) = v49;
                McTemplateU0ppdii_EtwWriteTransfer(
                  v22,
                  &delnotify_c1962,
                  v2,
                  v16,
                  Timeout,
                  *(_QWORD *)v47,
                  *((_QWORD *)v47 + 1));
                ++v49;
              }
              v47 += 16;
            }
            v5 = v65;
          }
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v25 = KeQueryPerformanceCounter(0LL);
          v27 = NtfsDeviceIoControlAsync3(
                  0LL,
                  *(_DEVICE_OBJECT **)(v2 + 224),
                  v2,
                  v26,
                  (IO_COMPLETION_ROUTINE *)&NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                  &Event,
                  (_IRP *)v24,
                  *(_DWORD *)(v24 + 24) + *(_DWORD *)(v24 + 20),
                  0,
                  3,
                  &v66,
                  &Irp);
          LOBYTE(v28) = NtfsStatusDebugFlags;
          v29 = v27;
          if ( NtfsStatusDebugFlags )
          {
            if ( v27 )
            {
              if ( v27 != 294 )
              {
                v28 = v27 - 298;
                if ( (unsigned int)v28 > 1 )
                {
                  if ( v27 >= 0xFFFFFFED )
                  {
                    goto LABEL_102;
                  }
                  if ( v27 == -1073741802 || v27 == -2147483642 || v27 == -1073741807 )
                  {
                    goto LABEL_129;
                  }
                  if ( v27 != 259 )
                  {
                    if ( v27 != -2147483643 && v27 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v27, 0x3907CBu);
                      goto LABEL_102;
                    }
LABEL_129:
                    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
                    {
                      LODWORD(Timeout) = v29;
                      McTemplateU0ppd_EtwWriteTransfer(v28, &delnotify_c2094, v2, v16, Timeout);
                    }
LABEL_57:
                    v4 = v62;
                    goto LABEL_58;
                  }
                }
              }
            }
          }
          else
          {
LABEL_102:
            if ( v29 < 0 )
            {
              goto LABEL_129;
            }
          }
          if ( v66 == STATUS_PENDING )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          }
          v30 = KeQueryPerformanceCounter(0LL);
          v31 = *(_QWORD *)(v2 + 808);
          v33 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          v34 = (unsigned __int64)*(unsigned int *)(v24 + 24) >> 4;
          v73 = v16[5] << *(_BYTE *)(v2 + 488);
          v32 = v73;
          *(_QWORD *)(v33 + v31 + 520) += v30.QuadPart - v25.QuadPart;
          *(_QWORD *)(v33 + v31 + 528) += v32;
          ++*(_QWORD *)(v33 + v31 + 512);
          if ( *(_BYTE *)(v2 + 10560) )
          {
            CurrentProcessId = PsGetCurrentProcessId();
            NtfsIoPerfCollectTrimData(v2, Irp, (__int64)CurrentProcessId, 0x14u, v25.QuadPart, v34, v73);
          }
          v36 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          v37 = *(_QWORD *)(v2 + 808);
          if ( *(__int64 *)(v33 + v31 + 528) < 0
            || *(__int64 *)(v33 + v31 + 520) < 0
            || *(__int64 *)(v33 + v31 + 512) < 0
            || *(__int64 *)(v36 + v37 + 600) < 0
            || *(__int64 *)(v36 + v37 + 616) < 0
            || *(__int64 *)(v36 + v37 + 624) < 0
            || *(__int64 *)(v36 + v37 + 632) < 0
            || *(__int64 *)(v36 + v37 + 640) < 0 )
          {
            ++*(_DWORD *)(v36 + v37 + 612);
            *(_QWORD *)(v33 + v31 + 528) = 0LL;
            *(_QWORD *)(v33 + v31 + 520) = 0LL;
            *(_QWORD *)(v33 + v31 + 512) = 0LL;
            *(_QWORD *)(v36 + v37 + 600) = 0LL;
            *(_DWORD *)(v36 + v37 + 608) = 0;
            *(_QWORD *)(v36 + v37 + 616) = 0LL;
            *(_QWORD *)(v36 + v37 + 624) = 0LL;
            *(_QWORD *)(v36 + v37 + 632) = 0LL;
            *(_QWORD *)(v36 + v37 + 640) = 0LL;
          }
          v38 = Irp;
          if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
          {
            McTemplateU0ppp_EtwWriteTransfer(v37, &delnotify_c2081, v2, v16, Irp);
          }
          IoFreeIrp(v38);
          v5 = v65;
          v6 = v61;
          Irp = 0LL;
          goto LABEL_57;
        }
        SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext();
        v45 = SmallMarkUnusedContext;
        if ( SmallMarkUnusedContext )
        {
          NtfsTransferMaxDataSetRanges(v21, v16, (__int64)SmallMarkUnusedContext);
          if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
          {
            McTemplateU0ppp_EtwWriteTransfer(v22, &delnotify_c1883, v2, v45, v16);
          }
          v16 = v45;
          goto LABEL_37;
        }
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x100000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v44, &delnotify_c1898, v2, v16);
        }
      }
      v28 = *v16;
      if ( *(__int64 **)(*v16 + 8) != v16 )
      {
        goto LABEL_15;
      }
      v50 = (__int64 *)v16[1];
      if ( (__int64 *)*v50 != v16 )
      {
        goto LABEL_15;
      }
      *v50 = v28;
      *(_QWORD *)(v28 + 8) = v50;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x39084Bu);
      }
      v29 = -1073741823;
      if ( !*(_BYTE *)(v2 + 5601) )
      {
        v28 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v51 = *(_QWORD *)(v2 + 808);
        v52 = 704 * v28;
        LOBYTE(v28) = *(_BYTE *)(v2 + 488);
        *(_QWORD *)(v52 + v51 + 568) += v16[5] << v28;
        ++*(_QWORD *)(v52 + v51 + 560);
      }
LABEL_58:
      v5 += v16[5];
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 1536));
      v65 = v5;
      if ( v16[3] )
      {
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v28, &delnotify_c2142, v2, v16);
        }
        v39 = v64;
        if ( *v64 != (__int64 **)&v63 )
        {
          goto LABEL_15;
        }
        v16[1] = (__int64)v64;
        *v16 = (__int64)&v63;
        *v39 = (__int64 **)v16;
        v64 = (__int64 ***)v16;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(Timeout) = 24;
          McTemplateK0pq_EtwWriteTransfer(
            (__int64)&v63,
            &WORKITEM_COMPLETE,
            *(const GUID **)ActivityId,
            v15,
            (__int64)Timeout);
        }
        IoClearActivityIdThread(OriginalId);
      }
      else
      {
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v28, &delnotify_c2159, v2, v16);
        }
        NtfsFreeMarkUnusedContext(v16);
        v16 = 0LL;
      }
      if ( v29 < 0 && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x100000) != 0 )
      {
        if ( v16 && (v53 = v16[3]) != 0 )
        {
          v54 = *(_QWORD *)(v53 + 48);
        }
        else
        {
          v54 = -1LL;
        }
        McTemplateU0pdpi_EtwWriteTransfer(v54, v40, v2, v29, (char)v16, v54);
      }
      if ( !*(_DWORD *)(v2 + 1536) && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1540), 0, 1) == 1 )
      {
        KeSetEvent((PRKEVENT)(v2 + 1552), 0, 0);
      }
      v61 = ++v6;
      if ( !v59
        || (v41 = (_BYTE *)(v2 + 1545), v63 != (__int64 **)&v63)
        && (*v41
         || v6 >= 0x200
         || v5 >= v4
         || v5 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6448) - *(_QWORD *)(v2 + 328)) / 4LL
         || v16 && (*(_DWORD *)(v16[3] + 56) & 4) != 0) )
      {
        v46 = *(_BYTE *)(v2 + 1545)
           || v6 >= 0x400
           || v5 >= 2 * v4
           || v5 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6448) - *(_QWORD *)(v2 + 328)) / 2LL
           || v16 && (*(_DWORD *)(v16[3] + 56) & 4) != 0;
        v59 = NtfsMarkUnusedContextPostTrimProcessing((__int64 **)&v63, v46);
        if ( v59 )
        {
          v6 = 0;
          v61 = 0;
          v5 = 0LL;
          v65 = 0LL;
        }
      }
      else
      {
        *v41 = 0;
      }
    }
  }
  *(_BYTE *)(v2 + 1808) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
  HIDWORD(v78[0].Blink) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v78, 0);
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v42, &delnotify_c2312);
  }
}

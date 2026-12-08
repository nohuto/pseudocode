/*
 * XREFs of RaUnitStartIo
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     McTemplateK0zqjuuujssstsxx_EtwWriteTransfer
 *     RaidAdapterAcquireCryptoKeyResources
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterScatterGatherExecuteBidirectionalRequest
 *     RaidCompleteRequestEx
 *     RaidDeleteDeviceQueueEntry
 *     RaidDmaFlushDmaBuffers
 *     RaidIsUnresponsiveBlockedCmd
 *     RaidNtStatusToSrbStatus
 *     RaidProcessDeferredItemsWorker
 *     RaidSrbIsPowerRequired
 *     RaidSrbStatusToNtStatus
 *     RaidUnitClaimIrp
 *     RaidUnitEndDeviceBusy
 *     RaidUnitReleaseIrp
 *     RaidUpdateZoneIoMetadata
 *     RaUnitReleaseRemoveLock
 *     StorRemoveIoGatewayItem
 *     WPP_SF_qqD
 */

void __fastcall RaUnitStartIo(__int64 a1, __int64 a2, unsigned int *a3, char a4)
{
  __int64 v4; // rdi
  char v5; // r12
  __int64 v8; // rbp
  int v9; // r13d
  unsigned __int64 v10; // r15
  __int64 v11; // rsi
  char v12; // bl
  int v13; // edx
  unsigned int v14; // r11d
  unsigned int v15; // r10d
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // ecx
  int v21; // ecx
  int v22; // eax
  char *v23; // r9
  unsigned __int64 v24; // rcx
  int v25; // eax
  _QWORD *v26; // rbx
  char v27; // cl
  char v28; // cl
  char v29; // al
  int v30; // ebx
  USHORT CurrentNodeNumber; // ax
  PSLIST_ENTRY v32; // rax
  unsigned int v33; // ebx
  int v34; // r14d
  unsigned int v35; // ebp
  __int64 v36; // r9
  __int64 v37; // rbp
  __int64 v38; // rbp
  __int64 v39; // rbx
  __int64 v40; // r12
  __int64 v41; // r14
  ULONGLONG QuadPart; // rax
  bool v43; // zf
  __int64 v44; // rbx
  const char *v45; // r14
  __int64 v46; // rcx
  int v47; // eax
  _IRP *v48; // r15
  __int64 v49; // rsi
  __int64 v50; // rcx
  char v51; // dl
  int v52; // ebx
  int v53; // eax
  int v54; // r15d
  unsigned int v55; // r14d
  int v56; // ebx
  int v57; // ecx
  bool v58; // r15
  __int64 *v59; // r12
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 (__fastcall *v62)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, _QWORD *), __int64, int, __int64, int); // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 (__fastcall *v65)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, _QWORD *), __int64, int); // rax
  BOOLEAN v66; // bl
  __int64 *v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rdx
  void (__fastcall *v70)(__int64, _QWORD, _QWORD); // rax
  _MDL *v71; // rdx
  __int64 v72; // rbx
  _IO_SECURITY_CONTEXT *SecurityContext; // rsi
  unsigned __int64 FullCreateOptions; // rdx
  _IO_SECURITY_CONTEXT *v75; // r14
  int SecurityQos; // ecx
  __int64 v77; // rcx
  unsigned int v78; // ebp
  unsigned int HighestNodeNumber; // r8d
  char v80; // al
  int v81; // esi
  _KDPC *v82; // rcx
  __int64 v83; // [rsp+28h] [rbp-D0h]
  int v84; // [rsp+38h] [rbp-C0h]
  int v85; // [rsp+38h] [rbp-C0h]
  int v86; // [rsp+78h] [rbp-80h]
  int v87; // [rsp+90h] [rbp-68h]
  int v88; // [rsp+94h] [rbp-64h]
  __int64 v89; // [rsp+98h] [rbp-60h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-50h]
  int v92; // [rsp+100h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 64);
  PerformanceFrequency.QuadPart = 0LL;
  v5 = 0;
  v88 = 0;
  v8 = *(_QWORD *)(v4 + 24);
  v9 = 1;
  v87 = 0;
  v10 = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  v89 = 0LL;
  *(_BYTE *)(v11 + 3) = 0;
  if ( *(int *)(v8 + 4056) <= 0 && ExQueryDepthSList((PSLIST_HEADER)(v8 + 1040)) )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(v8 + 4056)) == 1 )
    {
      RaidProcessDeferredItemsWorker(v8 + 944, *(_QWORD *)(v8 + 8), a4);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 4056));
  }
  v12 = *(_BYTE *)(v11 + 2);
  if ( v12 != 40 )
  {
    v25 = *(_DWORD *)(v11 + 12);
    v5 = *(_BYTE *)(v11 + 72);
    v91 = *(_QWORD *)(v11 + 40);
    v92 = v25;
    if ( v91 )
    {
      *(_QWORD *)(v11 + 40) = 0LL;
    }
    goto LABEL_29;
  }
  v13 = *(_DWORD *)(v11 + 24);
  v91 = *(_QWORD *)(v11 + 104);
  v89 = v11;
  v92 = v13;
  if ( *(_DWORD *)(v11 + 20) )
  {
    goto LABEL_29;
  }
  v14 = *(_DWORD *)(v11 + 56);
  v15 = 0;
  if ( !v14 )
  {
    goto LABEL_29;
  }
  while ( 1 )
  {
    v16 = *(unsigned int *)(v11 + 4LL * v15 + 120);
    if ( (unsigned int)v16 < 0x80 )
    {
      goto LABEL_21;
    }
    v17 = *(unsigned int *)(v11 + 16);
    if ( (unsigned int)v16 > (unsigned int)v17 )
    {
      goto LABEL_21;
    }
    v18 = v16 + v11;
    v19 = (unsigned int)v16;
    v20 = *(_DWORD *)(v16 + v11) - 64;
    if ( !v20 )
    {
      break;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v24 = v19 + 56;
      goto LABEL_20;
    }
    if ( v21 == 1 && v19 + 40 <= v17 )
    {
      v22 = *(_DWORD *)(v18 + 12);
      v23 = (char *)(v18 + 32);
      if ( !v22 )
      {
        v23 = 0LL;
      }
      goto LABEL_25;
    }
LABEL_21:
    if ( ++v15 >= v14 )
    {
      goto LABEL_29;
    }
  }
  v24 = v19 + 40;
LABEL_20:
  if ( v24 > v17 )
  {
    goto LABEL_21;
  }
  if ( !*(_BYTE *)(v18 + 10) )
  {
    goto LABEL_29;
  }
  v23 = (char *)(v18 + 24);
LABEL_25:
  if ( v23 )
  {
    v5 = *v23;
  }
LABEL_29:
  if ( (*(_BYTE *)(a2 + 142) & 0x20) != 0 )
  {
    if ( v12 == 40 )
    {
      v26 = *(_QWORD **)(v11 + 96);
      v89 = v11;
      *(_QWORD *)(v11 + 96) = v26[2];
    }
    else
    {
      v26 = *(_QWORD **)(v11 + 48);
      *(_QWORD *)(v11 + 48) = v26[2];
    }
    if ( v26[1] != -1LL )
    {
      v10 = KeQueryUnbiasedInterruptTime() + (unsigned int)(5000000 * *(_DWORD *)(v4 + 3304)) - v26[1];
    }
    ExFreePoolWithTag(v26, 'TCaR');
  }
  if ( (*(_BYTE *)(v4 + 450) & 2) != 0 && RaidIsUnresponsiveBlockedCmd(v11) )
  {
    RaUnitReleaseRemoveLock(v4);
    v27 = *(_BYTE *)(v11 + 3);
    if ( *(_BYTE *)(v11 + 2) == 40 )
    {
      v28 = ((v27 >> 7) & 0x80) + 56;
    }
    else
    {
      v29 = 56;
      if ( v27 < 0 )
      {
        v29 = -72;
      }
      v28 = v29;
    }
    *(_BYTE *)(v11 + 3) = v28;
    v30 = -1073740534;
    _InterlockedIncrement64((volatile signed __int64 *)(v4 + 2152));
LABEL_98:
    v48 = (_IRP *)a2;
    RaidUpdateZoneIoMetadata(v4, a2, 0LL);
LABEL_145:
    SecurityContext = v48->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( BYTE2(SecurityContext->SecurityQos) == 40 )
    {
      FullCreateOptions = SecurityContext->FullCreateOptions;
      v75 = v48->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
      SecurityQos = (int)SecurityContext[1].SecurityQos;
    }
    else
    {
      SecurityQos = HIDWORD(SecurityContext->AccessState);
      FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
      v75 = (_IO_SECURITY_CONTEXT *)v89;
    }
    if ( (SecurityQos & 0x102) == 0x102
      || (SecurityQos & 0x80010) != 0
      || (unsigned int)FullCreateOptions <= 0x20 && (v77 = 0x1000D0000LL, _bittest64(&v77, FullCreateOptions)) )
    {
      v9 = 0;
    }
    if ( v87 )
    {
      v78 = *a3;
      if ( !IsUniqueTaggingEnabled(*(_QWORD *)(v4 + 24)) )
      {
        HighestNodeNumber = KeQueryHighestNodeNumber();
        if ( v78 / *(_DWORD *)(v4 + 584) < HighestNodeNumber + 1 )
        {
          HighestNodeNumber = v78 / *(_DWORD *)(v4 + 584);
        }
        ExpInterlockedPushEntrySList(
          (PSLIST_HEADER)(*(_QWORD *)(v4 + 512) + ((unsigned __int64)HighestNodeNumber << 6)),
          (PSLIST_ENTRY)(*(_QWORD *)(v4 + 576) + 16LL * v78));
      }
    }
    RaidDeleteDeviceQueueEntry(v4 + 656, v9);
    if ( (BYTE3(SecurityContext->SecurityQos) & 0x3F) == 0 )
    {
      v80 = RaidNtStatusToSrbStatus(v30);
      BYTE3(SecurityContext->SecurityQos) = v80;
      if ( (v80 & 0x3F) == 0x30 )
      {
        if ( BYTE2(SecurityContext->SecurityQos) == 40 )
        {
          v75[1].FullCreateOptions = -1073741670;
        }
        else
        {
          SecurityContext[2].DesiredAccess = -1073741670;
        }
      }
    }
    if ( v88 )
    {
      RaidUnitReleaseIrp(v48);
    }
    v81 = (unsigned __int8)StorRemoveIoGatewayItem((__int64)a3, 0LL);
    v48->IoStatus.Information = 0LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LODWORD(v83) = v48->IoStatus.Status;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x18u,
        (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
        *(_QWORD *)(v4 + 8),
        v48,
        v83);
    }
    RaidUnitEndDeviceBusy(v4, (__int64)v48);
    RaidCompleteRequestEx(v48, 0, v30);
    if ( v81 )
    {
      v82 = (_KDPC *)(*(_QWORD *)(v4 + 24) + 1648LL);
    }
    else
    {
      v82 = (_KDPC *)(v4 + 1240);
    }
    KeInsertQueueDpc(v82, 0LL, 0LL);
    return;
  }
  if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage() && IsUniqueTaggingEnabled(v8) )
  {
    v36 = (__int64)a3;
  }
  else
  {
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    v32 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(v4 + 512) + ((unsigned __int64)CurrentNodeNumber << 6)));
    if ( !v32 )
    {
      v33 = 0;
      v34 = 0;
      v35 = KeQueryHighestNodeNumber() + 1;
      while ( !v35 )
      {
LABEL_51:
        ++v34;
        v33 = 0;
        if ( v34 == 10 )
        {
          v36 = (__int64)a3;
          v87 = 1;
          *a3 = -1;
          goto LABEL_55;
        }
      }
      while ( 1 )
      {
        v32 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(v4 + 512) + ((unsigned __int64)v33 << 6)));
        if ( v32 )
        {
          break;
        }
        if ( ++v33 >= v35 )
        {
          goto LABEL_51;
        }
      }
    }
    v36 = (__int64)a3;
    v87 = 1;
    *a3 = *((_DWORD *)&v32->Next + 2);
  }
LABEL_55:
  v30 = RaidUnitClaimIrp(v4, (_IRP *)a2, v91, v36);
  if ( v30 < 0 )
  {
    RaUnitReleaseRemoveLock(v4);
    goto LABEL_98;
  }
  v88 = 1;
  if ( !*(_DWORD *)(*(_QWORD *)(v4 + 24) + 2012LL) && v5 != 18 && v5 != -96 )
  {
    *(_BYTE *)(v11 + 3) = 37;
    v30 = RaidSrbStatusToNtStatus(37);
    goto LABEL_98;
  }
  if ( *(char *)(v4 + 449) < 0 && *(_DWORD *)(v4 + 492) != 1 && RaidSrbIsPowerRequired(v4, v11) && (v92 & 0x100000) != 0 )
  {
    v30 = -1073741823;
    *(_BYTE *)(v11 + 3) = 36;
    goto LABEL_98;
  }
  v37 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( *(_BYTE *)(v37 + 2) == 40 )
  {
    v38 = *(_QWORD *)(v37 + 96);
  }
  else
  {
    v38 = *(_QWORD *)(v37 + 48);
  }
  *(_QWORD *)(v38 + 768) = v91;
  *(_QWORD *)(v38 + 656) = RaidUnitCompleteRequest;
  if ( v10 || *(_BYTE *)(v11 + 2) != 40 )
  {
    v40 = v89;
  }
  else
  {
    v39 = *(unsigned int *)(v11 + 4);
    v40 = v11;
    v89 = v11;
    if ( (_DWORD)v39 || *(_DWORD *)(v11 + 28) )
    {
      v41 = *(unsigned int *)(v11 + 28);
      QuadPart = 0LL;
      v43 = StorEtwLoggingEnabled == 0;
      *(_DWORD *)(v11 + 4) = 0;
      *(_DWORD *)(v11 + 28) = 0;
      if ( v43 )
      {
        if ( g_StorpTraceLoggingPerformanceEnabled )
        {
          if ( !UseQPCTime || !g_StorpTraceLoggingPerformanceHighResolutionTimer )
          {
            goto LABEL_79;
          }
LABEL_75:
          QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
        }
      }
      else
      {
        if ( UseQPCTime )
        {
          goto LABEL_75;
        }
LABEL_79:
        QuadPart = KeQueryUnbiasedInterruptTime();
      }
      v10 = QuadPart - (v39 | (v41 << 32));
      if ( UseQPCTime && (g_StorpTraceLoggingPerformanceHighResolutionTimer || StorEtwLoggingEnabled) )
      {
        v10 = 10000000 * v10 / PerformanceFrequency.QuadPart;
      }
    }
  }
  *(_QWORD *)(v38 + 688) = v10;
  if ( v10 < DeviceQueueIoWaitThreshold )
  {
    v44 = _InterlockedExchange64((volatile __int64 *)(v4 + 2280), 0LL);
    if ( v44 )
    {
      v45 = "End";
      goto LABEL_90;
    }
  }
  else
  {
    v44 = _InterlockedIncrement64((volatile signed __int64 *)(v4 + 2280));
    if ( v44 == 1 )
    {
      v45 = "Start";
LABEL_90:
      if ( (byte_1C0093A06 & 4) != 0 )
      {
        McTemplateK0zqjuuujssstsxx_EtwWriteTransfer(
          v4 + 169,
          v4 + 160,
          v4 + 2024,
          *(const wchar_t **)(*(_QWORD *)(v4 + 24) + 4656LL),
          *(_DWORD *)(*(_QWORD *)(v4 + 24) + 56LL),
          *(_QWORD *)(v4 + 24) + 5000LL,
          *(_BYTE *)(v4 + 96),
          *(_BYTE *)(v4 + 97),
          *(_BYTE *)(v4 + 98),
          v4 + 2024,
          (const char *)(v4 + 160),
          (const char *)(v4 + 169),
          (const char *)(v4 + 186),
          *(_BYTE *)(v4 + 450) & 1,
          v45,
          v86,
          v44);
      }
    }
  }
  v46 = *(_QWORD *)(v4 + 24);
  if ( *(_QWORD *)(v46 + 5544) )
  {
    v47 = RaidAdapterAcquireCryptoKeyResources(v46, v38);
    v30 = v47;
    if ( v47 == 259 )
    {
      return;
    }
    if ( v47 < 0 )
    {
      if ( *(_BYTE *)(v11 + 2) == 40 )
      {
        *(_BYTE *)(v40 + 3) = 48;
        *(_DWORD *)(v40 + 44) = v47;
      }
      else
      {
        *(_BYTE *)(v11 + 3) = 48;
        *(_DWORD *)(v11 + 64) = v47;
      }
      goto LABEL_98;
    }
  }
  v49 = *(_QWORD *)(v4 + 24);
  if ( !*(_BYTE *)(v49 + 4306) )
  {
    goto LABEL_136;
  }
  v50 = *(_QWORD *)(v38 + 168);
  v51 = *(_BYTE *)(v50 + 2);
  if ( v51 == 40 )
  {
    v52 = *(_DWORD *)(v50 + 24);
  }
  else
  {
    v52 = *(_DWORD *)(v50 + 12);
  }
  if ( (*(_BYTE *)(v49 + 4307) & 4) != 0 )
  {
    v66 = (v52 & 0x40) != 0;
    if ( *(_QWORD *)(v38 + 104) )
    {
      v67 = (__int64 *)(v49 + 760);
      if ( v49 != -760 )
      {
        v68 = *v67;
        if ( *v67 )
        {
          v69 = *(_QWORD *)(v68 + 8);
          if ( v69 )
          {
            if ( *(int *)(v49 + 788) >= 3 && (v70 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v69 + 240)) != 0LL )
            {
              v70(v68, *(_QWORD *)(v38 + 104), v66);
            }
            else
            {
              KeFlushIoBuffers(*(PMDL *)(v38 + 104), v66, 1u);
            }
          }
        }
      }
    }
    v71 = *(_MDL **)(v38 + 136);
    if ( v71 )
    {
      RaidDmaFlushDmaBuffers((int *)(v49 + 760), v71, v66);
    }
    goto LABEL_136;
  }
  if ( *(_QWORD *)(v38 + 136) )
  {
    v53 = RaidAdapterScatterGatherExecuteBidirectionalRequest(*(_QWORD *)(v4 + 24), v38);
    goto LABEL_137;
  }
  if ( (v52 & 0xC0) == 0 )
  {
LABEL_136:
    v53 = RaidAdapterPostScatterGatherExecute(v49, v38);
LABEL_137:
    v30 = v53;
    goto LABEL_138;
  }
  if ( v51 == 40 )
  {
    v54 = *(_DWORD *)(v50 + 24);
    v55 = *(_DWORD *)(v50 + 60);
    v56 = *(_DWORD *)(v50 + 20);
  }
  else
  {
    v54 = *(_DWORD *)(v50 + 12);
    v56 = *(unsigned __int8 *)(v50 + 2);
    v55 = *(_DWORD *)(v50 + 16);
  }
  v57 = v54 & 0x40;
  v58 = (v54 & 0x80) != 0;
  if ( (*(_DWORD *)(v49 + 564) & 8) == 0 && (*(_BYTE *)(v49 + 108) & 4) == 0 )
  {
    KeFlushIoBuffers(*(PMDL *)(v38 + 104), v57 != 0, 1u);
  }
  if ( v56 == 23 && *(_DWORD *)(*(_QWORD *)(v38 + 104) + 40LL) > v55 )
  {
    v55 = *(_DWORD *)(*(_QWORD *)(v38 + 104) + 40LL);
  }
  v59 = (__int64 *)(v49 + 760);
  if ( v49 == -760 )
  {
    goto LABEL_125;
  }
  v60 = *v59;
  if ( !*v59 )
  {
    goto LABEL_125;
  }
  v61 = *(_QWORD *)(v60 + 8);
  if ( !v61 )
  {
    goto LABEL_125;
  }
  v62 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, _QWORD *), __int64, int, __int64, int))(v61 + 112);
  if ( !v62 )
  {
    goto LABEL_125;
  }
  LOBYTE(v84) = v58;
  v30 = v62(
          v60,
          *(_QWORD *)(v49 + 8),
          *(_QWORD *)(v38 + 104),
          *(_QWORD *)(v38 + 184),
          v55,
          RaidpAdapterContinueScatterGather,
          v38,
          v84,
          v38 + 232,
          424);
  if ( v30 == -1073741789 )
  {
    v63 = *v59;
    if ( *v59 )
    {
      v64 = *(_QWORD *)(v63 + 8);
      if ( v64 )
      {
        v65 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, _QWORD *), __int64, int))(v64 + 88);
        if ( v65 )
        {
          LOBYTE(v85) = v58;
          v53 = v65(
                  v63,
                  *(_QWORD *)(v49 + 8),
                  *(_QWORD *)(v38 + 104),
                  *(_QWORD *)(v38 + 184),
                  v55,
                  RaidpAdapterContinueScatterGather,
                  v38,
                  v85);
          goto LABEL_137;
        }
      }
    }
LABEL_125:
    v30 = -1073741811;
  }
LABEL_138:
  if ( v30 < 0 )
  {
    v48 = (_IRP *)a2;
    goto LABEL_145;
  }
  v72 = *(_QWORD *)(v4 + 24);
  if ( *(int *)(v72 + 4056) <= 0 && ExQueryDepthSList((PSLIST_HEADER)(v72 + 1040)) )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(v72 + 4056)) == 1 )
    {
      RaidProcessDeferredItemsWorker(v72 + 944, *(_QWORD *)(v72 + 8), a4);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v72 + 4056));
  }
}

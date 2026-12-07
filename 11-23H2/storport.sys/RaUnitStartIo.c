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

void __fastcall RaUnitStartIo(unsigned __int64 a1, unsigned __int64 a2, unsigned int *a3, char a4)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  char v6; // r12
  unsigned __int64 v8; // r14
  __int64 v9; // rbp
  int v10; // r13d
  unsigned __int64 v11; // r15
  __int64 v12; // rsi
  char v13; // bl
  unsigned int v14; // r11d
  unsigned int v15; // r10d
  unsigned __int64 v16; // r9
  int v17; // ecx
  int v18; // eax
  char *v19; // r9
  int v20; // eax
  _QWORD *v21; // rbx
  char v22; // cl
  char v23; // cl
  char v24; // al
  int v25; // ebx
  USHORT CurrentNodeNumber; // ax
  PSLIST_ENTRY v27; // rax
  unsigned int v28; // ebx
  int v29; // r14d
  unsigned int v30; // ebp
  __int64 v31; // r9
  _IO_SECURITY_CONTEXT *v32; // rbp
  __int64 v33; // rbp
  __int64 v34; // rbx
  __int64 v35; // r12
  __int64 v36; // r14
  ULONGLONG QuadPart; // rax
  bool v38; // zf
  __int64 v39; // rbx
  const char *v40; // r14
  __int64 v41; // rcx
  int v42; // eax
  _IRP *v43; // r15
  __int64 v44; // rsi
  __int64 v45; // rcx
  char v46; // dl
  int v47; // ebx
  int v48; // eax
  int v49; // r15d
  unsigned int v50; // r14d
  int v51; // ebx
  int v52; // ecx
  bool v53; // r15
  __int64 *v54; // r12
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 (__fastcall *v57)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, _QWORD *), __int64, int, __int64, int); // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 (__fastcall *v60)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, _QWORD *), __int64, int); // rax
  BOOLEAN v61; // bl
  __int64 *v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rdx
  void (__fastcall *v65)(__int64, _QWORD, _QWORD); // rax
  _MDL *v66; // rdx
  __int64 v67; // rbx
  _IO_SECURITY_CONTEXT *SecurityContext; // rsi
  unsigned __int64 FullCreateOptions; // rdx
  _IO_SECURITY_CONTEXT *v70; // r14
  int SecurityQos; // ecx
  __int64 v72; // rcx
  unsigned int v73; // ebp
  unsigned int HighestNodeNumber; // r8d
  char v75; // al
  int v76; // esi
  _KDPC *v77; // rcx
  __int64 v78; // [rsp+28h] [rbp-D0h]
  int v79; // [rsp+38h] [rbp-C0h]
  int v80; // [rsp+38h] [rbp-C0h]
  int v81; // [rsp+78h] [rbp-80h]
  int v82; // [rsp+90h] [rbp-68h]
  int v83; // [rsp+94h] [rbp-64h]
  __int64 v84; // [rsp+98h] [rbp-60h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-58h] BYREF
  unsigned __int64 v86; // [rsp+A8h] [rbp-50h]
  int v87; // [rsp+100h] [rbp+8h]
  PIRP Irp; // [rsp+108h] [rbp+10h]

  Irp = (PIRP)a2;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  v6 = 0;
  v8 = a2;
  v83 = 0;
  v9 = *(_QWORD *)(v4 + 24);
  v10 = 1;
  v82 = 0;
  v11 = 0LL;
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  v84 = 0LL;
  *(_BYTE *)(v12 + 3) = 0;
  if ( *(int *)(v9 + 4056) <= 0 )
  {
    if ( ExQueryDepthSList((PSLIST_HEADER)(v9 + 1040)) )
    {
      if ( _InterlockedIncrement((volatile signed __int32 *)(v9 + 4056)) == 1 )
      {
        RaidProcessDeferredItemsWorker(v9 + 944, *(_QWORD *)(v9 + 8), a4);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 4056));
    }
    v5 = 0LL;
  }
  v13 = *(_BYTE *)(v12 + 2);
  if ( v13 != 40 )
  {
    a1 = *(_QWORD *)(v12 + 40);
    v20 = *(_DWORD *)(v12 + 12);
    v6 = *(_BYTE *)(v12 + 72);
    v86 = a1;
    v87 = v20;
    if ( a1 )
    {
      *(_QWORD *)(v12 + 40) = 0LL;
    }
    goto LABEL_30;
  }
  a2 = *(unsigned int *)(v12 + 24);
  v86 = *(_QWORD *)(v12 + 104);
  v84 = v12;
  v87 = a2;
  if ( *(_DWORD *)(v12 + 20) )
  {
    goto LABEL_30;
  }
  v14 = *(_DWORD *)(v12 + 56);
  v15 = 0;
  if ( !v14 )
  {
    goto LABEL_30;
  }
  while ( 1 )
  {
    a1 = *(unsigned int *)(v12 + 4LL * v15 + 120);
    if ( (unsigned int)a1 < 0x80 )
    {
      goto LABEL_22;
    }
    a2 = *(unsigned int *)(v12 + 16);
    if ( (unsigned int)a1 > (unsigned int)a2 )
    {
      goto LABEL_22;
    }
    v16 = a1 + v12;
    v5 = (unsigned int)a1;
    v17 = *(_DWORD *)(a1 + v12) - 64;
    if ( !v17 )
    {
      break;
    }
    a1 = (unsigned int)(v17 - 1);
    if ( !(_DWORD)a1 )
    {
      a1 = v5 + 56;
      goto LABEL_21;
    }
    if ( (_DWORD)a1 == 1 )
    {
      a1 = v5 + 40;
      if ( v5 + 40 <= a2 )
      {
        v18 = *(_DWORD *)(v16 + 12);
        v19 = (char *)(v16 + 32);
        if ( !v18 )
        {
          v19 = 0LL;
        }
        goto LABEL_26;
      }
    }
LABEL_22:
    if ( ++v15 >= v14 )
    {
      goto LABEL_30;
    }
  }
  a1 = v5 + 40;
LABEL_21:
  if ( a1 > a2 )
  {
    goto LABEL_22;
  }
  if ( !*(_BYTE *)(v16 + 10) )
  {
    goto LABEL_30;
  }
  v19 = (char *)(v16 + 24);
LABEL_26:
  if ( v19 )
  {
    v6 = *v19;
  }
LABEL_30:
  if ( (*(_BYTE *)(v8 + 142) & 0x20) != 0 )
  {
    if ( v13 == 40 )
    {
      v21 = *(_QWORD **)(v12 + 96);
      v84 = v12;
      *(_QWORD *)(v12 + 96) = v21[2];
    }
    else
    {
      v21 = *(_QWORD **)(v12 + 48);
      *(_QWORD *)(v12 + 48) = v21[2];
    }
    if ( v21[1] != -1LL )
    {
      v11 = KeQueryUnbiasedInterruptTime() + (unsigned int)(5000000 * *(_DWORD *)(v4 + 3304)) - v21[1];
    }
    ExFreePoolWithTag(v21, 'TCaR');
  }
  if ( (*(_BYTE *)(v4 + 450) & 2) != 0 && RaidIsUnresponsiveBlockedCmd(v12) )
  {
    RaUnitReleaseRemoveLock(v4);
    v22 = *(_BYTE *)(v12 + 3);
    if ( *(_BYTE *)(v12 + 2) == 40 )
    {
      v23 = ((v22 >> 7) & 0x80) + 56;
    }
    else
    {
      v24 = 56;
      if ( v22 < 0 )
      {
        v24 = -72;
      }
      v23 = v24;
    }
    *(_BYTE *)(v12 + 3) = v23;
    v25 = -1073740534;
    _InterlockedIncrement64((volatile signed __int64 *)(v4 + 2152));
LABEL_99:
    v43 = Irp;
    RaidUpdateZoneIoMetadata(v4, (__int64)Irp, 0LL);
LABEL_146:
    SecurityContext = v43->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( BYTE2(SecurityContext->SecurityQos) == 40 )
    {
      FullCreateOptions = SecurityContext->FullCreateOptions;
      v70 = v43->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
      SecurityQos = (int)SecurityContext[1].SecurityQos;
    }
    else
    {
      SecurityQos = HIDWORD(SecurityContext->AccessState);
      FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
      v70 = (_IO_SECURITY_CONTEXT *)v84;
    }
    if ( (SecurityQos & 0x102) == 0x102
      || (SecurityQos & 0x80010) != 0
      || (unsigned int)FullCreateOptions <= 0x20 && (v72 = 0x1000D0000LL, _bittest64(&v72, FullCreateOptions)) )
    {
      v10 = 0;
    }
    if ( v82 )
    {
      v73 = *a3;
      if ( !IsUniqueTaggingEnabled(*(_QWORD *)(v4 + 24)) )
      {
        HighestNodeNumber = KeQueryHighestNodeNumber();
        if ( v73 / *(_DWORD *)(v4 + 584) < HighestNodeNumber + 1 )
        {
          HighestNodeNumber = v73 / *(_DWORD *)(v4 + 584);
        }
        ExpInterlockedPushEntrySList(
          (PSLIST_HEADER)(*(_QWORD *)(v4 + 512) + ((unsigned __int64)HighestNodeNumber << 6)),
          (PSLIST_ENTRY)(*(_QWORD *)(v4 + 576) + 16LL * v73));
      }
    }
    RaidDeleteDeviceQueueEntry(v4 + 656, v10);
    if ( (BYTE3(SecurityContext->SecurityQos) & 0x3F) == 0 )
    {
      v75 = RaidNtStatusToSrbStatus(v25);
      BYTE3(SecurityContext->SecurityQos) = v75;
      if ( (v75 & 0x3F) == 0x30 )
      {
        if ( BYTE2(SecurityContext->SecurityQos) == 40 )
        {
          v70[1].FullCreateOptions = -1073741670;
        }
        else
        {
          SecurityContext[2].DesiredAccess = -1073741670;
        }
      }
    }
    if ( v83 )
    {
      RaidUnitReleaseIrp(v43);
    }
    v76 = (unsigned __int8)StorRemoveIoGatewayItem((__int64)a3, 0LL);
    v43->IoStatus.Information = 0LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LODWORD(v78) = v43->IoStatus.Status;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x18u,
        (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
        *(_QWORD *)(v4 + 8),
        v43,
        v78);
    }
    RaidUnitEndDeviceBusy(v4, (__int64)v43);
    RaidCompleteRequestEx(v43, 0, v25);
    if ( v76 )
    {
      v77 = (_KDPC *)(*(_QWORD *)(v4 + 24) + 1648LL);
    }
    else
    {
      v77 = (_KDPC *)(v4 + 1240);
    }
    KeInsertQueueDpc(v77, 0LL, 0LL);
    return;
  }
  if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage(a1, a2, v5)
    && IsUniqueTaggingEnabled(v9) )
  {
    v31 = (__int64)a3;
  }
  else
  {
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    v27 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(v4 + 512) + ((unsigned __int64)CurrentNodeNumber << 6)));
    if ( !v27 )
    {
      v28 = 0;
      v29 = 0;
      v30 = KeQueryHighestNodeNumber() + 1;
      while ( !v30 )
      {
LABEL_52:
        ++v29;
        v28 = 0;
        if ( v29 == 10 )
        {
          v31 = (__int64)a3;
          v82 = 1;
          *a3 = -1;
          goto LABEL_56;
        }
      }
      while ( 1 )
      {
        v27 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(v4 + 512) + ((unsigned __int64)v28 << 6)));
        if ( v27 )
        {
          break;
        }
        if ( ++v28 >= v30 )
        {
          goto LABEL_52;
        }
      }
    }
    v31 = (__int64)a3;
    v82 = 1;
    *a3 = *((_DWORD *)&v27->Next + 2);
  }
LABEL_56:
  v25 = RaidUnitClaimIrp(v4, Irp, v86, v31);
  if ( v25 < 0 )
  {
    RaUnitReleaseRemoveLock(v4);
    goto LABEL_99;
  }
  v83 = 1;
  if ( !*(_DWORD *)(*(_QWORD *)(v4 + 24) + 2012LL) && v6 != 18 && v6 != -96 )
  {
    *(_BYTE *)(v12 + 3) = 37;
    v25 = RaidSrbStatusToNtStatus(37);
    goto LABEL_99;
  }
  if ( *(char *)(v4 + 449) < 0 && *(_DWORD *)(v4 + 492) != 1 && RaidSrbIsPowerRequired(v4, v12) && (v87 & 0x100000) != 0 )
  {
    v25 = -1073741823;
    *(_BYTE *)(v12 + 3) = 36;
    goto LABEL_99;
  }
  v32 = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( BYTE2(v32->SecurityQos) == 40 )
  {
    v33 = (__int64)v32[4].SecurityQos;
  }
  else
  {
    v33 = (__int64)v32[2].SecurityQos;
  }
  *(_QWORD *)(v33 + 768) = v86;
  *(_QWORD *)(v33 + 656) = RaidUnitCompleteRequest;
  if ( v11 || *(_BYTE *)(v12 + 2) != 40 )
  {
    v35 = v84;
  }
  else
  {
    v34 = *(unsigned int *)(v12 + 4);
    v35 = v12;
    v84 = v12;
    if ( (_DWORD)v34 || *(_DWORD *)(v12 + 28) )
    {
      v36 = *(unsigned int *)(v12 + 28);
      QuadPart = 0LL;
      v38 = StorEtwLoggingEnabled == 0;
      *(_DWORD *)(v12 + 4) = 0;
      *(_DWORD *)(v12 + 28) = 0;
      if ( v38 )
      {
        if ( g_StorpTraceLoggingPerformanceEnabled )
        {
          if ( !UseQPCTime || !g_StorpTraceLoggingPerformanceHighResolutionTimer )
          {
            goto LABEL_80;
          }
LABEL_76:
          QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
        }
      }
      else
      {
        if ( UseQPCTime )
        {
          goto LABEL_76;
        }
LABEL_80:
        QuadPart = KeQueryUnbiasedInterruptTime();
      }
      v11 = QuadPart - (v34 | (v36 << 32));
      if ( UseQPCTime && (g_StorpTraceLoggingPerformanceHighResolutionTimer || StorEtwLoggingEnabled) )
      {
        v11 = 10000000 * v11 / PerformanceFrequency.QuadPart;
      }
    }
  }
  *(_QWORD *)(v33 + 688) = v11;
  if ( v11 < DeviceQueueIoWaitThreshold )
  {
    v39 = _InterlockedExchange64((volatile __int64 *)(v4 + 2280), 0LL);
    if ( v39 )
    {
      v40 = "End";
      goto LABEL_91;
    }
  }
  else
  {
    v39 = _InterlockedIncrement64((volatile signed __int64 *)(v4 + 2280));
    if ( v39 == 1 )
    {
      v40 = "Start";
LABEL_91:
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
          v40,
          v81,
          v39);
      }
    }
  }
  v41 = *(_QWORD *)(v4 + 24);
  if ( *(_QWORD *)(v41 + 5544) )
  {
    v42 = RaidAdapterAcquireCryptoKeyResources(v41, v33);
    v25 = v42;
    if ( v42 == 259 )
    {
      return;
    }
    if ( v42 < 0 )
    {
      if ( *(_BYTE *)(v12 + 2) == 40 )
      {
        *(_BYTE *)(v35 + 3) = 48;
        *(_DWORD *)(v35 + 44) = v42;
      }
      else
      {
        *(_BYTE *)(v12 + 3) = 48;
        *(_DWORD *)(v12 + 64) = v42;
      }
      goto LABEL_99;
    }
  }
  v44 = *(_QWORD *)(v4 + 24);
  if ( !*(_BYTE *)(v44 + 4306) )
  {
    goto LABEL_137;
  }
  v45 = *(_QWORD *)(v33 + 168);
  v46 = *(_BYTE *)(v45 + 2);
  if ( v46 == 40 )
  {
    v47 = *(_DWORD *)(v45 + 24);
  }
  else
  {
    v47 = *(_DWORD *)(v45 + 12);
  }
  if ( (*(_BYTE *)(v44 + 4307) & 4) != 0 )
  {
    v61 = (v47 & 0x40) != 0;
    if ( *(_QWORD *)(v33 + 104) )
    {
      v62 = (__int64 *)(v44 + 760);
      if ( v44 != -760 )
      {
        v63 = *v62;
        if ( *v62 )
        {
          v64 = *(_QWORD *)(v63 + 8);
          if ( v64 )
          {
            if ( *(int *)(v44 + 788) >= 3 && (v65 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v64 + 240)) != 0LL )
            {
              v65(v63, *(_QWORD *)(v33 + 104), v61);
            }
            else
            {
              KeFlushIoBuffers(*(PMDL *)(v33 + 104), v61, 1u);
            }
          }
        }
      }
    }
    v66 = *(_MDL **)(v33 + 136);
    if ( v66 )
    {
      RaidDmaFlushDmaBuffers((int *)(v44 + 760), v66, v61);
    }
    goto LABEL_137;
  }
  if ( *(_QWORD *)(v33 + 136) )
  {
    v48 = RaidAdapterScatterGatherExecuteBidirectionalRequest(*(_QWORD *)(v4 + 24), v33);
    goto LABEL_138;
  }
  if ( (v47 & 0xC0) == 0 )
  {
LABEL_137:
    v48 = RaidAdapterPostScatterGatherExecute(v44, v33);
LABEL_138:
    v25 = v48;
    goto LABEL_139;
  }
  if ( v46 == 40 )
  {
    v49 = *(_DWORD *)(v45 + 24);
    v50 = *(_DWORD *)(v45 + 60);
    v51 = *(_DWORD *)(v45 + 20);
  }
  else
  {
    v49 = *(_DWORD *)(v45 + 12);
    v51 = *(unsigned __int8 *)(v45 + 2);
    v50 = *(_DWORD *)(v45 + 16);
  }
  v52 = v49 & 0x40;
  v53 = (v49 & 0x80) != 0;
  if ( (*(_DWORD *)(v44 + 564) & 8) == 0 && (*(_BYTE *)(v44 + 108) & 4) == 0 )
  {
    KeFlushIoBuffers(*(PMDL *)(v33 + 104), v52 != 0, 1u);
  }
  if ( v51 == 23 && *(_DWORD *)(*(_QWORD *)(v33 + 104) + 40LL) > v50 )
  {
    v50 = *(_DWORD *)(*(_QWORD *)(v33 + 104) + 40LL);
  }
  v54 = (__int64 *)(v44 + 760);
  if ( v44 == -760 )
  {
    goto LABEL_126;
  }
  v55 = *v54;
  if ( !*v54 )
  {
    goto LABEL_126;
  }
  v56 = *(_QWORD *)(v55 + 8);
  if ( !v56 )
  {
    goto LABEL_126;
  }
  v57 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, _QWORD *), __int64, int, __int64, int))(v56 + 112);
  if ( !v57 )
  {
    goto LABEL_126;
  }
  LOBYTE(v79) = v53;
  v25 = v57(
          v55,
          *(_QWORD *)(v44 + 8),
          *(_QWORD *)(v33 + 104),
          *(_QWORD *)(v33 + 184),
          v50,
          RaidpAdapterContinueScatterGather,
          v33,
          v79,
          v33 + 232,
          424);
  if ( v25 == -1073741789 )
  {
    v58 = *v54;
    if ( *v54 )
    {
      v59 = *(_QWORD *)(v58 + 8);
      if ( v59 )
      {
        v60 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, _QWORD *), __int64, int))(v59 + 88);
        if ( v60 )
        {
          LOBYTE(v80) = v53;
          v48 = v60(
                  v58,
                  *(_QWORD *)(v44 + 8),
                  *(_QWORD *)(v33 + 104),
                  *(_QWORD *)(v33 + 184),
                  v50,
                  RaidpAdapterContinueScatterGather,
                  v33,
                  v80);
          goto LABEL_138;
        }
      }
    }
LABEL_126:
    v25 = -1073741811;
  }
LABEL_139:
  if ( v25 < 0 )
  {
    v43 = Irp;
    goto LABEL_146;
  }
  v67 = *(_QWORD *)(v4 + 24);
  if ( *(int *)(v67 + 4056) <= 0 && ExQueryDepthSList((PSLIST_HEADER)(v67 + 1040)) )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(v67 + 4056)) == 1 )
    {
      RaidProcessDeferredItemsWorker(v67 + 944, *(_QWORD *)(v67 + 8), a4);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v67 + 4056));
  }
}

/*
 * XREFs of RaUnitScsiGetDumpPointersIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     RaidAdapterExecuteXrb
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidCompleteRequestEx
 *     RaidDriverGetName
 *     RaidGetTelemetryLogPageIds
 *     RaidQueryCrashdumpFunctions
 *     RaidSrbStatusToNtStatus
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     RtlStringCbPrintfW
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     StorPortGetAdditionalCrashDumpArea
 *     WPP_SF_d
 *     WPP_SF_DD
 *     WPP_SF_qD
 *     WPP_SF_qq
 *     WPP_SF_S
 */

__int64 __fastcall RaUnitScsiGetDumpPointersIoctl(__int64 a1, _IRP *a2)
{
  __int64 v2; // r14
  _BYTE *Srb; // r15
  char *v5; // r12
  char v6; // r13
  _IRP *MasterIrp; // rsi
  char *Pool; // rax
  char *v9; // rbx
  __int64 v10; // rcx
  POHANDLE *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rbx
  PVOID v16; // r13
  __int64 v17; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rbx
  int v21; // eax
  bool v22; // zf
  __int64 v23; // rcx
  void *v24; // r13
  int v25; // eax
  int AdditionalCrashDumpArea; // ebx
  PVOID v27; // r13
  unsigned int v28; // eax
  unsigned int ByteCount; // eax
  char v30; // r11
  unsigned int v31; // ecx
  unsigned __int16 *v32; // rsi
  __int64 v33; // rdx
  __int64 v34; // r8
  NTSTATUS FullDriverPath; // r13d
  __int64 v36; // r8
  _IRP *v37; // rsi
  __int64 v38; // rdi
  __int64 v39; // r13
  _BYTE *v40; // rax
  void *v42; // rcx
  int v43; // eax
  int v44; // eax
  size_t v45; // rbx
  WCHAR *v46; // rax
  const WCHAR *v47; // rdi
  void *v48; // rcx
  void *v49; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-69h]
  _QWORD *v51; // [rsp+30h] [rbp-59h]
  _MDL *v52; // [rsp+38h] [rbp-51h]
  UNICODE_STRING String2; // [rsp+48h] [rbp-41h] BYREF
  PVOID v55; // [rsp+58h] [rbp-31h]
  _QWORD *v56; // [rsp+60h] [rbp-29h]
  PVOID P; // [rsp+68h] [rbp-21h]
  _BYTE *v58; // [rsp+70h] [rbp-19h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-11h] BYREF
  wchar_t pszDest[8]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v61; // [rsp+98h] [rbp+Fh]
  int v62; // [rsp+A0h] [rbp+17h]
  __int16 v63; // [rsp+A4h] [rbp+1Bh]

  v2 = *(_QWORD *)(a1 + 24);
  P = 0LL;
  Srb = 0LL;
  v56 = 0LL;
  v5 = 0LL;
  v51 = 0LL;
  v6 = 0;
  v58 = 0LL;
  String2 = 0LL;
  a2->IoStatus.Information = 0LL;
  if ( a2->RequestorMode )
  {
    AdditionalCrashDumpArea = -1073741790;
LABEL_78:
    v37 = a2;
    return RaidCompleteRequestEx(v37, 0, AdditionalCrashDumpArea);
  }
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length < 0x68 )
  {
    AdditionalCrashDumpArea = -1073741789;
    goto LABEL_78;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  memset_0(MasterIrp, 0, 0x68uLL);
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x160uLL, 0x44436152u, *(void **)(a1 + 8));
  v52 = (_MDL *)Pool;
  if ( !Pool )
  {
    v37 = a2;
    AdditionalCrashDumpArea = -1073741670;
    return RaidCompleteRequestEx(v37, 0, AdditionalCrashDumpArea);
  }
  *((_DWORD *)Pool + 1) = 280;
  *((_DWORD *)Pool + 2) = 1145917508;
  *(_DWORD *)Pool = 1;
  v9 = Pool + 280;
  *((_OWORD *)Pool + 1) = *(_OWORD *)(v2 + 344);
  *((_OWORD *)Pool + 2) = *(_OWORD *)(v2 + 360);
  *((_OWORD *)Pool + 3) = *(_OWORD *)(v2 + 376);
  *((_OWORD *)Pool + 4) = *(_OWORD *)(v2 + 392);
  *((_OWORD *)Pool + 5) = *(_OWORD *)(v2 + 408);
  *((_OWORD *)Pool + 6) = *(_OWORD *)(v2 + 424);
  *((_OWORD *)Pool + 7) = *(_OWORD *)(v2 + 440);
  *((_OWORD *)Pool + 8) = *(_OWORD *)(v2 + 456);
  *((_OWORD *)Pool + 9) = *(_OWORD *)(v2 + 472);
  *((_OWORD *)Pool + 10) = *(_OWORD *)(v2 + 488);
  *((_OWORD *)Pool + 11) = *(_OWORD *)(v2 + 504);
  *((_OWORD *)Pool + 12) = *(_OWORD *)(v2 + 520);
  *((_OWORD *)Pool + 13) = *(_OWORD *)(v2 + 536);
  *((_OWORD *)Pool + 14) = *(_OWORD *)(v2 + 552);
  RaidGetTelemetryLogPageIds(*(_DWORD *)(a1 + 3344), (__int64)(Pool + 240), (_WORD *)Pool + 136);
  v10 = *(_QWORD *)(v2 + 568);
  if ( (*(_DWORD *)(v10 + 184) & 0x80u) != 0 && (*(_DWORD *)(v10 + 188) & 2) != 0 )
  {
    WORD1(v52[5].StartVa) = HiberFileHybridPriority;
  }
  else
  {
    WORD1(v52[5].StartVa) = -1;
  }
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    if ( PoFxRegisterCrashdumpDevice(**(POHANDLE **)(a1 + 1792)) >= 0 )
    {
      *v9 = 1;
      v6 = 1;
      *((_QWORD *)v9 + 1) = **(_QWORD **)(a1 + 1792);
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784));
  }
  v11 = *(POHANDLE **)(*(_QWORD *)(a1 + 24) + 4896LL);
  if ( v11 && PoFxRegisterCrashdumpDevice(*v11) >= 0 )
  {
    v6 = 1;
    v9[32] = 1;
    *((_QWORD *)v9 + 5) = **(_QWORD **)(*(_QWORD *)(a1 + 24) + 4896LL);
  }
  *(_WORD *)(*(_QWORD *)(a1 + 24) + 4962LL) = 1;
  *(_WORD *)(*(_QWORD *)(a1 + 24) + 4960LL) = 40;
  if ( RaidQueryCrashdumpFunctions(
         *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 24LL),
         (_LARGE_INTEGER)(*(_QWORD *)(a1 + 24) + 4960LL)) >= 0
    && (v12 = *(_QWORD *)(a1 + 24), (v13 = *(_QWORD *)(v12 + 4992)) != 0)
    && *(_QWORD *)(v12 + 4984) )
  {
    *((_QWORD *)v9 + 7) = v13;
    *((_QWORD *)v9 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 4968LL);
  }
  else
  {
    *(_WORD *)(*(_QWORD *)(a1 + 24) + 4962LL) = 0;
    if ( !v6 )
    {
      goto LABEL_19;
    }
  }
  MasterIrp->Overlay.AsynchronousParameters.UserApcContext = v9;
  MasterIrp->Overlay.AllocationSize.QuadPart = (__int64)StorDumpDevicePowerOn;
LABEL_19:
  *((_QWORD *)v9 + 2) = a1 + 1782;
  v14 = *(_QWORD *)(a1 + 24) + 4829LL;
  *((_QWORD *)v9 + 3) = a1 + 1783;
  *((_QWORD *)v9 + 6) = v14;
  v15 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x58uLL, 0x44436152u, *(void **)(a1 + 8));
  v55 = v15;
  if ( !v15 || (v5 = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x58uLL, 0x44436152u, *(void **)(a1 + 8))) == 0LL )
  {
    AdditionalCrashDumpArea = -1073741670;
    v38 = 0LL;
    goto LABEL_87;
  }
  RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v15 + 4, 0x1EuLL, L"diskdump.sys");
  RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v15 + 19, 0x1EuLL, L"storport.sys");
  *v15 = v5;
  *(_QWORD *)v5 = 0LL;
  MasterIrp->MdlAddress = v52;
  MasterIrp->UserEvent = (_KEVENT *)(a1 + 1783);
  BYTE4(MasterIrp->AssociatedIrp.SystemBuffer) = 1;
  *(_DWORD *)&MasterIrp->Type = 4;
  *(_DWORD *)(&MasterIrp->Size + 1) = 104;
  *(_QWORD *)&MasterIrp->Flags = 0LL;
  MasterIrp->ThreadListEntry.Flink = 0LL;
  MasterIrp->ThreadListEntry.Blink = (_LIST_ENTRY *)v15;
  if ( (unsigned __int8)(*(_BYTE *)(v2 + 488) - 2) <= 2u )
  {
    MasterIrp->IoStatus.Status |= 1u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 568) + 184LL) & 0x20) != 0 )
  {
    MasterIrp->IoStatus.Status |= 4u;
  }
  if ( !*(_BYTE *)(v2 + 4306) || (*(_DWORD *)(*(_QWORD *)(v2 + 568) + 184LL) & 8) != 0 )
  {
    P = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x70uLL, 0x44436152u, *(void **)(a1 + 8));
    v16 = P;
    if ( P )
    {
      Srb = RaidAllocateSrb(*(void **)(a1 + 8), 0x26u, *(_BYTE *)(v2 + 442), 0);
      if ( Srb
        && (ContiguousIoResources = StorAllocateContiguousIoResources(
                                      ((*(_DWORD *)(v2 + 484) + 7) & 0xFFFFFFF8) + 1104,
                                      v17,
                                      v2),
            (v56 = ContiguousIoResources) != 0LL) )
      {
        v20 = ContiguousIoResources + 6;
        v51 = ContiguousIoResources + 6;
        RaidZeroXrb((__int64)(ContiguousIoResources + 6), v19, 0, 0LL);
        *((_BYTE *)v20 + 17) |= 8u;
        v20[22] = a2;
        v20[23] = v16;
        v20[21] = Srb;
        if ( *(_BYTE *)(v2 + 442) == 1 )
        {
          *((_QWORD *)Srb + 10) = a2;
          *((_DWORD *)Srb + 6) = 256;
          v21 = *((_DWORD *)Srb + 6);
          *((_QWORD *)Srb + 12) = v20;
          *((_DWORD *)Srb + 5) = 38;
          *((_QWORD *)Srb + 8) = v16;
          *((_DWORD *)Srb + 15) = 112;
          v22 = *(_BYTE *)(v2 + 4306) == 0;
          *((_DWORD *)Srb + 10) = 10;
          if ( v22 )
          {
            v21 = 64;
          }
          v58 = Srb;
          v23 = *((unsigned int *)Srb + 13);
          *((_DWORD *)Srb + 6) = v21;
          Srb[v23 + 8] = *(_BYTE *)(a1 + 96);
          Srb[v23 + 9] = *(_BYTE *)(a1 + 97);
          Srb[v23 + 10] = *(_BYTE *)(a1 + 98);
        }
        else
        {
          *((_DWORD *)Srb + 3) = 256;
          *(_WORD *)Srb = 88;
          v43 = *((_DWORD *)Srb + 3);
          *((_QWORD *)Srb + 6) = v20;
          Srb[2] = 38;
          *((_QWORD *)Srb + 3) = v16;
          *((_DWORD *)Srb + 4) = 112;
          v22 = *(_BYTE *)(v2 + 4306) == 0;
          *((_DWORD *)Srb + 5) = 10;
          if ( v22 )
          {
            v43 = 64;
          }
          *((_DWORD *)Srb + 3) = v43;
          Srb[5] = *(_BYTE *)(a1 + 96);
          Srb[6] = *(_BYTE *)(a1 + 97);
          Srb[7] = *(_BYTE *)(a1 + 98);
        }
        RaSrbSetMiniportContext(v2, (__int64)Srb, (__int64)(v56 + 138));
        v24 = v20 + 83;
        KeInitializeEvent((PRKEVENT)(v20 + 83), NotificationEvent, 0);
        v20[82] = RaidXrbSignalCompletion;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level )
        {
          WPP_SF_qq(
            WPP_GLOBAL_Control->Logger,
            0x1Du,
            (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
            v20,
            Srb);
        }
        if ( *(_BYTE *)(v2 + 4306) )
        {
          v25 = RaidAdapterRaiseIrqlAndExecuteXrb(v2, v20);
        }
        else
        {
          v25 = RaidAdapterExecuteXrb(v2, v20);
        }
        AdditionalCrashDumpArea = v25;
        if ( v25 >= 0 )
        {
          KeWaitForSingleObject(v24, Executive, 0, 0, 0LL);
          AdditionalCrashDumpArea = RaidSrbStatusToNtStatus(Srb[3]);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level )
        {
          LODWORD(Timeout) = (unsigned __int8)Srb[3];
          WPP_SF_DD(
            WPP_GLOBAL_Control->Logger,
            0x1Eu,
            (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
            AdditionalCrashDumpArea,
            Timeout);
        }
        if ( AdditionalCrashDumpArea < 0 )
        {
          if ( !*(_BYTE *)(v2 + 4306) || (*(_DWORD *)(*(_QWORD *)(v2 + 568) + 184LL) & 0x1000) != 0 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 )
            {
              v38 = (__int64)v51;
              if ( WPP_GLOBAL_Control->Level )
              {
                LODWORD(Timeout) = AdditionalCrashDumpArea;
                WPP_SF_qD(
                  WPP_GLOBAL_Control->Logger,
                  0x1Fu,
                  (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
                  v51,
                  Timeout);
              }
              goto LABEL_87;
            }
            goto LABEL_86;
          }
          goto LABEL_47;
        }
        v27 = P;
        v28 = *((_DWORD *)P + 20);
        if ( v28 )
        {
          v52->ByteCount = v28;
          ByteCount = *((_DWORD *)v27 + 20);
        }
        else
        {
          ByteCount = v52->ByteCount;
        }
        HIDWORD(MasterIrp->IoStatus.Information) = ByteCount;
        v52[1].StartVa = (void *)*((_QWORD *)v27 + 8);
        if ( *(_BYTE *)(v2 + 4306) )
        {
LABEL_46:
          *(_BYTE *)(a1 + 1781) = 1;
LABEL_47:
          v15 = v55;
          goto LABEL_48;
        }
        HIDWORD(v52->Process) = *((_DWORD *)v27 + 18);
        LODWORD(v52->MappedSystemVa) = *((_DWORD *)v27 + 19);
        v52->ByteOffset = *((_DWORD *)v27 + 21);
        LODWORD(v52[1].Process) = *((_DWORD *)v27 + 22);
        HIDWORD(v52[1].Process) = *((_DWORD *)v27 + 23);
        v52[1].MappedSystemVa = (void *)*((_QWORD *)v27 + 12);
        LOBYTE(v52[1].ByteCount) = *((_BYTE *)v27 + 104);
        BYTE2(v52[2].Next) = *((_BYTE *)v27 + 105);
        HIBYTE(v52[2].Size) = *((_BYTE *)v27 + 106);
        BYTE1(v52[2].Process) = *((_BYTE *)v27 + 107);
        if ( *((_WORD *)v27 + 2) )
        {
          AdditionalCrashDumpArea = RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v5 + 4, 0x1EuLL, (NTSTRSAFE_PCWSTR)v27 + 2);
          if ( AdditionalCrashDumpArea >= 0 )
          {
            *(_QWORD *)&MasterIrp->RequestorMode = 0LL;
            MasterIrp->UserIosb = 0LL;
            MasterIrp->AssociatedIrp.IrpCount = *((_DWORD *)v27 + 14);
            goto LABEL_46;
          }
        }
        else
        {
          AdditionalCrashDumpArea = -1073741637;
        }
      }
      else
      {
        AdditionalCrashDumpArea = -1073741670;
      }
LABEL_86:
      v38 = (__int64)v51;
      goto LABEL_87;
    }
    AdditionalCrashDumpArea = -1073741670;
    v38 = 0LL;
LABEL_87:
    ExFreePoolWithTag(v52, 'DCaR');
    if ( v55 )
    {
      ExFreePoolWithTag(v55, 'DCaR');
    }
    if ( v5 )
    {
      v42 = (void *)*((_QWORD *)v5 + 10);
      if ( v42 )
      {
        ExFreePoolWithTag(v42, 0);
      }
      ExFreePoolWithTag(v5, 'DCaR');
    }
    v37 = a2;
    goto LABEL_65;
  }
LABEL_48:
  RaidDriverGetName(*(_QWORD *)(v2 + 16), (__int64)&String2);
  if ( *(_BYTE *)(v2 + 4306) != v30 )
  {
    RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v5 + 4, 0x1EuLL, L"%ws.sys", String2.Buffer);
    v31 = (*(_DWORD *)(v2 + 484) + 7) & 0xFFFFFFF8;
    if ( !v31 )
    {
      v31 = 16;
    }
    MasterIrp->AssociatedIrp.IrpCount = (*(_DWORD *)(v2 + 808) + 4095 + 16 * v31) & 0xFFFFF000;
    if ( !HIDWORD(MasterIrp->IoStatus.Information) )
    {
      HIDWORD(MasterIrp->IoStatus.Information) = v52->ByteCount;
    }
    *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)(v2 + 760);
    MasterIrp->UserIosb = (_IO_STATUS_BLOCK *)(v2 + 832);
    if ( (*(_DWORD *)(v2 + 564) & 1) != 0 || (v44 = *(_DWORD *)(a1 + 3344), v44 == 10) || v44 == 1 )
    {
      MasterIrp->IoStatus.Status |= 2u;
    }
  }
  MasterIrp->IoStatus.Status |= 8u;
  RtlInitUnicodeString((PUNICODE_STRING)(v15 + 9), L"\\SystemRoot\\System32\\Drivers\\diskdump.sys");
  v32 = (unsigned __int16 *)(v5 + 72);
  AdditionalCrashDumpArea = 0;
  FullDriverPath = IoQueryFullDriverPath(*(PDRIVER_OBJECT *)(*(_QWORD *)(v2 + 16) + 8LL), (PUNICODE_STRING)(v5 + 72));
  if ( FullDriverPath >= 0 && !*(_BYTE *)(v2 + 4306) )
  {
    v61 = 0LL;
    *(_OWORD *)pszDest = 0LL;
    v62 = 0;
    v63 = 0;
    DestinationString = 0LL;
    FullDriverPath = RtlStringCbPrintfW(pszDest, 0x1EuLL, L"%ws.sys", String2.Buffer);
    if ( FullDriverPath >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, pszDest);
      if ( *v32 > DestinationString.Length )
      {
        v45 = *v32 - (unsigned __int64)DestinationString.Length;
        String2 = 0LL;
        RtlInitUnicodeString(&String2, (PCWSTR)v5 + 4);
        if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
        {
          if ( DestinationString.Length < String2.Length )
          {
            v46 = (WCHAR *)RaidAllocatePool(
                             POOL_FLAG_NON_PAGED,
                             String2.Length + *((unsigned __int16 *)v5 + 37) - DestinationString.Length + 2LL,
                             0x44436152u,
                             *(void **)(a1 + 8));
            v47 = v46;
            if ( v46 )
            {
              memmove(v46, *((const void **)v5 + 10), v45);
              memmove((char *)v47 + v45, String2.Buffer, String2.Length);
            }
            v48 = (void *)*((_QWORD *)v5 + 10);
            AdditionalCrashDumpArea = 0;
            if ( v48 )
            {
              ExFreePoolWithTag(v48, 0);
              *(_OWORD *)v32 = 0LL;
            }
            if ( v47 )
            {
              RtlInitUnicodeString((PUNICODE_STRING)(v5 + 72), v47);
            }
            goto LABEL_57;
          }
          memset_0((void *)(v45 + *((_QWORD *)v5 + 10)), 0, DestinationString.Length);
          memmove((void *)(v45 + *((_QWORD *)v5 + 10)), String2.Buffer, String2.Length);
          *v32 = String2.Length + v45;
        }
        AdditionalCrashDumpArea = 0;
        goto LABEL_57;
      }
    }
    v49 = (void *)*((_QWORD *)v5 + 10);
    if ( v49 )
    {
      ExFreePoolWithTag(v49, 0);
      *(_OWORD *)v32 = 0LL;
    }
  }
LABEL_57:
  if ( FullDriverPath >= 0 )
  {
    AdditionalCrashDumpArea = FullDriverPath;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, v33, v34, (__int64)(v5 + 8));
  }
  v36 = *(unsigned int *)(v2 + 536);
  if ( (_DWORD)v36 )
  {
    AdditionalCrashDumpArea = StorPortGetAdditionalCrashDumpArea((PHYSICAL_ADDRESS *)v2, (__int64)&v52->Process, v36);
  }
  if ( AdditionalCrashDumpArea < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0x21u,
        (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
        AdditionalCrashDumpArea);
    }
    goto LABEL_86;
  }
  v37 = a2;
  v38 = (__int64)v51;
  a2->IoStatus.Information = 104LL;
LABEL_65:
  v39 = (__int64)v56;
  if ( v56 )
  {
    RaidXrbDeallocateResources(v38, 0, v36);
    StorFreeContiguousIoResources(v2, v39);
  }
  if ( Srb )
  {
    if ( Srb[2] == 40 )
    {
      v40 = v58;
      if ( !v58 )
      {
        v40 = Srb;
      }
      *((_QWORD *)v40 + 10) = 0LL;
      *((_QWORD *)v40 + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)Srb + 6) = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
    }
    ExFreePoolWithTag(Srb, 'rSaR');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'DCaR');
  }
  return RaidCompleteRequestEx(v37, 0, AdditionalCrashDumpArea);
}

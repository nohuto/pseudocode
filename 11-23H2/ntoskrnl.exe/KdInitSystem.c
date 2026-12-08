/*
 * XREFs of KdInitSystem
 * Callers:
 *     KdEnableDebuggerWithLock
 *     KeEnterKernelDebugger
 *     KiSetFeatureBits
 *     KiSetProcessorSignature
 *     KiSystemStartup
 *     Phase1InitializationDiscard
 *     PopHiberCheckResume
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _strupr
 *     atol
 *     DbgLoadImageSymbols
 *     ExAllocatePool2
 *     KdDisableDebuggerWithLock
 *     KdPollBreakIn
 *     KdRegisterDebuggerDataBlock
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     KeIsKernelCetEnabled
 *     KeQueryPerformanceCounter
 *     MmGetPagedPoolCommitPointer
 *     RtlInitAnsiString
 *     strncmp
 *     strstr
 */

char __fastcall KdInitSystem(int a1, __int64 a2)
{
  char v3; // r12
  char v4; // r15
  unsigned int i; // edi
  PVOID Pool2; // rax
  char v8; // r14
  __int64 v9; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v11; // rcx
  char *v12; // rbp
  char v13; // si
  char *v14; // rax
  const char *v15; // rdi
  unsigned __int64 v16; // rax
  char v17; // dl
  const char *j; // rcx
  const char *v19; // rdi
  __int64 v20; // rdx
  bool v21; // zf
  unsigned int v22; // ebp
  __int64 *k; // rdi
  __int64 v24; // rdx
  char *v25; // r9
  unsigned int v26; // r8d
  char v27; // al
  __int64 v28; // rcx
  __int64 v29; // rdi
  unsigned int v30; // eax
  signed __int32 v31[8]; // [rsp+0h] [rbp-178h] BYREF
  STRING DestinationString; // [rsp+20h] [rbp-158h] BYREF
  char SourceString[256]; // [rsp+30h] [rbp-148h] BYREF

  v3 = 0;
  v4 = 0;
  if ( a1 != -1 )
  {
    if ( a1 )
    {
      KeQueryPerformanceCounter(&KdPerformanceCounterRate);
      if ( !KdPitchDebugger )
      {
        for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'oIdK');
          if ( Pool2 )
          {
            _InterlockedOr(v31, 0);
            KdLogBuffer[i] = Pool2;
          }
        }
      }
      KdpLoaderDebuggerBlock = 0LL;
      return 1;
    }
    if ( (_BYTE)KdDebuggerEnabled )
    {
      goto LABEL_70;
    }
    KdpDebugRoutineSelect = 0;
    KdBreakAfterSymbolLoad = 0;
    if ( !KdPitchDebugger || (v8 = 1, !KdLocalDebugEnabled) )
    {
      v8 = 0;
    }
    if ( KdDebugDevice && *(_DWORD *)(KdDebugDevice + 236) == 3 )
    {
      KdTransportMaxPacketSize = 1152;
    }
    if ( !KdpDebuggerDataListHead )
    {
      *((_QWORD *)&KdpContext + 1) = KdDebugDevice;
      qword_140C02310 = (__int64)MmGetPagedPoolCommitPointer();
      KdpPowerSpinLock = 0LL;
      qword_140C56F78 = (__int64)&KdpPowerListHead;
      KdpPowerListHead = (__int64)&KdpPowerListHead;
      qword_140C56F98 = (__int64)&KdpDebuggerDataListHead;
      KdpDebuggerDataListHead = (__int64)&KdpDebuggerDataListHead;
      KdRegisterDebuggerDataBlock(v9, (__int64)&KdDebuggerDataBlock);
      WORD1(KdVersionBlock) = NtBuildNumber;
      LOWORD(KdVersionBlock) = (unsigned int)NtBuildNumber >> 28;
      qword_140C099C0 = (__int64)&KdpDebuggerDataListHead;
      WORD3(KdVersionBlock) |= 1u;
      *((_QWORD *)&xmmword_140C099B0 + 1) = &PsLoadedModuleList;
      *(_WORD *)((char *)&KdVersionBlock + 11) = 13059;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( !CurrentPrcb->Context )
    {
      CurrentPrcb->ContextFlagsInit = 1048587;
      CurrentPrcb->Context = &CurrentPrcb->ProcessorState.ContextFrame;
    }
    if ( a2 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 48LL);
      off_140C02478 = &KdpLoaderDebuggerBlock;
      KdpLoaderDebuggerBlock = a2 + 16;
      v12 = *(char **)(a2 + 216);
      *(_QWORD *)&xmmword_140C099B0 = v11;
      if ( v12 )
      {
        strupr(v12);
        LODWORD(KdPrintBufferAllocateSize) = 0;
        v13 = 0;
        v14 = strstr(v12, "DBGPRINT_LOG_SIZE=");
        if ( v14 )
        {
          v30 = (atol(v14 + 18) + 4095) & 0xFFFFF000;
          LODWORD(KdPrintBufferAllocateSize) = v30;
          if ( v30 <= 0x1000000 )
          {
            if ( v30 <= 0x1000 )
            {
              LODWORD(KdPrintBufferAllocateSize) = 0;
            }
          }
          else
          {
            LODWORD(KdPrintBufferAllocateSize) = 0x1000000;
          }
        }
        if ( strstr(v12, "NODEBUG") )
        {
          KdPitchDebugger = 1;
          KdPageDebuggerSection = 1;
          KdpBootedNodebug = 1;
        }
        else if ( strstr(v12, "DEBUGPORT=LOCAL") )
        {
          KdPitchDebugger = 1;
          v8 = 1;
          KdPageDebuggerSection = 1;
          LOBYTE(KdDebuggerNotPresent) = 1;
          KdLocalDebugEnabled = 1;
          KdpBootedNodebug = 0;
        }
        else
        {
          v15 = v12;
          do
          {
            v16 = (unsigned __int64)strstr(v15, " DEBUG=");
            if ( !v16 )
            {
              v16 = (unsigned __int64)strstr(v15, " DEBUG");
              if ( !v16 )
              {
                break;
              }
            }
            v17 = *(_BYTE *)(v16 + 6);
            if ( v17 == 61 || (v17 & 0xDF) == 0 )
            {
              KdpBootedNodebug = 0;
              v13 = 1;
              if ( *(_BYTE *)(v16 + 6) == 61 )
              {
                for ( j = (const char *)(v16 + 7); ; j = v19 + 1 )
                {
                  LOBYTE(v16) = *j;
                  v19 = j;
                  while ( (_BYTE)v16 )
                  {
                    if ( (unsigned __int8)v16 <= 0x2Cu )
                    {
                      v20 = 0x100100000200LL;
                      if ( _bittest64(&v20, v16) )
                      {
                        break;
                      }
                    }
                    LOBYTE(v16) = *++v19;
                  }
                  v16 = (unsigned int)((_DWORD)v19 - (_DWORD)j);
                  if ( (_DWORD)v19 == (_DWORD)j )
                  {
                    break;
                  }
                  switch ( (_DWORD)v16 )
                  {
                    case 0xA:
                      LODWORD(v16) = strncmp(j, "AUTOENABLE", 0xAuLL);
                      if ( !(_DWORD)v16 )
                      {
                        v3 = 1;
                        KdAutoEnableOnEvent = 1;
                        v4 = 0;
                      }
                      break;
                    case 7:
                      LODWORD(v16) = strncmp(j, "DISABLE", 7uLL);
                      if ( !(_DWORD)v16 )
                      {
                        v3 = 1;
                        KdAutoEnableOnEvent = 0;
                        v4 = 1;
                      }
                      break;
                    case 6:
                      LODWORD(v16) = strncmp(j, "NOUMEX", 6uLL);
                      if ( !(_DWORD)v16 )
                      {
                        KdIgnoreUmExceptions = 1;
                      }
                      break;
                  }
                  if ( *v19 != 44 )
                  {
                    break;
                  }
                }
              }
              break;
            }
            v15 = (const char *)(v16 + 6);
          }
          while ( v16 != -6LL );
        }
        if ( strstr(v12, "NOEVENT") )
        {
          KdEventLoggingEnabled = 0;
        }
        else if ( strstr(v12, "EVENT") )
        {
          KdEventLoggingEnabled = 1;
          v13 = 1;
          KdPageDebuggerSection = 0;
        }
      }
      else
      {
        KdPitchDebugger = 1;
        v13 = 0;
        KdPageDebuggerSection = 1;
      }
    }
    else
    {
      v13 = 1;
      *(_QWORD *)&xmmword_140C099B0 = PsNtosImageBase;
    }
    qword_140C021B8 = xmmword_140C099B0;
    if ( !v8 )
    {
      if ( a2 && *(_DWORD *)(a2 + 12) < 2u || !v13 )
      {
        LOBYTE(KdDebuggerNotPresent) = 1;
        goto LABEL_70;
      }
      if ( (int)KdInitialize(0LL, a2, (__int64)&KdpContext) < 0 )
      {
        KdPitchDebugger = 0;
        v13 = 0;
        LOBYTE(KdDebuggerNotPresent) = 1;
        KdLocalDebugEnabled = 1;
      }
      else
      {
        KdpDebugRoutineSelect = 1;
      }
    }
    if ( !KdpDebuggerStructuresInitialized )
    {
      BYTE4(KdpContext) = 0;
      LODWORD(KdpContext) = 20;
      KeInitializeDpc(&KdpTimeSlipDpc, (PKDEFERRED_ROUTINE)KdpTimeSlipDpcRoutine, 0LL);
      KeInitializeTimerEx(&KdpTimeSlipTimer, NotificationTimer);
      KdpTimeSlipWorkItem.Parameter = 0LL;
      KdpTimeSlipWorkItem.WorkerRoutine = (void (__fastcall *)(void *))KdpTimeSlipWork;
      KdpTimeSlipWorkItem.List.Flink = 0LL;
      KdpDebuggerStructuresInitialized = 1;
    }
    KdTimerStart = 0LL;
    if ( KdEventLoggingEnabled && KdpBootedNodebug )
    {
      KdPitchDebugger = 1;
      KdEventLoggingPresent = v13;
      LOBYTE(KdDebuggerNotPresent) = 1;
      KdLocalDebugEnabled = 0;
    }
    else
    {
      v21 = KdLocalDebugEnabled == 0;
      LOBYTE(KdDebuggerEnabled) = 1;
      *(_BYTE *)(MmWriteableSharedUserData + 724) = 1;
      if ( !v21 )
      {
        goto LABEL_70;
      }
    }
    if ( !KdEventLoggingEnabled || (_BYTE)KdDebuggerEnabled )
    {
      KdPitchDebugger = 0;
      if ( !v3 )
      {
        if ( !a2 )
        {
          DbgLoadImageSymbols(0LL, (void *)qword_140C021B8, 0xFFFFFFFFLL);
          return 1;
        }
        if ( KeIsKernelCetEnabled() && (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
        {
          LOBYTE(KeKernelCetWrssEnabledScenarios) = KeKernelCetWrssEnabledScenarios | 4;
          __writemsr(0x6A2u, __readmsr(0x6A2u) | 2);
        }
        v22 = 0;
        for ( k = *(__int64 **)(a2 + 16); k != (__int64 *)(a2 + 16); ++v22 )
        {
          if ( v22 >= 3 )
          {
            break;
          }
          DestinationString = 0LL;
          LODWORD(v24) = 0;
          v25 = (char *)k[10];
          v26 = *((unsigned __int16 *)k + 36) >> 1;
          if ( v26 >= 0x100 )
          {
            v26 = 255;
          }
          do
          {
            v27 = *v25;
            v25 += 2;
            v28 = (unsigned int)v24;
            v24 = (unsigned int)(v24 + 1);
            SourceString[v28] = v27;
          }
          while ( (unsigned int)v24 < v26 );
          if ( (unsigned int)v24 >= 0x100uLL )
          {
            _report_rangecheckfailure();
          }
          SourceString[v24] = 0;
          RtlInitAnsiString(&DestinationString, SourceString);
          DbgLoadImageSymbols((__int64)&DestinationString, (void *)k[6], 0xFFFFFFFFLL);
          k = (__int64 *)*k;
        }
        KdBreakAfterSymbolLoad = KdPollBreakIn();
LABEL_71:
        v29 = *(_QWORD *)(a2 + 240);
        if ( v29 )
        {
          memset((void *)(v29 + 2464), 0, 0x20uLL);
        }
        return 1;
      }
      KdDisableDebuggerWithLock();
      KdBlockEnable = v4;
    }
LABEL_70:
    if ( !a2 )
    {
      return 1;
    }
    goto LABEL_71;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 240) + 132LL) & 8) != 0 )
  {
    __debugbreak();
  }
  return 1;
}

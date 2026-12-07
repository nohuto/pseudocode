/*
 * XREFs of MiInitSystem
 * Callers:
 *     MmInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExGenRandom
 *     ExInitializePagedHeaps
 *     ExQueueWorkItem
 *     KdSetDbgPrintBufferSize
 *     KeFlushCurrentTbOnly
 *     KeQueryPerformanceCounter
 *     MiAcquireNonPagedResources
 *     MiAddLoaderHalIoMappings
 *     MiAllocateDummyPage
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiCreateEnclaveRegions
 *     MiCreateSlabAllocationsFromKernelHal
 *     MiCreateSlabAllocationsFromLoaderBlock
 *     MiEnablePagingTheExecutive
 *     MiFlushDeferredRetpolineImageLoadEvents
 *     MiFlushStrongCodeDriverLoadFailures
 *     MiGenerateSecureCookie
 *     MiGetAnyMultiplexedVm
 *     MiInitializeApiSets
 *     MiInitializeBootKernelShadowStacks
 *     MiInitializeBootProcess
 *     MiInitializeCacheFlushing
 *     MiInitializeCfg
 *     MiInitializeDriverImages
 *     MiInitializeHotPatches
 *     MiInitializeMemoryEvents
 *     MiInitializeMirroring
 *     MiInitializeModifiedWriterParameters
 *     MiInitializeRelocations
 *     MiInitializeRetpoline
 *     MiInitializeSessionIds
 *     MiInitializeSharedUserData
 *     MiInitializeSystemSpaceMap
 *     MiInitializeSystemWorkingSetList
 *     MiInitializeTbFlushing
 *     MiInitializeWorkingSetManagerParameters
 *     MiLockPagableImageSection
 *     MiReservePtes
 *     MiSectionInitialization
 *     MiSetPageTablePfnBuddy
 *     MiSetSlabAllocatorPolicy
 *     MiUnlockBootPageSections
 *     MiWriteProtectSystemImages
 *     MmConfigurePrefetchSeekThreshold
 *     MmLockPagableDataSection
 *     ObCloseHandle
 *     PsCreateSystemThread
 *     PsInitializeQuotaSystem
 *     PsSetPagePriorityThread
 *     VslInitializeSecurePool
 */

char __fastcall MiInitSystem(int a1, __int64 a2)
{
  _KPROCESS *Process; // rbx
  __int64 v4; // rax
  unsigned int v5; // r14d
  PKSTART_ROUTINE *v6; // r15
  char *AnyMultiplexedVm; // rax
  unsigned int v9; // eax
  int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rax
  HANDLE ThreadHandle; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+48h] [rbp-40h] BYREF

  v14[0] = KeBalanceSetManager;
  v14[1] = KeSwapProcessOrStack;
  v14[2] = MiRebuildLargePagesThread;
  v14[3] = MiZeroPageThread;
  ThreadHandle = 0LL;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      MiSetPageTablePfnBuddy(48 * (Process->DirectoryTableBase >> 12) - 0x220000000000LL, (__int64)Process, 0);
      _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x400u);
      _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x800u);
      *(_DWORD *)(MmWriteableSharedUserData + 580) = 0x200000;
      if ( (MiFlags & 0x4000) != 0 && (int)VslInitializeSecurePool(qword_140C6A658) < 0 )
      {
        byte_140C68002 = 100;
      }
      else if ( (unsigned int)MiSectionInitialization() )
      {
        if ( (int)MiInitializeCfg() < 0 )
        {
          byte_140C68002 = 107;
        }
        else if ( (unsigned int)MiCreateEnclaveRegions(a2) )
        {
          qword_140C67308 = 0LL;
          MiInitializeSessionIds();
          v4 = MiReservePtes((__int64)&qword_140C69A00, 4u);
          if ( v4 )
          {
            qword_140C697A8 = v4;
            MiInitializeCacheFlushing();
            if ( MiInitializeMemoryEvents(MiSystemPartition) )
            {
              if ( (int)MiAcquireNonPagedResources(MiSystemPartition, 0x20uLL, 0LL, 6LL) < 0 )
              {
                byte_140C68002 = 0x80;
              }
              else
              {
                dword_140C6B504 |= 4u;
                MiInitializeModifiedWriterParameters();
                MiComputeMemoryNodeProcessorAssignments();
                LOWORD(stru_140C673A8.Header.Lock) = 0;
                qword_140C698C8 = (__int64)&qword_140C698C0;
                qword_140C698C0 = &qword_140C698C0;
                stru_140C673A8.Header.Size = 6;
                stru_140C673A8.Header.WaitListHead.Blink = &stru_140C673A8.Header.WaitListHead;
                stru_140C673A8.Header.WaitListHead.Flink = &stru_140C673A8.Header.WaitListHead;
                MxDeferredBootAddMemoryWorkItem.WorkerRoutine = (void (__fastcall *)(void *))MiHotAddBootDeferredDescriptors;
                stru_140C673A8.Header.SignalState = 0;
                MxDeferredBootAddMemoryWorkItem.Parameter = 0LL;
                MxDeferredBootAddMemoryWorkItem.List.Flink = 0LL;
                ExQueueWorkItem(&MxDeferredBootAddMemoryWorkItem, NormalWorkQueue);
                v5 = 0;
                v6 = (PKSTART_ROUTINE *)v14;
                do
                {
                  if ( PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, *v6, MiSystemPartition) < 0 )
                  {
                    byte_140C68002 = -120;
                    return 0;
                  }
                  ObCloseHandle(ThreadHandle, 0);
                  ++v5;
                  ++v6;
                }
                while ( v5 < 4 );
                if ( (unsigned int)MiInitializeMirroring() )
                {
                  qword_140C65AA0 = 0LL;
                  MiWriteProtectSystemImages();
                  _InterlockedDecrement(&dword_140C69888);
                  if ( (int)MiInitializeApiSets(a2) < 0 )
                  {
                    byte_140C68002 = -112;
                  }
                  else
                  {
                    if ( (unsigned int)MiInitializeHotPatches(a2, 1) )
                    {
                      return 1;
                    }
                    byte_140C68002 = -108;
                  }
                }
                else
                {
                  byte_140C68002 = -117;
                }
              }
            }
            else
            {
              byte_140C68002 = 123;
            }
          }
          else
          {
            byte_140C68002 = 116;
          }
        }
        else
        {
          byte_140C68002 = 32;
        }
      }
      else
      {
        byte_140C68002 = 104;
      }
      return 0;
    }
    if ( a1 == 2 )
    {
      qword_140C698C8 = (__int64)&qword_140C698C0;
      qword_140C698C0 = &qword_140C698C0;
      MiUnlockBootPageSections();
      MiFlushStrongCodeDriverLoadFailures();
      MiFlushDeferredRetpolineImageLoadEvents();
      return 1;
    }
  }
  else
  {
    MmTrackLockedPages &= 1u;
    qword_140C67F70 = MiReservePtes((__int64)&qword_140C69A00, 0x20u);
    _InterlockedIncrement(&dword_140C69888);
    if ( (unsigned int)MiInitializeWorkingSetManagerParameters((__int64)MiSystemPartition) )
    {
      if ( (int)ExInitializePagedHeaps() < 0 )
      {
        byte_140C68002 = 52;
      }
      else
      {
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
        if ( (unsigned int)MiInitializeSystemWorkingSetList(
                             (__int64)MiSystemPartition,
                             (__int64)AnyMultiplexedVm,
                             4,
                             0LL) )
        {
          if ( PsInitializeQuotaSystem(0) )
          {
            qword_140C65B00 = MiGenerateSecureCookie();
            Seed = 305419896;
            if ( (unsigned int)MiInitializeSharedUserData() )
            {
              if ( (int)MiInitializeBootProcess() < 0 )
              {
                byte_140C68002 = 68;
              }
              else
              {
                KeFlushCurrentTbOnly(3);
                MiAddLoaderHalIoMappings(MiLowHalVa, -1LL);
                MiAddLoaderHalIoMappings(qword_140C6A678, qword_140C6A678 + 0x7FFFFFFFFFLL);
                if ( (_DWORD)KdPrintBufferAllocateSize )
                {
                  KdSetDbgPrintBufferSize((unsigned int)KdPrintBufferAllocateSize);
                }
                MiSetSlabAllocatorPolicy((__int64)MiSystemPartition);
                if ( (unsigned int)MiInitializeHotPatches(a2, 0) )
                {
                  if ( (int)MiInitializeRetpoline() < 0 )
                  {
                    byte_140C68002 = 75;
                  }
                  else
                  {
                    v9 = ExGenRandom(1);
                    qword_140C66DB0 = v9;
                    dword_140C66DB8 = 8 * (v9 & 3) + 8;
                    qword_140D81828 = KeQueryPerformanceCounter(0LL).QuadPart;
                    if ( (unsigned int)dword_140D1D228 > 2 )
                    {
                      dword_140D1D228 = 0;
                    }
                    if ( (MiFlags & 4) != 0 && (int)MiCreateSlabAllocationsFromKernelHal() < 0 )
                    {
                      byte_140C68002 = 80;
                    }
                    else if ( (int)MiCreateSlabAllocationsFromLoaderBlock(a2) < 0 )
                    {
                      byte_140C68002 = 84;
                    }
                    else
                    {
                      MiInitializeSystemSpaceMap();
                      qword_140C657F0 = 0LL;
                      qword_140C67328 = 0LL;
                      qword_140C67338 = 0LL;
                      qword_140D81830 = KeQueryPerformanceCounter(0LL).QuadPart;
                      MiInitializeBootKernelShadowStacks(a2);
                      if ( (unsigned int)MiInitializeDriverImages(a2) )
                      {
                        qword_140D81838 = KeQueryPerformanceCounter(0LL).QuadPart;
                        v10 = -1;
                        v11 = MmWriteableSharedUserData;
                        if ( qword_140C6F790 <= 0xFFFFFFFF )
                        {
                          v10 = qword_140C6F790;
                        }
                        *(_DWORD *)(MmWriteableSharedUserData + 744) = v10;
                        *(_DWORD *)(v11 + 580) = 0;
                        LODWORD(MiFlags) = MiFlags | 0x800000;
                        qword_140C6B938[0] = 0LL;
                        MmConfigurePrefetchSeekThreshold(32);
                        PsSetPagePriorityThread((__int64)KeGetCurrentThread(), 5);
                        MiEnablePagingTheExecutive();
                        ExPageLockHandle = MmLockPagableDataSection(MmShutdownSystem);
                        MiLockPagableImageSection((ULONG_PTR)ExPageLockHandle, 0LL);
                        qword_140C697C0 = MiAllocateDummyPage();
                        qword_140C697C8 = 0xAAAAAAAAAAAAAAABuLL * ((qword_140C697C0 + 0x220000000000LL) >> 4);
                        v12 = MiReservePtes((__int64)&qword_140C69A00, 1u);
                        MmBadPointer = (PVOID)v12;
                        if ( v12 )
                        {
                          MmBadPointer = (PVOID)(v12 << 25 >> 16);
                          if ( (unsigned int)MiInitializeRelocations() )
                          {
                            qword_140D81848 = KeQueryPerformanceCounter(0LL).QuadPart;
                            MiInitializeTbFlushing();
                            qword_140D81850 = KeQueryPerformanceCounter(0LL).QuadPart;
                            p2 = &qword_140C699C0;
                            qword_140C699C0 = (__int64)&qword_140C699C0;
                            return 1;
                          }
                          byte_140C68002 = 96;
                        }
                        else
                        {
                          byte_140C68002 = 91;
                        }
                      }
                      else
                      {
                        byte_140C68002 = 88;
                      }
                    }
                  }
                }
                else
                {
                  byte_140C68002 = 72;
                }
              }
            }
            else
            {
              byte_140C68002 = 64;
            }
          }
          else
          {
            byte_140C68002 = 59;
          }
        }
        else
        {
          byte_140C68002 = 56;
        }
      }
    }
    else
    {
      byte_140C68002 = 48;
    }
  }
  return 0;
}

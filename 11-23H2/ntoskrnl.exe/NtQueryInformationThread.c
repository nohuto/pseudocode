/*
 * XREFs of NtQueryInformationThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockSharedEx
 *     ExAcquireRundownProtection_0
 *     ExfReleasePushLockShared
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseRundownProtection_0
 *     IoThreadToProcess
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeQueryBasePriorityThread
 *     KeQueryCpuSetsThread
 *     KeQueryHeteroCpuPolicyThread
 *     KeQueryPrimaryGroupAffinityThread
 *     KeQueryTotalCycleTimeThread
 *     KeQueryUserAffinityThread
 *     KeQueryValuesThread
 *     KeSetIdealProcessorThreadByNumber
 *     memmove
 *     memset
 *     MiCopyVirtualMemory
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     PsEncodeThreadWorkOnBehalfTicket
 *     PsGetEffectiveContainerId
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 *     PsGetThreadExitStatus
 *     PsGetWorkOnBehalfThread
 *     PspGetThreadPpmPolicy
 *     PspQueryLastCallThread
 *     PspWow64GetContextThread
 *     PsQueryThreadStartAddress
 *     VslGetSecureTebAddress
 *     xKdEnumerateDebuggingDevices
 */

NTSTATUS NtQueryInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength,
        PULONG ReturnLength)
{
  __int64 v5; // r14
  __int64 v9; // rbx
  struct _KTHREAD *CurrentThread; // r9
  char PreviousMode; // dl
  int v12; // r13d
  _PROCESSOR_NUMBER v13; // eax
  __int64 v14; // rcx
  NTSTATUS result; // eax
  int v16; // ebx
  char *v17; // rdi
  __int128 v18; // xmm6
  __int64 v19; // rax
  _WORD *v20; // rcx
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // r14
  __int64 v23; // r12
  NTSTATUS ContextThread; // edi
  PVOID v25; // rcx
  PVOID v26; // r8
  int PagePriorityThread; // eax
  PVOID v28; // rcx
  PVOID WorkOnBehalfThread; // rcx
  PVOID v30; // r9
  int IoPriorityThread; // eax
  void *v32; // rcx
  NTSTATUS v33; // edi
  unsigned __int16 *v34; // r14
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // eax
  __int64 v40; // rdi
  int v41; // ebx
  int v42; // ebx
  PVOID v43; // rdi
  __int64 v44; // r13
  unsigned __int64 v45; // rcx
  ULONG *v46; // r14
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rdx
  _KPROCESS *Process; // r8
  PVOID v50; // r12
  PVOID v51; // rcx
  PVOID v52; // rbx
  NTSTATUS v53; // r12d
  ULONG v54; // ebx
  NTSTATUS v55; // r14d
  unsigned int *v56; // rdi
  unsigned __int64 ThreadStartAddress; // rdx
  __int64 v58; // rcx
  PVOID v59; // rdi
  char v60; // di
  signed __int64 *v61; // r13
  signed __int64 v62; // rax
  const WCHAR *v63; // rdx
  unsigned __int16 v64; // ax
  ULONG v65; // ecx
  unsigned __int16 v66; // ax
  __int64 v67; // rsi
  int v68; // edi
  __int64 v69; // rdx
  int ThreadPpmPolicy; // eax
  int v71; // eax
  int v72; // eax
  int v73; // eax
  PVOID Object; // [rsp+40h] [rbp-3C8h] BYREF
  KPROCESSOR_MODE v75; // [rsp+48h] [rbp-3C0h]
  char v76; // [rsp+49h] [rbp-3BFh]
  char v77; // [rsp+4Ah] [rbp-3BEh]
  NTSTATUS v78; // [rsp+4Ch] [rbp-3BCh]
  unsigned __int16 v79; // [rsp+54h] [rbp-3B4h]
  _PROCESSOR_NUMBER v80[6]; // [rsp+58h] [rbp-3B0h] BYREF
  _WORD *v81; // [rsp+70h] [rbp-398h]
  int v82; // [rsp+78h] [rbp-390h] BYREF
  PEX_RUNDOWN_REF RunRef; // [rsp+80h] [rbp-388h]
  PULONG v84; // [rsp+88h] [rbp-380h]
  unsigned __int64 CycleTimeStamp; // [rsp+90h] [rbp-378h] BYREF
  ULONG v86; // [rsp+98h] [rbp-370h]
  HANDLE v87; // [rsp+A0h] [rbp-368h]
  __int128 v88; // [rsp+A8h] [rbp-360h] BYREF
  __int128 v89; // [rsp+B8h] [rbp-350h] BYREF
  _OWORD v90[2]; // [rsp+C8h] [rbp-340h] BYREF
  __int128 v91; // [rsp+E8h] [rbp-320h]
  ULONG v92; // [rsp+F8h] [rbp-310h]
  __int64 v93[5]; // [rsp+100h] [rbp-308h] BYREF
  _OWORD v94[2]; // [rsp+130h] [rbp-2D8h] BYREF
  __int128 v95; // [rsp+150h] [rbp-2B8h] BYREF
  int v96; // [rsp+160h] [rbp-2A8h]
  __m128i v97[3]; // [rsp+168h] [rbp-2A0h] BYREF
  _DWORD v98[68]; // [rsp+1A0h] [rbp-268h] BYREF
  _QWORD Src[32]; // [rsp+2B0h] [rbp-158h] BYREF

  v5 = ThreadInformationLength;
  v87 = ThreadHandle;
  v84 = ReturnLength;
  DWORD1(v90[0]) = 0;
  v9 = 0LL;
  v93[0] = 0LL;
  v95 = 0LL;
  v96 = 0;
  v88 = 0LL;
  memset(v97, 0, sizeof(v97));
  memset(&v80[2], 0, 12);
  Object = 0LL;
  memset(&v98[2], 0, 0x100uLL);
  CycleTimeStamp = 0LL;
  memset(v94, 0, sizeof(v94));
  CurrentThread = KeGetCurrentThread();
  v81 = CurrentThread;
  RunRef = (PEX_RUNDOWN_REF)CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v75 = PreviousMode;
  if ( PreviousMode )
  {
    v12 = 1;
    if ( ThreadInformationClass == (ThreadCpuAccountingInformation|ThreadAffinityMask) )
    {
      v13 = (_PROCESSOR_NUMBER)8;
    }
    else if ( (unsigned int)v5 >= 4 || ThreadInformationClass == (ThreadIdealProcessorEx|ThreadIsIoPending) )
    {
      v13 = (_PROCESSOR_NUMBER)4;
    }
    else
    {
      v13 = (_PROCESSOR_NUMBER)1;
    }
    v80[1] = v13;
    if ( (_DWORD)v5 )
    {
      if ( ((*(_DWORD *)&v13 - 1) & (unsigned int)ThreadInformation) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)ThreadInformation + v5 > 0x7FFFFFFF0000LL
        || (char *)ThreadInformation + v5 < ThreadInformation )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    if ( ReturnLength )
    {
      v14 = (__int64)ReturnLength;
      if ( (unsigned __int64)ReturnLength >= 0x7FFFFFFF0000LL )
      {
        v14 = 0x7FFFFFFF0000LL;
      }
      *(_DWORD *)v14 = *(_DWORD *)v14;
    }
    PreviousMode = v75;
  }
  else
  {
    v12 = 1;
  }
  DWORD1(v90[0]) = 0;
  v90[1] = 0LL;
  v91 = 0uLL;
  if ( ThreadInformationClass == ThreadActualBasePriority )
  {
    if ( (_DWORD)v5 == 4 )
    {
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v16 = *((char *)Object + 563);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_DWORD *)ThreadInformation = v16;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        return 0;
      }
      return result;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ThreadInformationClass != ThreadCycleTime )
  {
    switch ( ThreadInformationClass )
    {
      case ThreadBasicInformation:
        if ( (_DWORD)v5 != 48 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v17 = (char *)Object;
        if ( *((_BYTE *)Object + 4) )
        {
          LODWORD(v90[0]) = PsGetThreadExitStatus((PETHREAD)Object);
        }
        else
        {
          LODWORD(v90[0]) = 259;
        }
        *((_QWORD *)&v90[0] + 1) = *((_QWORD *)v17 + 30);
        if ( (IoThreadToProcess((PETHREAD)v17)->SecureState.SecureHandle & 1) != 0 )
        {
          VslGetSecureTebAddress((__int64)v17, (_QWORD *)v90 + 1);
        }
        v18 = *(_OWORD *)(v17 + 1224);
        v19 = *((unsigned __int16 *)v17 + 280);
        v20 = (_WORD *)*((_QWORD *)v17 + 69);
        if ( (unsigned __int16)v19 < *v20 )
        {
          v9 = *(_QWORD *)&v20[4 * v19 + 4];
        }
        *(_QWORD *)&v91 = v9;
        DWORD2(v91) = v17[195];
        HIDWORD(v91) = KeQueryBasePriorityThread((__int64)v17);
        ObfDereferenceObjectWithTag(v17, 'yQsP');
        *(_OWORD *)ThreadInformation = v90[0];
        *((_OWORD *)ThreadInformation + 1) = v18;
        *((_OWORD *)ThreadInformation + 2) = v91;
        if ( ReturnLength )
        {
          *ReturnLength = 48;
        }
        return 0;
      case ThreadTimes:
        if ( (_DWORD)v5 != 32 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v21 = KeMaximumIncrement * (unsigned __int64)*((unsigned int *)Object + 163);
        v22 = KeMaximumIncrement * (unsigned __int64)*((unsigned int *)Object + 183);
        v23 = *((_QWORD *)Object + 144);
        if ( *((_BYTE *)Object + 4) )
        {
          v9 = *((_QWORD *)Object + 145);
        }
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_QWORD *)ThreadInformation = v23;
        *((_QWORD *)ThreadInformation + 1) = v9;
        *((_QWORD *)ThreadInformation + 2) = v21;
        *((_QWORD *)ThreadInformation + 3) = v22;
        if ( ReturnLength )
        {
          *ReturnLength = 32;
        }
        return 0;
      case ThreadDescriptorTableEntry:
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   64,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v39 = xKdEnumerateDebuggingDevices(v37, v36, v38);
        goto LABEL_124;
      case ThreadQuerySetWin32StartAddress:
        if ( (_DWORD)v5 != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        LODWORD(v9) = ObpReferenceObjectByHandleWithTag(
                        (ULONG_PTR)ThreadHandle,
                        64,
                        (__int64)PsThreadType,
                        PreviousMode,
                        'yQsP',
                        &Object,
                        0LL,
                        0LL);
        if ( (int)v9 >= 0 )
        {
          v40 = *((_QWORD *)Object + 164);
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          *(_QWORD *)ThreadInformation = v40;
          if ( ReturnLength )
          {
            *ReturnLength = 8;
          }
        }
        return v9;
      case ThreadPerformanceCount:
        if ( (_DWORD)v5 != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        ContextThread = ObpReferenceObjectByHandleWithTag(
                          (ULONG_PTR)ThreadHandle,
                          64,
                          (__int64)PsThreadType,
                          PreviousMode,
                          'yQsP',
                          &Object,
                          0LL,
                          0LL);
        if ( ContextThread >= 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          *(_QWORD *)ThreadInformation = 0LL;
          if ( ReturnLength )
          {
            *ReturnLength = 8;
          }
        }
        return ContextThread;
      case ThreadAmILastThread:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( LODWORD(CurrentThread->Process[1].ActiveProcessors.StaticBitmap[8]) != 1 )
        {
          v12 = 0;
        }
        *(_DWORD *)ThreadInformation = v12;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        return 0;
      case ThreadPriorityBoost:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        ContextThread = ObpReferenceObjectByHandleWithTag(
                          (ULONG_PTR)ThreadHandle,
                          2048,
                          (__int64)PsThreadType,
                          PreviousMode,
                          'yQsP',
                          &Object,
                          0LL,
                          0LL);
        if ( ContextThread >= 0 )
        {
          v41 = (*((_DWORD *)Object + 30) >> 3) & 1;
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          *(_DWORD *)ThreadInformation = v41;
          if ( ReturnLength )
          {
            *ReturnLength = 4;
          }
        }
        return ContextThread;
      case ThreadIsIoPending:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   64,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        LOBYTE(v9) = *((_QWORD *)Object + 160) != (_QWORD)Object + 1280;
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_DWORD *)ThreadInformation = v9;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        return 0;
      case ThreadHideFromDebugger:
        if ( (_DWORD)v5 != 1 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   64,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        LODWORD(v9) = result;
        if ( result < 0 )
        {
          return result;
        }
        v28 = Object;
        *(_BYTE *)ThreadInformation = (*((_DWORD *)Object + 344) & 4) != 0;
        if ( ReturnLength )
        {
          *ReturnLength = 1;
        }
        goto LABEL_71;
      case ThreadBreakOnTermination:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   64,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v42 = (*((_DWORD *)Object + 344) >> 5) & 1;
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_DWORD *)ThreadInformation = v42;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        return 0;
      case ThreadIsTerminated:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        if ( (*((_DWORD *)Object + 344) & 1) == 0 )
        {
          v12 = 0;
        }
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_DWORD *)ThreadInformation = v12;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        return 0;
      case ThreadLastSystemCall:
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   8,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v39 = PspQueryLastCallThread((__int64)Object, (__int64)ThreadInformation, v5, (int *)ReturnLength);
LABEL_124:
        LODWORD(v9) = v39;
        goto LABEL_125;
      case ThreadIoPriority:
      case ThreadCpuAccountingInformation|ThreadIsTerminated:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        LODWORD(v9) = result;
        v78 = result;
        if ( result < 0 )
        {
          return result;
        }
        v30 = Object;
        if ( ThreadInformationClass == ThreadIoPriority )
        {
          IoPriorityThread = (*((_DWORD *)Object + 344) >> 9) & 7;
        }
        else
        {
          IoPriorityThread = PsGetIoPriorityThread((__int64)Object);
        }
        *(_DWORD *)ThreadInformation = IoPriorityThread;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        ObfDereferenceObjectWithTag(v30, 'yQsP');
        return v9;
      case ThreadPagePriority:
      case ThreadSuspendCount|ThreadIsTerminated:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        LODWORD(v9) = result;
        if ( result < 0 )
        {
          return result;
        }
        v26 = Object;
        if ( ThreadInformationClass == ThreadPagePriority )
        {
          PagePriorityThread = (*((_DWORD *)Object + 344) >> 12) & 7;
        }
        else
        {
          PagePriorityThread = PsGetPagePriorityThread((__int64)Object);
        }
        *(_DWORD *)ThreadInformation = PagePriorityThread;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        goto LABEL_70;
      case ThreadTebInformation:
        if ( (_DWORD)v5 != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          v97[0] = *(__m128i *)ThreadInformation;
          ProbeForWrite((volatile void *)v97[0].m128i_i64[0], HIDWORD(_mm_srli_si128(v97[0], 8).m128i_u64[0]), 1u);
          ThreadInformation = v97;
          PreviousMode = v75;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   24,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        v78 = result;
        if ( result < 0 )
        {
          return result;
        }
        v43 = Object;
        if ( (*((_DWORD *)Object + 29) & 0x400) != 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          return STATUS_INVALID_HANDLE;
        }
        else
        {
          v44 = *((_QWORD *)Object + 68);
          v45 = 6224LL;
          if ( *(_QWORD *)(v44 + 1408) )
          {
            v45 = 12312LL;
            if ( *(_WORD *)(v44 + 2412) == 0x8664 )
            {
              v45 = 14416LL;
            }
          }
          v46 = (ULONG *)((char *)ThreadInformation + 12);
          CycleTimeStamp = (unsigned __int64)ThreadInformation + 12;
          v47 = *((unsigned int *)ThreadInformation + 3);
          if ( (_DWORD)v47 && (v48 = *((unsigned int *)ThreadInformation + 2), v48 < v45) && v47 <= v45 - v48 )
          {
            RunRef = (PEX_RUNDOWN_REF)((char *)Object + 1352);
            if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 169) )
            {
              Process = KeGetCurrentThread()->ApcState.Process;
              v50 = Object;
              if ( (_KPROCESS *)v44 == Process )
              {
                memmove(
                  *(void **)ThreadInformation,
                  (const void *)(*((_QWORD *)Object + 30) + *((unsigned int *)ThreadInformation + 2)),
                  *v46);
                ContextThread = v78;
              }
              else
              {
                ContextThread = MiCopyVirtualMemory(
                                  v44,
                                  (char *)(*((_QWORD *)Object + 30) + *((unsigned int *)ThreadInformation + 2)),
                                  (ULONG_PTR)Process,
                                  *(void **)ThreadInformation,
                                  *v46,
                                  v75,
                                  (size_t *)v93,
                                  0);
              }
              ExReleaseRundownProtection_0(RunRef);
              ObfDereferenceObjectWithTag(v50, 'yQsP');
              if ( ContextThread >= 0 )
              {
                if ( ReturnLength )
                {
                  *ReturnLength = *v46;
                }
                ContextThread = 0;
                v78 = 0;
              }
              return ContextThread;
            }
            else
            {
              ObfDereferenceObjectWithTag(v43, 'yQsP');
              return STATUS_THREAD_IS_TERMINATING;
            }
          }
          else
          {
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return STATUS_INVALID_PARAMETER;
          }
        }
      case ThreadWow64Context:
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   8,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        ContextThread = PspWow64GetContextThread((__int64)Object, (ULONG *)ThreadInformation, v5, v75);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        if ( ContextThread >= 0 && ReturnLength )
        {
          *ReturnLength = 716;
        }
        return ContextThread;
      case ThreadGroupInformation:
        if ( (_DWORD)v5 != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        v33 = result;
        if ( result >= 0 )
        {
          v98[0] = 2097153;
          memset(&v98[1], 0, 0x104uLL);
          v34 = (unsigned __int16 *)Object;
          KeQueryUserAffinityThread((__int64)Object, (__int64)v98);
          v35 = v34[280];
          WORD4(v88) = v35;
          if ( (unsigned __int16)v35 < LOWORD(v98[0]) )
          {
            v9 = *(_QWORD *)&v98[2 * v35 + 2];
          }
          *(_QWORD *)&v88 = v9;
          *(_OWORD *)ThreadInformation = v88;
          if ( ReturnLength )
          {
            *ReturnLength = 16;
          }
          ObfDereferenceObjectWithTag(v34, 'yQsP');
          return v33;
        }
        return result;
      case ThreadCounterProfiling:
        if ( (_DWORD)v5 != 1 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   64,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        LODWORD(v9) = result;
        if ( result < 0 )
        {
          return result;
        }
        v51 = Object;
        *(_BYTE *)ThreadInformation = *((_QWORD *)Object + 45) != 0LL;
        ObfDereferenceObjectWithTag(v51, 'yQsP');
        if ( ReturnLength )
        {
          *ReturnLength = 1;
        }
        return v9;
      case ThreadIdealProcessorEx:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v80[0] = (_PROCESSOR_NUMBER)0x400000;
        KeSetIdealProcessorThreadByNumber((struct _KTHREAD *)Object, v80, v80);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_PROCESSOR_NUMBER *)ThreadInformation = v80[0];
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        return 0;
      case ThreadCpuAccountingInformation:
        if ( !(_DWORD)v5 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   64,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        v78 = result;
        if ( result < 0 )
        {
          return result;
        }
        *(_BYTE *)ThreadInformation = *((_QWORD *)Object + 13) != 0LL;
        if ( ReturnLength )
        {
          *ReturnLength = 1;
        }
        LODWORD(v9) = v78;
        goto LABEL_125;
      case ThreadSuspendCount:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        LODWORD(v9) = result;
        if ( result < 0 )
        {
          return result;
        }
        v26 = Object;
        *(_DWORD *)ThreadInformation = *((char *)Object + 644) + ((*((_DWORD *)Object + 30) >> 14) & 1);
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        goto LABEL_70;
      case ThreadCounterProfiling|ThreadAffinityMask:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        ContextThread = ObpReferenceObjectByHandleWithTag(
                          (ULONG_PTR)ThreadHandle,
                          2048,
                          (__int64)PsThreadType,
                          PreviousMode,
                          'yQsP',
                          &Object,
                          0LL,
                          0LL);
        if ( ContextThread < 0 )
        {
          return ContextThread;
        }
        v52 = Object;
        *(_DWORD *)ThreadInformation = KeQueryHeteroCpuPolicyThread((__int64)Object, 1);
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        v25 = v52;
        goto LABEL_61;
      case ThreadIdealProcessorEx|ThreadAffinityMask:
        if ( (_DWORD)v5 != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( ThreadHandle != (HANDLE)-2LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = PsGetEffectiveContainerId(4, CurrentThread, (__int64)&v95);
        if ( result >= 0 )
        {
          *(_OWORD *)ThreadInformation = v95;
          if ( ReturnLength )
          {
            *ReturnLength = 16;
          }
        }
        return result;
      case ThreadCpuAccountingInformation|ThreadAffinityMask:
        v77 = 0;
        v60 = 0;
        v76 = 0;
        v53 = ObpReferenceObjectByHandleWithTag(
                (ULONG_PTR)ThreadHandle,
                2048,
                (__int64)PsThreadType,
                PreviousMode,
                'yQsP',
                &Object,
                0LL,
                0LL);
        v78 = v53;
        if ( v53 < 0 )
        {
          v61 = (signed __int64 *)Object;
          v67 = (__int64)v81;
        }
        else
        {
          v77 = 1;
          --v81[242];
          v61 = (signed __int64 *)Object;
          ExAcquirePushLockSharedEx((PULONG_PTR)Object + 170, 0);
          v60 = 1;
          v76 = 1;
          v62 = v61[204];
          if ( v62 )
          {
            v63 = *(const WCHAR **)(v62 + 8);
            v64 = *(_WORD *)v62;
            v79 = v64;
          }
          else
          {
            v63 = &word_14088DF10;
            v64 = 0;
            v79 = 0;
          }
          v93[2] = (__int64)v63;
          v65 = v64 + 16;
          LODWORD(v84) = v65;
          v92 = v65;
          if ( v65 <= (unsigned int)v5 )
          {
            memmove((char *)ThreadInformation + 16, v63, v64);
            v66 = v79;
            *(_WORD *)ThreadInformation = v79;
            *((_WORD *)ThreadInformation + 1) = v66;
            *((_QWORD *)ThreadInformation + 1) = (char *)ThreadInformation + 16;
            v65 = (unsigned int)v84;
            v60 = v76;
          }
          else
          {
            v53 = STATUS_BUFFER_TOO_SMALL;
            v78 = STATUS_BUFFER_TOO_SMALL;
          }
          if ( ReturnLength )
          {
            *ReturnLength = v65;
          }
          v67 = (__int64)v81;
        }
        if ( v60 )
        {
          if ( _InterlockedCompareExchange64(v61 + 170, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v61 + 170);
          }
          KeAbPostRelease((ULONG_PTR)(v61 + 170));
          KeLeaveCriticalRegionThread(v67);
          v53 = v78;
          v61 = (signed __int64 *)Object;
        }
        if ( v77 )
        {
          ObfDereferenceObjectWithTag(v61, 'yQsP');
        }
        return v53;
      case ThreadSuspendCount|ThreadAffinityMask:
        if ( (v5 & 7) != 0 || (unsigned int)v5 > 0x100 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v53 = ObpReferenceObjectByHandleWithTag(
                (ULONG_PTR)ThreadHandle,
                2048,
                (__int64)PsThreadType,
                PreviousMode,
                'yQsP',
                &Object,
                0LL,
                0LL);
        v78 = v53;
        if ( v53 >= 0 )
        {
          v54 = 8 * KeQueryCpuSetsThread((__int64)Object, Src);
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          v86 = v54;
          if ( ReturnLength )
          {
            *ReturnLength = v54;
          }
          if ( v54 >= (unsigned int)v5 )
          {
            v54 = v5;
          }
          v86 = v54;
          memmove(ThreadInformation, Src, v54);
        }
        return v53;
      case ThreadCounterProfiling|ThreadEventPair_Reusable:
        if ( (_DWORD)v5 != 80 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        v55 = result;
        if ( result >= 0 )
        {
          v56 = (unsigned int *)Object;
          KeQueryValuesThread((__int64)Object, (__int64)v94);
          ThreadStartAddress = PsQueryThreadStartAddress((__int64)v56, 1);
          if ( ThreadStartAddress > 0x7FFFFFFEFFFFLL )
          {
            ThreadStartAddress = 0LL;
          }
          *((_DWORD *)ThreadInformation + 17) = BYTE8(v94[0]);
          *((_DWORD *)ThreadInformation + 18) = BYTE9(v94[0]);
          *((_DWORD *)ThreadInformation + 15) = SBYTE11(v94[0]);
          *((_DWORD *)ThreadInformation + 14) = SBYTE10(v94[0]);
          *((_DWORD *)ThreadInformation + 6) = v94[0];
          v58 = KeMaximumIncrement;
          *(_QWORD *)ThreadInformation = KeMaximumIncrement * (unsigned __int64)v56[163];
          *((_QWORD *)ThreadInformation + 1) = v58 * v56[183];
          *((_QWORD *)ThreadInformation + 2) = *((_QWORD *)v56 + 144);
          *((_DWORD *)ThreadInformation + 16) = v56[85];
          *(_OWORD *)((char *)ThreadInformation + 40) = *(_OWORD *)(v56 + 306);
          *((_QWORD *)ThreadInformation + 4) = ThreadStartAddress;
          if ( ReturnLength )
          {
            *ReturnLength = 80;
          }
          ObfDereferenceObjectWithTag(v56, 'yQsP');
          return v55;
        }
        return result;
      case ThreadActualGroupAffinity:
        if ( (_DWORD)v5 != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        LODWORD(v9) = result;
        if ( result < 0 )
        {
          return result;
        }
        v59 = Object;
        KeQueryPrimaryGroupAffinityThread((__int64)Object, (__int64)&v88);
        *(_OWORD *)ThreadInformation = v88;
        if ( ReturnLength )
        {
          *ReturnLength = 16;
        }
        v28 = v59;
        goto LABEL_71;
      case ThreadDynamicCodePolicyInfo:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        ContextThread = result;
        if ( result < 0 )
        {
          return result;
        }
        v25 = Object;
        *(_DWORD *)ThreadInformation = (*((_DWORD *)Object + 344) & 0x40000) != 0;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        goto LABEL_61;
      case ThreadDynamicCodePolicyInfo|ThreadTimes:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        v78 = result;
        if ( result < 0 )
        {
          return result;
        }
        *(_DWORD *)ThreadInformation = (*((_DWORD *)Object + 344) >> 19) & 1;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        LODWORD(v9) = v78;
LABEL_125:
        v28 = Object;
        goto LABEL_71;
      case ThreadCounterProfiling|ThreadAmILastThread:
        v82 = 0;
        if ( (_DWORD)v5 != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( ThreadHandle != (HANDLE)-2LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v89 = 0LL;
        WorkOnBehalfThread = PsGetWorkOnBehalfThread(CurrentThread, &v82);
        if ( WorkOnBehalfThread )
        {
          PsEncodeThreadWorkOnBehalfTicket((__int64)WorkOnBehalfThread, &v89);
          if ( v82 )
          {
            ObfDereferenceObject(v32);
          }
        }
        else
        {
          PsEncodeThreadWorkOnBehalfTicket((__int64)v81, &v89);
          DWORD2(v89) |= 1u;
        }
        *(_OWORD *)ThreadInformation = v89;
        if ( ReturnLength )
        {
          *ReturnLength = 16;
        }
        return 0;
      case ThreadSubsystemInformation:
        if ( (_DWORD)v5 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        ContextThread = result;
        if ( result < 0 )
        {
          return result;
        }
        v25 = Object;
        if ( *((_QWORD *)Object + 198) )
        {
          LODWORD(v9) = qword_140C381F0;
        }
        *(_DWORD *)ThreadInformation = v9;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
LABEL_61:
        ObfDereferenceObjectWithTag(v25, 'yQsP');
        return ContextThread;
      case ThreadIdealProcessorEx|ThreadIsIoPending:
        if ( (unsigned int)v5 < 4 )
        {
          if ( ReturnLength )
          {
            *ReturnLength = 12;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_QWORD *)&v80[2].Group = *(_QWORD *)ThreadInformation;
        v68 = *((_DWORD *)ThreadInformation + 2);
        if ( *(_DWORD *)&v80[2] != 1 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( ReturnLength )
        {
          *ReturnLength = 12;
        }
        if ( (_DWORD)v5 != 12 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   64,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        ThreadPpmPolicy = PspGetThreadPpmPolicy((__int64)Object, v69, (__int64)Object);
        if ( ThreadPpmPolicy && (v71 = ThreadPpmPolicy - 1) != 0 && (v72 = v71 - 1) != 0 )
        {
          v73 = v72 - 1;
          if ( v73 )
          {
            if ( v73 == 5 )
            {
              v80[3] = (_PROCESSOR_NUMBER)1;
              v68 = 1;
              v80[4] = (_PROCESSOR_NUMBER)1;
            }
LABEL_278:
            *(_QWORD *)ThreadInformation = *(_QWORD *)&v80[2].Group;
            *((_DWORD *)ThreadInformation + 2) = v68;
            v78 = 0;
LABEL_70:
            v28 = v26;
            goto LABEL_71;
          }
          *(_QWORD *)&v80[3].Group = 1LL;
        }
        else
        {
          *(_QWORD *)&v80[3].Group = 0LL;
        }
        v68 = 0;
        goto LABEL_278;
      default:
        return STATUS_INVALID_INFO_CLASS;
    }
  }
  if ( (_DWORD)v5 != 16 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ThreadHandle == (HANDLE)-2LL )
  {
    Object = CurrentThread;
LABEL_25:
    *(_QWORD *)ThreadInformation = KeQueryTotalCycleTimeThread(CurrentThread, &CycleTimeStamp);
    *((_QWORD *)ThreadInformation + 1) = CycleTimeStamp;
    if ( ReturnLength )
    {
      *ReturnLength = 16;
    }
    if ( ThreadHandle == (HANDLE)-2LL )
    {
      return v9;
    }
    v28 = v81;
LABEL_71:
    ObfDereferenceObjectWithTag(v28, 'yQsP');
    return v9;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ThreadHandle,
             2048,
             (__int64)PsThreadType,
             PreviousMode,
             'yQsP',
             &Object,
             0LL,
             0LL);
  LODWORD(v9) = result;
  if ( result >= 0 )
  {
    CurrentThread = (struct _KTHREAD *)Object;
    v81 = Object;
    goto LABEL_25;
  }
  return result;
}

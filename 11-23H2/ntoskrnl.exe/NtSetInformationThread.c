/*
 * XREFs of NtSetInformationThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceThreadSetName
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExAcquireResourceSharedLite
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     ExReleaseRundownProtection_0
 *     IoBoostThreadIoPriority
 *     IoThreadToProcess
 *     KeAbPostRelease
 *     KeDisableProfiling
 *     KeEnableProfiling
 *     KeIsEmptyAffinityEx
 *     KeIsSubsetAffinityEx
 *     KeLeaveCriticalRegionThread
 *     KeQueryPrimaryGroupProcess
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetDisableBoostThread
 *     KeSetIdealProcessorThread
 *     KeSetIdealProcessorThreadByNumber
 *     KeSetPriorityThread
 *     KeSetSelectedCpuSetsThread
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeSetUserAffinityThread
 *     KeSetUserHeteroCpuPolicyThread
 *     KeUpdateThreadCpuSets
 *     KeVerifyGroupAffinity
 *     KiSetLegacyAffinityThread
 *     memmove
 *     memset
 *     MmGetDefaultPagePriority
 *     MmGetMinWsPagePriority
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsAttachSiloToCurrentThread
 *     PsGetEffectiveServerSilo
 *     PsGetNextProcessThread
 *     PsGetProcessServerSilo
 *     PsGetProcessSilo
 *     PsGetServerSiloGlobals
 *     PsImpersonateClient
 *     PsImpersonateContainerOfThread
 *     PspIsSiloInSilo
 *     PspRevertContainerImpersonation
 *     PspSetThreadPpmPolicy
 *     PspThreadFromTicket
 *     PspWow64SetContextThread
 *     PspWriteTebIdealProcessor
 *     PsSetIoPriorityThread
 *     PsSetPagePriorityThread
 *     RtlTestProtectedAccess
 *     SeCheckPrivilegedObject
 *     SeSinglePrivilegeCheck
 */

NTSTATUS __stdcall NtSetInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength)
{
  size_t v4; // r14
  struct _LIST_ENTRY *v7; // rbx
  struct _KTHREAD *CurrentThread; // r13
  char PreviousMode; // r9
  int v10; // r15d
  __int64 v11; // rax
  NTSTATUS result; // eax
  struct _KTHREAD *v13; // rax
  KPROCESSOR_MODE v14; // r9
  PVOID v15; // rdi
  HANDLE v16; // rdi
  NTSTATUS v17; // esi
  int v18; // edi
  PETHREAD v19; // rbx
  _KPROCESS *Process; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  _DWORD *v23; // rax
  LONG v24; // edx
  NTSTATUS v25; // r14d
  int v26; // edi
  __int64 v27; // rcx
  char v28; // r9
  PETHREAD v29; // rcx
  ULONG v30; // edx
  LONG v31; // edi
  NTSTATUS v32; // esi
  PETHREAD v33; // rbx
  void *v34; // r15
  __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // di
  char *Pool2; // rax
  PETHREAD v40; // rdi
  PETHREAD v41; // rbx
  unsigned int v42; // edi
  PETHREAD v43; // rbx
  UCHAR v44; // di
  PETHREAD v45; // rbx
  NTSTATUS v46; // edi
  int v47; // edx
  unsigned int v48; // r15d
  NTSTATUS v49; // r13d
  PETHREAD v50; // rdi
  __int64 v51; // rsi
  _EX_RUNDOWN_REF *v52; // rdx
  _QWORD *NextProcessThread; // rax
  _EX_RUNDOWN_REF *v54; // rdi
  unsigned __int64 Count; // rcx
  __int64 v56; // rax
  _WORD *v57; // rdx
  char v58; // r8
  unsigned __int64 v59; // r9
  __int64 v60; // rdx
  unsigned __int64 v61; // rax
  __int64 v62; // rdx
  __int16 v63; // r8
  KPRIORITY v64; // edi
  _KPROCESS *v65; // r14
  unsigned __int64 v66; // rax
  char *v67; // rdi
  PETHREAD v68; // rdi
  NTSTATUS v69; // ebx
  unsigned int v70; // edi
  PETHREAD v71; // rcx
  __int64 v72; // rdi
  PETHREAD v73; // rsi
  _KPROCESS *v74; // r15
  struct _KTHREAD *v75; // rcx
  int v76; // edi
  int v77; // esi
  NTSTATUS v78; // edi
  PVOID v79; // rcx
  char v80; // di
  int IsSubsetAffinity; // eax
  unsigned __int64 v82; // rcx
  PETHREAD v83; // rdi
  NTSTATUS v84; // ebx
  __int64 v85; // rdx
  int v86; // edi
  int v87; // edi
  int v88; // edi
  struct _KTHREAD *v89; // rax
  PESILO v90; // rax
  _EJOB *v91; // rdi
  PEPROCESS v92; // rsi
  __int64 ProcessSilo; // rax
  char IsSiloInSilo; // al
  _EJOB *v95; // rcx
  PESILO EffectiveServerSilo; // rbx
  __int64 ProcessServerSilo; // rax
  char v98; // [rsp+40h] [rbp-3A8h]
  PETHREAD Thread; // [rsp+48h] [rbp-3A0h] BYREF
  NTSTATUS v100; // [rsp+50h] [rbp-398h]
  int v101[2]; // [rsp+58h] [rbp-390h]
  char v102; // [rsp+60h] [rbp-388h]
  char v103; // [rsp+61h] [rbp-387h]
  char v104; // [rsp+62h] [rbp-386h]
  __int16 v105[2]; // [rsp+68h] [rbp-380h] BYREF
  _PROCESSOR_NUMBER v106; // [rsp+6Ch] [rbp-37Ch] BYREF
  char v107; // [rsp+70h] [rbp-378h]
  LONG Increment; // [rsp+74h] [rbp-374h]
  PVOID v109; // [rsp+78h] [rbp-370h]
  PVOID v110; // [rsp+80h] [rbp-368h] BYREF
  struct _KTHREAD *v111; // [rsp+88h] [rbp-360h]
  int v112; // [rsp+90h] [rbp-358h]
  PVOID Object[2]; // [rsp+98h] [rbp-350h] BYREF
  unsigned int v114; // [rsp+A8h] [rbp-340h]
  PVOID P; // [rsp+B0h] [rbp-338h]
  __int128 v116; // [rsp+B8h] [rbp-330h] BYREF
  __int128 v117; // [rsp+C8h] [rbp-320h]
  unsigned __int64 v118; // [rsp+D8h] [rbp-310h]
  PVOID v119; // [rsp+E0h] [rbp-308h] BYREF
  int v120[2]; // [rsp+E8h] [rbp-300h]
  HANDLE v121; // [rsp+F0h] [rbp-2F8h] BYREF
  unsigned __int64 v122; // [rsp+F8h] [rbp-2F0h]
  void *Src[2]; // [rsp+100h] [rbp-2E8h]
  int v124; // [rsp+110h] [rbp-2D8h]
  int v125; // [rsp+114h] [rbp-2D4h]
  int v126; // [rsp+118h] [rbp-2D0h]
  unsigned int v127; // [rsp+11Ch] [rbp-2CCh]
  unsigned int v128; // [rsp+120h] [rbp-2C8h]
  int v129; // [rsp+124h] [rbp-2C4h]
  int v130; // [rsp+130h] [rbp-2B8h]
  int v131; // [rsp+134h] [rbp-2B4h]
  HANDLE Handle; // [rsp+148h] [rbp-2A0h]
  int v133; // [rsp+150h] [rbp-298h]
  unsigned int v134; // [rsp+154h] [rbp-294h]
  __m128i v135; // [rsp+160h] [rbp-288h]
  int v136; // [rsp+170h] [rbp-278h]
  __int64 v137; // [rsp+178h] [rbp-270h]
  HANDLE v138; // [rsp+180h] [rbp-268h]
  _QWORD v139[34]; // [rsp+190h] [rbp-258h] BYREF
  char v140[256]; // [rsp+2A0h] [rbp-148h] BYREF

  v4 = ThreadInformationLength;
  *(_QWORD *)v101 = ThreadHandle;
  v7 = 0LL;
  Thread = 0LL;
  v116 = 0LL;
  memset(v139, 0, 0x108uLL);
  v105[0] = 0;
  v112 = 0;
  v114 = 0;
  v110 = 0LL;
  v122 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  v106 = 0;
  v119 = 0LL;
  *(_OWORD *)Src = 0LL;
  v121 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v111 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v98 = PreviousMode;
  if ( PreviousMode )
  {
    if ( ThreadInformationClass < ThreadEnableAlignmentFaultFixup && ThreadInformationClass >= ThreadImpersonationToken
      || ThreadInformationClass >= (ThreadSuspendCount|ThreadAffinityMask)
      && ThreadInformationClass < (ThreadCounterProfiling|ThreadIsIoPending) )
    {
LABEL_4:
      v10 = 3;
      v11 = 3LL;
    }
    else
    {
      switch ( ThreadInformationClass )
      {
        case ThreadAffinityMask:
        case ThreadGroupInformation:
        case ThreadCpuAccountingInformation:
        case ThreadCpuAccountingInformation|ThreadAffinityMask:
        case ThreadCounterProfiling|ThreadIsIoPending:
          v11 = 7LL;
          v10 = 3;
          break;
        case ThreadEnableAlignmentFaultFixup:
        case ThreadCounterProfiling:
          v11 = 0LL;
          v10 = 3;
          break;
        default:
          goto LABEL_4;
      }
    }
    if ( (_DWORD)v4 )
    {
      if ( ((unsigned __int64)ThreadInformation & v11) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)ThreadInformation + v4 > 0x7FFFFFFF0000LL
        || (char *)ThreadInformation + v4 < ThreadInformation )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  else
  {
    v10 = 3;
  }
  if ( ThreadInformationClass == ThreadImpersonationToken )
  {
    if ( (_DWORD)v4 == 8 )
    {
      Handle = *(HANDLE *)ThreadInformation;
      result = ObpReferenceObjectByHandleWithTag(
                 *(ULONG_PTR *)v101,
                 128,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v13 = KeGetCurrentThread();
        if ( Handle )
        {
          v14 = v13->PreviousMode;
          Object[0] = 0LL;
          LODWORD(v7) = ObReferenceObjectByHandle(Handle, 4u, (POBJECT_TYPE)SeTokenObjectType, v14, Object, 0LL);
          if ( (int)v7 >= 0 )
          {
            v15 = Object[0];
            if ( *((_DWORD *)Object[0] + 48) == 2 )
            {
              LODWORD(v7) = PsImpersonateClient(
                              Thread,
                              Object[0],
                              0,
                              0,
                              *((SECURITY_IMPERSONATION_LEVEL *)Object[0] + 49));
              ObfDereferenceObject(v15);
            }
            else
            {
              ObfDereferenceObject(Object[0]);
              LODWORD(v7) = -1073741656;
            }
          }
        }
        else
        {
          PsImpersonateClient(Thread, 0LL, 0, 0, SecurityImpersonation);
        }
LABEL_21:
        ObfDereferenceObjectWithTag(Thread, 'yQsP');
        return (int)v7;
      }
      return result;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ThreadInformationClass != (ThreadCounterProfiling|ThreadAmILastThread) )
  {
    switch ( ThreadInformationClass )
    {
      case ThreadPriority:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v136 = *(_DWORD *)ThreadInformation;
        v64 = v136;
        if ( (unsigned int)(v136 - 1) > 0x1E )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( v136 < 16 )
        {
          goto LABEL_158;
        }
        if ( !SeCheckPrivilegedObject(SeIncreaseBasePriorityPrivilege, *(__int64 *)v101, 0x400u, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        PreviousMode = v98;
LABEL_158:
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   1024,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        KeSetPriorityThread(Thread, v64);
LABEL_50:
        v29 = Thread;
LABEL_51:
        v30 = 2035381072;
        goto LABEL_52;
      case ThreadBasePriority:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v18 = *(_DWORD *)ThreadInformation;
        Increment = *(_DWORD *)ThreadInformation;
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   1024,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        v100 = result;
        if ( result < 0 )
        {
          return result;
        }
        v19 = Thread;
        Process = Thread->Process;
        v21 = (unsigned int)(v18 + 16);
        if ( (unsigned int)v21 > 0x20 || (v22 = 0x10007C001LL, !_bittest64(&v22, v21)) )
        {
          if ( CurrentThread->ApcState.Process != (_KPROCESS *)*((_QWORD *)PsGetServerSiloGlobals(0LL) + 110)
            && HIBYTE(Process[1].ActiveProcessors.StaticBitmap[0]) != 4 )
          {
            v25 = STATUS_INVALID_PARAMETER;
LABEL_43:
            ObfDereferenceObjectWithTag(v19, 'yQsP');
            return v25;
          }
        }
        v23 = (_DWORD *)Process[1].Affinity.StaticBitmap[16];
        v110 = v23;
        if ( v23 && (v23[260] & 0x20) != 0 && HIBYTE(Process[1].ActiveProcessors.StaticBitmap[0]) != 4 )
        {
          v24 = Increment;
          if ( Increment > 0 )
          {
            v19 = Thread;
            goto LABEL_42;
          }
        }
        else
        {
          v24 = Increment;
        }
        v19 = Thread;
        KeSetBasePriorityThread(Thread, v24);
LABEL_42:
        v25 = v100;
        goto LABEL_43;
      case ThreadAffinityMask:
        if ( (_DWORD)v4 != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_QWORD *)&v116 = *(_QWORD *)ThreadInformation;
        v72 = v116;
        if ( !(_QWORD)v116 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   1024,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result >= 0 )
        {
          v73 = Thread;
          v74 = Thread->Process;
          if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&v74[1].ProfileListHead.Blink) )
          {
            if ( !KiSetLegacyAffinityThread((__int64)v73, v72) )
            {
              LODWORD(v7) = -1073741811;
            }
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&v74[1].ProfileListHead.Blink);
          }
          else
          {
            LODWORD(v7) = -1073741558;
          }
          ObfDereferenceObjectWithTag(v73, 'yQsP');
          return (int)v7;
        }
        return result;
      case ThreadEnableAlignmentFaultFixup:
        if ( (_DWORD)v4 != 1 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v80 = *(_BYTE *)ThreadInformation;
        v107 = *(_BYTE *)ThreadInformation;
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        v100 = result;
        if ( result < 0 )
        {
          return result;
        }
        if ( v80 )
        {
          _interlockedbittestandset((volatile signed __int32 *)&Thread->116 + 1, 2u);
        }
        else
        {
          _interlockedbittestandreset((volatile signed __int32 *)&Thread->116 + 1, 2u);
        }
        goto LABEL_50;
      case ThreadQuerySetWin32StartAddress:
        return STATUS_INVALID_PARAMETER;
      case ThreadZeroTlsCell:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v48 = *(_DWORD *)ThreadInformation;
        v112 = *(_DWORD *)ThreadInformation;
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        v49 = result;
        v100 = result;
        if ( result < 0 )
        {
          return result;
        }
        v50 = Thread;
        ObfDereferenceObjectWithTag(Thread, 'yQsP');
        if ( v50 != v111 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v51 = (__int64)v50->Process;
        v111 = (struct _KTHREAD *)v51;
        v52 = 0LL;
        while ( 2 )
        {
          NextProcessThread = PsGetNextProcessThread(v51, v52);
          Thread = (PETHREAD)NextProcessThread;
          v54 = (_EX_RUNDOWN_REF *)NextProcessThread;
          if ( !NextProcessThread )
          {
            return v49;
          }
          if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)NextProcessThread + 169) )
          {
            goto LABEL_123;
          }
          Count = v54[30].Count;
          if ( !Count )
          {
            goto LABEL_153;
          }
          v56 = *(_QWORD *)(v51 + 1408);
          if ( v56 )
          {
            v57 = (_WORD *)(v51 + 2412);
            v63 = *(_WORD *)(v51 + 2412);
            if ( v63 == 332 || v63 == 452 )
            {
              v58 = 1;
              goto LABEL_128;
            }
          }
          else
          {
            v57 = (_WORD *)(v51 + 2412);
          }
          v58 = 0;
LABEL_128:
          v104 = v58;
          v59 = Count + 0x2000;
          if ( !v58 )
          {
            v59 = 0LL;
          }
          if ( v48 >= 0x40 )
          {
            if ( v48 < 0x440 )
            {
              if ( v56 && (*v57 == 332 || *v57 == 452) )
              {
                if ( v59 )
                {
                  v62 = *(unsigned int *)(v59 + 3988);
                  if ( (_DWORD)v62 )
                  {
                    *(_DWORD *)(v62 + 4LL * (v48 - 64)) = 0;
                  }
                }
              }
              else
              {
                v60 = *(_QWORD *)(Count + 6016);
                v137 = v60;
                if ( v60 )
                {
                  v61 = v60 + 8LL * (v48 - 64);
                  if ( v61 >= 0x7FFFFFFF0000LL )
                  {
                    v61 = 0x7FFFFFFF0000LL;
                  }
                  *(_QWORD *)v61 = 0LL;
                }
              }
            }
          }
          else if ( v56 && (*v57 == 332 || *v57 == 452) )
          {
            if ( v59 )
            {
              *(_DWORD *)(v59 + 4LL * v48 + 3600) = 0;
            }
          }
          else
          {
            *(_QWORD *)(Count + 8LL * v48 + 5248) = 0LL;
          }
LABEL_153:
          ExReleaseRundownProtection_0(v54 + 169);
LABEL_123:
          v52 = v54;
          continue;
        }
      case ThreadIdealProcessor:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v114 = *(_DWORD *)ThreadInformation;
        v44 = v114;
        if ( v114 > 0x40 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v45 = Thread;
        v46 = KeSetIdealProcessorThread(Thread, v44);
        if ( (v45->MiscFlags & 0x400) == 0 )
        {
          PspWriteTebIdealProcessor((__int64)CurrentThread, (__int64)v45);
        }
LABEL_107:
        ObfDereferenceObjectWithTag(v45, 'yQsP');
        return v46;
      case ThreadPriorityBoost:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v77 = *(_DWORD *)ThreadInformation;
        v124 = v77;
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   1024,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        v78 = result;
        if ( result >= 0 )
        {
          KeSetDisableBoostThread((__int64)Thread, v77 != 0);
          ObfDereferenceObjectWithTag(v79, 'yQsP');
          return v78;
        }
        return result;
      case ThreadSetTlsArrayAddress:
        return STATUS_NOT_IMPLEMENTED;
      case ThreadHideFromDebugger:
        if ( (_DWORD)v4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        v100 = result;
        if ( result < 0 )
        {
          return result;
        }
        _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 4u);
        goto LABEL_176;
      case ThreadBreakOnTermination:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v76 = *(_DWORD *)ThreadInformation;
        v125 = *(_DWORD *)ThreadInformation;
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   v98,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        v100 = result;
        if ( result < 0 )
        {
          return result;
        }
        if ( v76 )
        {
          _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0x20u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFFFFFDF);
        }
        goto LABEL_50;
      case ThreadSwitchLegacyState:
        if ( *(_QWORD *)v101 != -2LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   0xFFFFFFFFFFFFFFFEuLL,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v29 = Thread;
        Thread->NpxState |= SharedUserData.XState.EnabledFeatures | 3;
        goto LABEL_51;
      case ThreadIoPriority:
        if ( (((_DWORD)v4 - 4) & 0xFFFFFFFB) != 0 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( (_DWORD)v4 == 4 )
        {
          v42 = *(_DWORD *)ThreadInformation;
          v126 = *(_DWORD *)ThreadInformation;
          LOBYTE(ThreadInformation) = 0;
        }
        else
        {
          v122 = *(_QWORD *)ThreadInformation;
          v42 = v122;
          ThreadInformation = (PVOID)HIDWORD(v122);
        }
        if ( v42 >= 4 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( v42 < 3 )
        {
          goto LABEL_97;
        }
        if ( !SeCheckPrivilegedObject(SeIncreaseBasePriorityPrivilege, *(__int64 *)v101, 0x20u, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        PreviousMode = v98;
LABEL_97:
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result >= 0 )
        {
          v43 = Thread;
          if ( (_BYTE)ThreadInformation == 1 && ((*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 9) & 7) < (int)v42 )
          {
            IoBoostThreadIoPriority((volatile signed __int64 *)&Thread->Header.Lock, v42, 0);
          }
          PsSetIoPriorityThread((__int64)v43, v42);
          ObfDereferenceObjectWithTag(v43, 'yQsP');
          return 0;
        }
        return result;
      case ThreadPagePriority:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v128 = *(_DWORD *)ThreadInformation;
        v26 = v128;
        if ( v128 > (unsigned int)MmGetDefaultPagePriority() || v128 < (unsigned int)MmGetMinWsPagePriority(v27) )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   v28,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        PsSetPagePriorityThread((__int64)Thread, v26);
        goto LABEL_50;
      case ThreadActualBasePriority:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        Increment = *(_DWORD *)ThreadInformation;
        v31 = Increment;
        if ( (unsigned int)(Increment - 1) > 0x1E )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   1024,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        v32 = result;
        if ( result >= 0 )
        {
          v33 = Thread;
          if ( v31 < 16
            || HIBYTE(Thread->Process[1].ActiveProcessors.StaticBitmap[0]) == 4
            || SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, v98) )
          {
            KeSetActualBasePriorityThread((ULONG_PTR)v33, v31);
          }
          else
          {
            v32 = STATUS_PRIVILEGE_NOT_HELD;
          }
          ObfDereferenceObjectWithTag(v33, 'yQsP');
          return v32;
        }
        return result;
      case ThreadWow64Context:
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   16,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result >= 0 )
        {
          v68 = Thread;
          if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&Thread[1].WaitStatus) )
          {
            v69 = PspWow64SetContextThread(v68, (ULONG *)ThreadInformation, v4, v98);
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&v68[1].WaitStatus);
            ObfDereferenceObjectWithTag(v68, 'yQsP');
            return v69;
          }
          else
          {
            ObfDereferenceObjectWithTag(v68, 'yQsP');
            return STATUS_THREAD_IS_TERMINATING;
          }
        }
        return result;
      case ThreadGroupInformation:
        if ( (_DWORD)v4 != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v116 = *(_OWORD *)ThreadInformation;
        if ( !KeVerifyGroupAffinity((__int64)&v116, 1) )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   v98,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        LODWORD(v139[0]) = 2097153;
        memset((char *)v139 + 4, 0, 0x104uLL);
        if ( !WORD4(v116) )
        {
          goto LABEL_166;
        }
        if ( WORD1(v139[0]) > WORD4(v116) )
        {
          LOWORD(v139[0]) = WORD4(v116) + 1;
LABEL_166:
          v139[WORD4(v116) + 1] |= v116;
        }
        v65 = Thread->Process;
        --CurrentThread->KernelApcDisable;
        ExAcquirePushLockSharedEx((PULONG_PTR)&v65[1], 0);
        v66 = v65[1].Affinity.StaticBitmap[16];
        v110 = (PVOID)v66;
        v67 = (char *)v66;
        if ( v66
          && (ExAcquireResourceSharedLite((PERESOURCE)(v66 + 56), 1u), (*((_DWORD *)v67 + 260) & 0x10) != 0)
          && (IsSubsetAffinity = KeIsSubsetAffinityEx((unsigned __int16 *)v139, (unsigned __int16 *)v67 + 356)) == 0 )
        {
          v100 = STATUS_UNSUCCESSFUL;
        }
        else
        {
          KeSetUserAffinityThread((__int64)Thread, (unsigned __int16 *)v139);
          KeQueryPrimaryGroupProcess((__int64)v65, v105);
          v100 = 0;
          if ( !(unsigned int)KeIsEmptyAffinityEx(v139) )
          {
            v100 = 0;
            if ( v105[0] != WORD4(v116) )
            {
              _interlockedbittestandset((volatile signed __int32 *)&v65->632, 0xCu);
              v100 = 0;
              v67 = (char *)v110;
            }
          }
        }
        if ( v67 )
        {
          ExReleaseResourceLite((PERESOURCE)(v67 + 56));
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v65[1].Header.Lock, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)&v65[1].Header.Lock);
        }
        KeAbPostRelease((ULONG_PTR)&v65[1]);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        goto LABEL_176;
      case ThreadCounterProfiling:
        if ( (_DWORD)v4 != 24 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v117 = *(_OWORD *)ThreadInformation;
        v118 = *((_QWORD *)ThreadInformation + 2);
        v82 = v118;
        if ( (v118 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( v118 >= 0x7FFFFFFF0000LL )
        {
          v82 = 0x7FFFFFFF0000LL;
        }
        *(_BYTE *)v82 = *(_BYTE *)v82;
        *(_BYTE *)(v82 + 447) = *(_BYTE *)(v82 + 447);
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result >= 0 )
        {
          v83 = Thread;
          if ( Thread == KeGetCurrentThread() )
          {
            if ( HIDWORD(v117) )
            {
              v84 = KeEnableProfiling((__int64)Thread, SDWORD2(v117), v117, v118);
            }
            else
            {
              v84 = KeDisableProfiling((__int64)Thread, v118);
            }
          }
          else
          {
            v84 = STATUS_NOT_SUPPORTED;
          }
          ObfDereferenceObjectWithTag(v83, 'yQsP');
          return v84;
        }
        return result;
      case ThreadIdealProcessorEx:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v106 = *(_PROCESSOR_NUMBER *)ThreadInformation;
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v45 = Thread;
        v46 = KeSetIdealProcessorThreadByNumber(Thread, &v106, &v106);
        if ( v46 >= 0 )
        {
          if ( (v45->MiscFlags & 0x400) == 0 )
          {
            PspWriteTebIdealProcessor((__int64)CurrentThread, (__int64)v45);
          }
          *(_PROCESSOR_NUMBER *)ThreadInformation = v106;
        }
        goto LABEL_107;
      case ThreadCpuAccountingInformation:
        if ( *(_QWORD *)v101 != -2LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( (_DWORD)v4 != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v138 = *(HANDLE *)ThreadInformation;
        if ( v138 )
        {
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v138,
                     2,
                     (__int64)MmSessionObjectType,
                     PreviousMode,
                     'yQsP',
                     &v119,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v7 = (struct _LIST_ENTRY *)v119;
          v85 = *((_QWORD *)v119 + 4);
          if ( !v85 )
          {
            ObfDereferenceObjectWithTag(v119, 'yQsP');
            return STATUS_INVALID_SESSION;
          }
          if ( !KeSetThreadChargeOnlySchedulingGroup((__int64)CurrentThread, v85) )
          {
            ObfDereferenceObjectWithTag(v7, 'yQsP');
            return STATUS_THREAD_ALREADY_IN_SESSION;
          }
        }
        else
        {
          if ( !KeSetThreadChargeOnlySchedulingGroup((__int64)CurrentThread, 0LL) )
          {
            return STATUS_THREAD_NOT_IN_SESSION;
          }
          ObfDereferenceObject(CurrentThread[1].ApcState.ApcListHead[1].Flink);
        }
        CurrentThread[1].ApcState.ApcListHead[1].Flink = v7;
        return 0;
      case ThreadCounterProfiling|ThreadAffinityMask:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v86 = MEMORY[4];
        v133 = MEMORY[4];
        if ( MEMORY[4] > 8u )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v17 = ObpReferenceObjectByHandleWithTag(
                *(ULONG_PTR *)v101,
                1024,
                (__int64)PsThreadType,
                PreviousMode,
                'yQsP',
                &Thread,
                0LL,
                0LL);
        if ( v17 < 0 )
        {
          return v17;
        }
        KeSetUserHeteroCpuPolicyThread((__int64)Thread, v86);
        goto LABEL_32;
      case ThreadCpuAccountingInformation|ThreadAffinityMask:
        v103 = 0;
        v34 = 0LL;
        v109 = 0LL;
        P = 0LL;
        v102 = 0;
        if ( (_DWORD)v4 == 16 )
        {
          v25 = ObpReferenceObjectByHandleWithTag(
                  *(ULONG_PTR *)v101,
                  1024,
                  (__int64)PsThreadType,
                  PreviousMode,
                  'yQsP',
                  &Thread,
                  0LL,
                  0LL);
          v100 = v25;
          if ( v25 < 0 )
          {
            goto LABEL_82;
          }
          v103 = 1;
          if ( v98 )
          {
            v135 = 0LL;
            v35 = 0x7FFFFFFF0000LL;
            if ( (unsigned __int64)ThreadInformation < 0x7FFFFFFF0000LL )
            {
              v35 = (__int64)ThreadInformation;
            }
            v135.m128i_i32[0] = *(_DWORD *)v35;
            v36 = *(_QWORD *)(v35 + 8);
            v135.m128i_i64[1] = v36;
            *(__m128i *)Src = v135;
            v37 = _mm_cvtsi128_si32(v135);
            if ( v37 )
            {
              if ( (v36 & 1) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( v36 + v37 > 0x7FFFFFFF0000LL || v37 + v36 < v36 )
              {
                MEMORY[0x7FFFFFFF0000] = 0;
              }
            }
            v25 = v100;
            v34 = v109;
          }
          else
          {
            *(_OWORD *)Src = *(_OWORD *)ThreadInformation;
          }
          v38 = (unsigned __int16)Src[0];
          if ( ((__int64)Src[0] & 1) != 0 || LOWORD(Src[0]) > WORD1(Src[0]) )
          {
            v25 = STATUS_INVALID_PARAMETER;
          }
          else
          {
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(Src[0]) + 16LL, 'mNhT');
            v34 = Pool2;
            v109 = Pool2;
            if ( Pool2 )
            {
              *((_QWORD *)Pool2 + 1) = Pool2 + 16;
              *(_WORD *)Pool2 = v38;
              *((_WORD *)Pool2 + 1) = v38;
              memmove(Pool2 + 16, Src[1], v38);
              --CurrentThread->KernelApcDisable;
              v40 = Thread;
              ExAcquirePushLockExclusiveEx((PULONG_PTR)&Thread[1].WaitBlockList, 0);
              v102 = 1;
              P = *(PVOID *)&v40[1].WaitBlockFill11[160];
              *(_QWORD *)&v40[1].WaitBlockFill11[160] = v34;
              v34 = 0LL;
              v109 = 0LL;
              EtwTraceThreadSetName((__int64)v40);
              goto LABEL_82;
            }
            v25 = STATUS_INSUFFICIENT_RESOURCES;
          }
        }
        else
        {
          v25 = STATUS_INFO_LENGTH_MISMATCH;
        }
        v100 = v25;
LABEL_82:
        if ( v102 )
        {
          v41 = Thread;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Thread[1].WaitBlockList, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&v41[1].WaitBlockList);
          }
          KeAbPostRelease((ULONG_PTR)&v41[1].WaitBlockList);
          KeLeaveCriticalRegionThread((__int64)CurrentThread);
          v25 = v100;
          v34 = v109;
        }
        if ( v103 )
        {
          ObfDereferenceObjectWithTag(Thread, 'yQsP');
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 'mNhT');
        }
        if ( v34 )
        {
          ExFreePoolWithTag(v34, 'mNhT');
        }
        return v25;
      case ThreadSuspendCount|ThreadAffinityMask:
        if ( (v4 & 7) != 0 || (unsigned int)v4 > 0x100 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        memmove(v140, ThreadInformation, v4);
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   1024,
                   (__int64)PsThreadType,
                   v98,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        LODWORD(v7) = KeSetSelectedCpuSetsThread((__int64)Thread, (unsigned int)v4 >> 3, v140);
        goto LABEL_21;
      case ThreadDynamicCodePolicyInfo:
        if ( *(_QWORD *)v101 != -2LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v129 = *(_DWORD *)ThreadInformation;
        if ( v129 == 1 )
        {
          if ( ((__int64)CurrentThread->Process[2].ReadyListHead.Blink & 0x200) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x40000u);
            return 0;
          }
          return STATUS_ACCESS_DENIED;
        }
        if ( v129 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        _InterlockedAnd((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0xFFFBFFFF);
        return 0;
      case ThreadDynamicCodePolicyInfo|ThreadTimes:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v87 = *(_DWORD *)ThreadInformation;
        v130 = *(_DWORD *)ThreadInformation;
        if ( !PreviousMode )
        {
          goto LABEL_294;
        }
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        if ( !RtlTestProtectedAccess(
                (PS_PROTECTION)SBYTE2(CurrentThread->Process[2].Header.WaitListHead.Flink),
                (PS_PROTECTION)81) )
        {
          return STATUS_ACCESS_DENIED;
        }
        PreviousMode = v98;
LABEL_294:
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        v100 = result;
        if ( result < 0 )
        {
          return result;
        }
        if ( v87 )
        {
          _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0x80000u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFF7FFFF);
        }
LABEL_176:
        ObfDereferenceObjectWithTag(Thread, 'yQsP');
        return v100;
      case ThreadDynamicCodePolicyInfo|ThreadAffinityMask:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v88 = *(_DWORD *)ThreadInformation;
        v131 = *(_DWORD *)ThreadInformation;
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        v100 = result;
        if ( result < 0 )
        {
          return result;
        }
        if ( v88 )
        {
          _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0x200000u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFDFFFFF);
        }
        goto LABEL_176;
      case ThreadSubsystemInformation|ThreadPriority:
        if ( *(_QWORD *)v101 != -2LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( (_DWORD)v4 != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_QWORD *)v120 = *(_QWORD *)ThreadInformation;
        v89 = KeGetCurrentThread();
        if ( *(_QWORD *)v120 )
        {
          Thread = v89;
          if ( v89[1].WaitBlock[3].WaitListEntry.Blink != (struct _LIST_ENTRY *)-3LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     *(ULONG_PTR *)v120,
                     32,
                     (__int64)PsJobType,
                     PreviousMode,
                     'mIsP',
                     &v110,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v91 = (_EJOB *)v110;
          if ( (*((_DWORD *)v110 + 385) & 2) == 0 )
          {
            ObfDereferenceObjectWithTag(v110, 'mIsP');
            return STATUS_INVALID_PARAMETER;
          }
          v92 = IoThreadToProcess(Thread);
          ProcessSilo = PsGetProcessSilo((__int64)v92);
          IsSiloInSilo = PspIsSiloInSilo((__int64)v91, ProcessSilo);
          v95 = v91;
          if ( !IsSiloInSilo
            || (EffectiveServerSilo = PsGetEffectiveServerSilo(v91),
                ProcessServerSilo = PsGetProcessServerSilo((__int64)v92),
                v95 = v91,
                (PESILO)ProcessServerSilo != EffectiveServerSilo) )
          {
            ObfDereferenceObjectWithTag(v95, 'mIsP');
            return STATUS_INVALID_PARAMETER;
          }
          PsAttachSiloToCurrentThread(v91);
        }
        else
        {
          if ( v89[1].WaitBlock[3].WaitListEntry.Blink == (struct _LIST_ENTRY *)-3LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v90 = PsAttachSiloToCurrentThread((PESILO)0xFFFFFFFFFFFFFFFDLL);
          v30 = 1833530192;
          v29 = (PETHREAD)v90;
LABEL_52:
          ObfDereferenceObjectWithTag(v29, v30);
        }
        return 0;
      case ThreadCounterProfiling|ThreadIsIoPending:
        return STATUS_NOT_SUPPORTED;
      case ThreadIdealProcessorEx|ThreadIsIoPending:
        if ( (_DWORD)v4 != 12 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        Object[0] = *(PVOID *)ThreadInformation;
        v47 = *((_DWORD *)ThreadInformation + 2);
        if ( LODWORD(Object[0]) != 1 || (HIDWORD(Object[0]) & 0xFFFFFFFE) != 0 || (~HIDWORD(Object[0]) & v47) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( (BYTE4(Object[0]) & 1) != 0 )
        {
          if ( (v47 & 1) != 0 )
          {
            v10 = 8;
          }
        }
        else
        {
          v10 = 0;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   *(ULONG_PTR *)v101,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        PspSetThreadPpmPolicy((__int64)Thread, v10);
        goto LABEL_50;
      case ThreadCpuAccountingInformation|ThreadIsIoPending:
        if ( *(_QWORD *)v101 != -2LL || PreviousMode )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v127 = *(_DWORD *)ThreadInformation;
        if ( v127 >= 2 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v75 = KeGetCurrentThread();
        *((_DWORD *)&v75[1].SwapListEntry + 3) ^= (*((_DWORD *)&v75[1].SwapListEntry + 3) ^ (v127 << 11)) & 0x800;
        KeUpdateThreadCpuSets((__int64)v75);
        return 0;
      case ThreadIdealProcessorEx|ThreadIsTerminated:
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( *(_QWORD *)v101 != -2LL )
        {
          return STATUS_ACCESS_DENIED;
        }
        v134 = *(_DWORD *)ThreadInformation;
        v70 = v134;
        if ( v134 > 1 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   0xFFFFFFFFFFFFFFFEuLL,
                   32,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result >= 0 )
        {
          v71 = Thread;
          *((_DWORD *)&Thread[1].SwapListEntry + 3) ^= (*((_DWORD *)&Thread[1].SwapListEntry + 3) ^ (v70 << 12)) & 0x1000;
          ObfDereferenceObjectWithTag(v71, 'yQsP');
          return 0;
        }
        return result;
      default:
        return STATUS_INVALID_INFO_CLASS;
    }
  }
  if ( *(_QWORD *)v101 != -2LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (_DWORD)v4 != 8 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v16 = *(HANDLE *)ThreadInformation;
  v121 = *(HANDLE *)ThreadInformation;
  v17 = ObpReferenceObjectByHandleWithTag(
          0xFFFFFFFFFFFFFFFEuLL,
          1024,
          (__int64)PsThreadType,
          PreviousMode,
          'yQsP',
          &Thread,
          0LL,
          0LL);
  if ( v17 >= 0 )
  {
    Object[0] = 0LL;
    if ( v16 )
    {
      v17 = PspThreadFromTicket(&v121, (PETHREAD *)Object);
      if ( v17 >= 0 )
      {
        PspRevertContainerImpersonation((__int64)CurrentThread);
        PsImpersonateContainerOfThread((__int64)Object[0]);
        ObfDereferenceObject(Object[0]);
      }
    }
    else
    {
      PspRevertContainerImpersonation((__int64)CurrentThread);
    }
LABEL_32:
    ObfDereferenceObjectWithTag(Thread, 'yQsP');
  }
  return v17;
}

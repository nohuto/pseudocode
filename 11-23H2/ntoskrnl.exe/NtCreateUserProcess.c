/*
 * XREFs of NtCreateUserProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     FsRtlFreeExtraCreateParameterList
 *     IoCreateFileEx
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     memset
 *     MmCreateSpecialImageSection
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsGetProcessServerSilo
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspBuildCreateProcessContext
 *     PspCaptureCreateInfo
 *     PspCaptureProcessParameters
 *     PspCheckForInvalidAccessByProtection
 *     PspCreateObjectHandle
 *     PspCreateUserContext
 *     PspCreateUserProcessEcp
 *     PspDeleteCreateProcessContext
 *     PspEstimateNewProcessServerSilo
 *     PspGetContextThreadInternal
 *     PspGetMemoryPartitionContext
 *     PspGetProcessParameterOverrides
 *     PspGetProcessProtectionRequirementsFromImage
 *     PspInsertProcess
 *     PspInsertThread
 *     PspIsSiloInSilo
 *     PspMapThreadCreationFlags
 *     PspReferenceTokenForNewProcess
 *     PspRundownSingleProcess
 *     PspUpdateCreateInfo
 *     PspValidateCreateProcessProtection
 *     PsTerminateProcess
 *     PsTestProtectedProcessIncompatibility
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     SeDuplicateTokenAndAddOriginClaim
 *     SepDeleteAccessState
 *     SeQueryServerSiloToken
 *     SeQuerySigningPolicy
 *     SeReleaseSubjectContext
 *     ZwSystemDebugControl
 */

NTSTATUS NtCreateUserProcess(
        PHANDLE ProcessHandle,
        PHANDLE ThreadHandle,
        ACCESS_MASK ProcessDesiredAccess,
        ACCESS_MASK ThreadDesiredAccess,
        PCOBJECT_ATTRIBUTES ProcessObjectAttributes,
        PCOBJECT_ATTRIBUTES ThreadObjectAttributes,
        ULONG ProcessFlags,
        ULONG ThreadFlags,
        PRTL_USER_PROCESS_PARAMETERS ProcessParameters,
        PPS_CREATE_INFO CreateInfo,
        PPS_ATTRIBUTE_LIST AttributeList)
{
  struct _KTHREAD *CurrentThread; // rax
  PS_PROTECTION *Process; // rbx
  char PreviousMode; // r12
  ULONG v14; // r13d
  __int64 v15; // rcx
  __int64 v16; // rcx
  ULONG v17; // eax
  NTSTATUS result; // eax
  int Info; // esi
  __int64 v20; // r9
  KPROCESSOR_MODE v21; // r14
  unsigned __int8 v22; // bl
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // r15
  ULONG v26; // eax
  char v27; // cl
  PVOID v28; // rax
  __int64 v29; // rdx
  unsigned __int8 Level; // bl
  PS_PROTECTION *v31; // r11
  __int64 *v32; // r13
  char v33; // r11
  ULONG v34; // esi
  void *v35; // r15
  int v36; // ecx
  unsigned __int64 v37; // rax
  void *v38; // rsp
  __int64 v39; // rax
  __int64 v40; // rax
  ULONG v41; // r15d
  PS_PROTECTION *v42; // rsi
  bool v43; // al
  unsigned int v44; // r8d
  unsigned int v45; // r12d
  unsigned __int16 *v46; // rax
  int inserted; // ebx
  __int64 ProcessServerSilo; // rax
  _OWORD *v49; // rax
  PS_PROTECTION *v50; // rbx
  int v51; // eax
  int v52; // ecx
  int v53; // ecx
  __int64 v54; // rdx
  __int64 v55; // rcx
  unsigned __int8 v56; // bl
  _QWORD *v57; // rbx
  _QWORD *v58; // rbx
  KPROCESSOR_MODE v59; // dl
  char Context; // [rsp+80h] [rbp+0h] BYREF
  unsigned __int8 Context_1; // [rsp+81h] [rbp+1h] BYREF
  int Context_2; // [rsp+82h] [rbp+2h] BYREF
  char Context_6; // [rsp+86h] [rbp+6h]
  int Context_8; // [rsp+88h] [rbp+8h] BYREF
  _QWORD *Context_16; // [rsp+90h] [rbp+10h] BYREF
  char Context_24; // [rsp+98h] [rbp+18h]
  int Context_28; // [rsp+9Ch] [rbp+1Ch]
  int Context_32; // [rsp+A0h] [rbp+20h]
  PS_PROTECTION *Context_40; // [rsp+A8h] [rbp+28h] BYREF
  PS_PROTECTION *Context_48; // [rsp+B0h] [rbp+30h]
  ULONG Context_56; // [rsp+B8h] [rbp+38h] BYREF
  ACCESS_MASK Context_60; // [rsp+BCh] [rbp+3Ch]
  ACCESS_MASK Context_64; // [rsp+C0h] [rbp+40h]
  PVOID Context_72; // [rsp+C8h] [rbp+48h] BYREF
  PRTL_USER_PROCESS_PARAMETERS Context_80; // [rsp+D0h] [rbp+50h]
  struct _KTHREAD *Context_88; // [rsp+D8h] [rbp+58h]
  PVOID Context_96; // [rsp+E0h] [rbp+60h] BYREF
  char *Context_104; // [rsp+E8h] [rbp+68h] BYREF
  __int64 Context_112; // [rsp+F0h] [rbp+70h] BYREF
  unsigned __int64 Context_120; // [rsp+F8h] [rbp+78h]
  __int64 Context_128; // [rsp+100h] [rbp+80h] BYREF
  __int64 Context_136; // [rsp+108h] [rbp+88h] BYREF
  _QWORD *Context_144; // [rsp+110h] [rbp+90h]
  PHANDLE Context_152; // [rsp+118h] [rbp+98h]
  PVOID Context_160; // [rsp+120h] [rbp+A0h] BYREF
  OBJECT_ATTRIBUTES Context_168; // [rsp+128h] [rbp+A8h] BYREF
  PCONTEXT_EX Context_216; // [rsp+158h] [rbp+D8h] BYREF
  PCOBJECT_ATTRIBUTES Context_224; // [rsp+160h] [rbp+E0h]
  PS_PROTECTION *Context_232; // [rsp+168h] [rbp+E8h]
  struct _IO_DRIVER_CREATE_CONTEXT Context_240; // [rsp+170h] [rbp+F0h] BYREF
  __int64 Context_272; // [rsp+190h] [rbp+110h]
  __int128 Context_280; // [rsp+198h] [rbp+118h] BYREF
  struct _IO_STATUS_BLOCK Context_296; // [rsp+1A8h] [rbp+128h] BYREF
  __int128 Context_312; // [rsp+1B8h] [rbp+138h] BYREF
  __int64 Context_328; // [rsp+1C8h] [rbp+148h]
  _QWORD Context_336[10]; // [rsp+1D0h] [rbp+150h] BYREF
  _OWORD Context_416[32]; // [rsp+220h] [rbp+1A0h] BYREF
  _BYTE Context_928[400]; // [rsp+420h] [rbp+3A0h] BYREF
  __int64 v99[50]; // [rsp+5B0h] [rbp+530h] BYREF
  __int64 v100[2]; // [rsp+740h] [rbp+6C0h] BYREF
  __int64 v101; // [rsp+750h] [rbp+6D0h]
  char v102; // [rsp+758h] [rbp+6D8h]

  Context_60 = ThreadDesiredAccess;
  Context_64 = ProcessDesiredAccess;
  Context_144 = ThreadHandle;
  Context_152 = ProcessHandle;
  Context_120 = (unsigned __int64)ProcessObjectAttributes;
  Context_224 = ThreadObjectAttributes;
  Context_80 = ProcessParameters;
  Context_112 = 0LL;
  *(_WORD *)((char *)Context_416 + 1) = 0;
  BYTE3(Context_416[0]) = 0;
  Context_8 = 0;
  *(_DWORD *)(&Context_240.Size + 1) = 0;
  *(&Context_240.Size + 3) = 0;
  Context_296 = 0LL;
  Context_16 = 0LL;
  Context_104 = 0LL;
  memset(&Context_168, 0, 44);
  Context_40 = 0LL;
  memset(Context_928, 0, sizeof(Context_928));
  Context_280 = 0LL;
  Context = 0;
  Context_2 = 0;
  *(_OWORD *)v100 = 0LL;
  v101 = 0LL;
  v102 = 0;
  memset(v99, 0, sizeof(v99));
  Context_216 = 0LL;
  Context_56 = 0;
  Context_136 = 0LL;
  Context_312 = 0LL;
  Context_328 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Context_88 = CurrentThread;
  Process = (PS_PROTECTION *)CurrentThread->ApcState.Process;
  Context_48 = Process;
  Context_232 = Process;
  PreviousMode = CurrentThread->PreviousMode;
  Context_24 = PreviousMode;
  Context_96 = 0LL;
  Context_72 = 0LL;
  LOBYTE(CurrentThread) = 0;
  Context_28 = (int)CurrentThread;
  Context_6 = 0;
  memset(&Context_240, 0, sizeof(Context_240));
  Context_272 = 0LL;
  memset(Context_336, 0, 0x48uLL);
  v14 = ProcessFlags;
  if ( (ProcessFlags & 0xFFF97838) != 0 || (ThreadFlags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (ProcessFlags & 0x8400) == 0x8400 )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  Context_928[388] = PreviousMode;
  if ( PreviousMode )
  {
    v15 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Context_152 < 0x7FFFFFFF0000LL )
    {
      v15 = (__int64)Context_152;
    }
    *(_QWORD *)v15 = *(_QWORD *)v15;
    v16 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Context_144 < 0x7FFFFFFF0000LL )
    {
      v16 = (__int64)Context_144;
    }
    *(_QWORD *)v16 = *(_QWORD *)v16;
  }
  if ( ProcessObjectAttributes )
  {
    if ( PreviousMode && ((unsigned __int8)ProcessObjectAttributes & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( PreviousMode )
    {
      v17 = ProcessObjectAttributes->Attributes & 0x1DF2;
    }
    else
    {
      v17 = ProcessObjectAttributes->Attributes & 0x11FF2;
    }
    *(_DWORD *)&Context_928[384] = v17;
  }
  memset(Context_416, 0, 0x1F8uLL);
  if ( AttributeList )
  {
    result = PspBuildCreateProcessContext(&AttributeList->TotalLength, PreviousMode, 0, (__int64)Context_416);
    if ( result < 0 )
    {
      return result;
    }
    BYTE1(Context_2) = *(_QWORD *)&Context_416[23] != 0LL;
  }
  if ( (ProcessFlags & 0x40) != 0 && (DWORD1(Context_416[0]) & 0x20000) != 0 && !BYTE8(Context_416[22]) )
  {
    v14 = ProcessFlags & 0xFFFFFFBF;
    ProcessFlags &= ~0x40u;
    DWORD1(Context_416[0]) &= ~0x20000u;
  }
  if ( (v14 & 4) == 0 && (WORD2(Context_416[0]) & 0x800) != 0
    || (DWORD1(Context_416[0]) & 0x20000) != 0 && (v14 & 0x40) == 0 )
  {
    goto LABEL_187;
  }
  Info = PspCaptureCreateInfo(PreviousMode, (unsigned __int64)CreateInfo, (__int64)Context_416);
  if ( Info < 0 )
  {
LABEL_98:
    if ( *(_QWORD *)&Context_416[11] && qword_140C37AD0 )
    {
      qword_140C37AD0();
    }
    goto LABEL_101;
  }
  v21 = 1;
  if ( (BYTE4(Context_416[0]) & 1) != 0 )
  {
    Info = ObpReferenceObjectByHandleWithTag(
             *((ULONG_PTR *)&Context_416[7] + 1),
             128,
             (__int64)PsProcessType,
             PreviousMode,
             'rCsP',
             &Context_40,
             0LL,
             0LL);
    if ( Info < 0 )
    {
      goto LABEL_98;
    }
    Process = Context_40;
    *(_QWORD *)&Context_416[8] = Context_40;
  }
  else
  {
    Context_40 = Process;
  }
  *((_QWORD *)&Context_416[27] + 1) = PspEstimateNewProcessServerSilo(
                                        (__int64)Process,
                                        *((__int64 *)&Context_416[23] + 1),
                                        DWORD1(Context_416[24]),
                                        v20);
  if ( (BYTE9(Context_416[0]) & 0xC) == 4
    && (Process != Context_48 || (*(_DWORD *)&Context_48[2172].Level & 0x1000) != 0) )
  {
    goto LABEL_187;
  }
  Info = PspReferenceTokenForNewProcess(
           (__int64)Process,
           *(void **)&Context_416[9],
           PreviousMode,
           (_QWORD *)&Context_416[9] + 1);
  if ( Info < 0 )
  {
    *((_QWORD *)&Context_416[9] + 1) = 0LL;
    goto LABEL_98;
  }
  if ( *(_QWORD *)&Context_416[9]
    && SeQueryServerSiloToken(*((PACCESS_TOKEN *)&Context_416[9] + 1), (PESILO *)&Context_136) >= 0
    && !PspIsSiloInSilo(Context_136, *((__int64 *)&Context_416[27] + 1)) )
  {
    goto LABEL_187;
  }
  if ( (BYTE4(Context_416[0]) & 0x20) == 0 )
  {
    if ( Process == Context_48
      && PreviousMode
      && !Context_80
      && (BYTE9(Context_416[0]) & 0xC) == 0
      && (SBYTE4(Context_416[0]) & 0x80u) == 0
      && (DWORD1(Context_416[0]) & 0x20000) == 0
      && (BYTE8(Context_416[0]) & 0x10) == 0 )
    {
      BYTE8(Context_416[0]) &= ~4u;
      Level = Process[2170].Level;
      Context_1 = Level;
      LOBYTE(Context_2) = Context_40[2169];
      v25 = Context_40[2168].Level;
      Context = v25;
      if ( (v14 & 0x40) != 0 && (Level & 7) == 0 )
      {
        Info = -1073741790;
        goto LABEL_98;
      }
      Info = PspValidateCreateProcessProtection(
               Context_48,
               (__int64)Context_416,
               PreviousMode,
               v14,
               (PS_PROTECTION)Level);
      if ( Info < 0 )
      {
        goto LABEL_98;
      }
      v32 = 0LL;
LABEL_62:
      Info = PspAllocateProcess(
               (__int64)Context_40,
               PreviousMode,
               (PVOID *)Context_120,
               Level,
               v25,
               v33,
               *((void **)&Context_416[12] + 1),
               *((void **)&Context_416[9] + 1),
               ProcessFlags,
               0,
               (__int64)Context_416,
               *(_QWORD *)&Context_416[9] != 0LL,
               Context_96,
               &Context_112,
               &Context_16);
      if ( Info < 0 )
      {
        goto LABEL_98;
      }
      v34 = *((_QWORD *)&Context_416[12] + 1) != 0LL ? 1048587 : 1048603;
      v35 = Context_16;
      v36 = *((_DWORD *)Context_16 + 629) & 0x4000;
      Context_120 = v36 != 0 ? 0x800 : 0;
      if ( v36 )
      {
        v34 |= 0x100040u;
      }
      RtlGetExtendedContextLength2(v34, &Context_56, v36 != 0 ? 0x800 : 0);
      Context_80 = 0LL;
      if ( BYTE1(Context_2) )
      {
        v32 = 0LL;
      }
      else
      {
        v37 = Context_56 + 15LL;
        if ( v37 <= Context_56 )
        {
          v37 = 0xFFFFFFFFFFFFFF0LL;
        }
        v38 = alloca(v37 & 0xFFFFFFFFFFFFFFF0uLL);
        Context_80 = (PRTL_USER_PROCESS_PARAMETERS)&Context;
        memset(&Context, 0, Context_56);
        RtlInitializeExtendedContext2((PCONTEXT)&Context, v34, &Context_216, Context_120);
        if ( *((_QWORD *)&Context_416[12] + 1) )
        {
          v39 = DWORD1(Context_416[14]);
          if ( !Context_16[176] )
          {
            v39 = Context_16[170];
          }
          PspCreateUserContext((__int64)&Context, 1, qword_140D1F330, *(__int64 *)&Context_416[3], v39);
        }
        else
        {
          Info = PspGetContextThreadInternal((__int64)Context_88, (__int64)&Context, 0, 1, 1);
          if ( Info < 0 )
          {
            v57 = Context_16;
            if ( (_InterlockedExchangeAdd64(Context_16 + 135, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v57 + 135);
            }
            KeAbPostRelease((ULONG_PTR)(v57 + 135));
            KeLeaveCriticalRegionThread((__int64)Context_88);
            PspRundownSingleProcess((ULONG_PTR)Context_16, 0);
            goto LABEL_98;
          }
          Context_120 = 297LL;
        }
        *(_QWORD *)&Context_312 = Context_336;
        v35 = Context_16;
      }
      ObfReferenceObjectWithTag(v35, 'rCsP');
      if ( v32 )
      {
        *(_BYTE *)v32 = 0;
        v40 = *(_QWORD *)&Context_416[4];
        if ( *(_QWORD *)&Context_416[4] < 0x40000uLL )
        {
          v40 = 0x40000LL;
        }
        v32[3] = v40;
        v32[2] = *((_QWORD *)&Context_416[4] + 1);
        v32[1] = DWORD2(Context_416[3]);
      }
      Context_32 = 0;
      PspMapThreadCreationFlags(ThreadFlags, &Context_8);
      if ( (_DWORD)Context_112 )
      {
        Context_32 = 2;
        Context_8 |= 0x10u;
      }
      v41 = ProcessFlags;
      if ( HIDWORD(Context_112) )
      {
        v41 = ProcessFlags | 0x400;
      }
      if ( BYTE1(Context_2) )
      {
        Context_8 |= 0x400u;
      }
      Context_8 |= 0x60u;
      Info = PspAllocateThread(
               (ULONG_PTR)Context_16,
               (ULONG_PTR)Context_224,
               PreviousMode,
               (__int64)Context_416,
               (__int64)Context_80,
               &Context_312,
               0LL,
               0LL,
               &Context_8,
               &Context_104,
               v32,
               (size_t)v99);
      if ( Info < 0 )
      {
        v58 = Context_16;
        if ( (_InterlockedExchangeAdd64(Context_16 + 135, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v58 + 135);
        }
        KeAbPostRelease((ULONG_PTR)(v58 + 135));
        KeLeaveCriticalRegionThread((__int64)Context_88);
        PspRundownSingleProcess((ULONG_PTR)Context_16, 0);
        goto LABEL_97;
      }
      v42 = Context_48;
      v43 = PsTestProtectedProcessIncompatibility(PreviousMode, Context_48, (PS_PROTECTION *)Context_16);
      v44 = Context_64;
      if ( v43 )
      {
        if ( (Context_64 & 0x2000000) != 0 )
        {
          v44 = ~*(_DWORD *)&RtlProtectedAccess[12 * ((unsigned __int64)Level >> 4) + 4] & 0x1FFFFF | Context_64 & 0xFDFFFFFF;
          if ( !*(_QWORD *)&Context_416[8] || v42 == *(PS_PROTECTION **)&Context_416[8] )
          {
            v44 |= 1u;
          }
        }
        v45 = Context_60;
        if ( (Context_60 & 0x2000000) != 0 )
        {
          v45 = ~*(_DWORD *)&RtlProtectedAccess[12 * ((unsigned __int64)Level >> 4) + 8] & 0x1FFFFF | Context_60 & 0xFDFFFFFF;
          if ( !*(_QWORD *)&Context_416[8] || v42 == *(PS_PROTECTION **)&Context_416[8] )
          {
            v45 |= 1u;
          }
        }
      }
      else
      {
        v45 = Context_60;
      }
      if ( *(_QWORD *)&Context_416[13] )
      {
        v46 = (unsigned __int16 *)(*(_QWORD *)&Context_416[13] + 112LL);
      }
      else
      {
        v46 = 0LL;
      }
      inserted = PspInsertProcess(
                   Context_16,
                   (__int64)Context_40,
                   v44,
                   v41,
                   *((HANDLE *)&Context_416[8] + 1),
                   Context_32,
                   v46,
                   (struct _ACCESS_STATE *)Context_928);
      Info = PspInsertThread(
               Context_104,
               (ULONG_PTR)Context_16,
               Context_336,
               &Context_8,
               v45,
               v32,
               (__int64)Context_416,
               0LL,
               (__int64)v99,
               Context_144,
               *(_OWORD **)&Context_416[1]);
      KeLeaveCriticalRegionThread((__int64)Context_88);
      if ( inserted < 0 )
      {
        PspRundownSingleProcess((ULONG_PTR)Context_16, 0);
        Info = inserted;
        goto LABEL_96;
      }
      if ( Info < 0 )
      {
LABEL_178:
        PsTerminateProcess((ULONG_PTR)Context_16, Info);
        goto LABEL_96;
      }
      ProcessServerSilo = PsGetProcessServerSilo((__int64)Context_16);
      if ( ProcessServerSilo != *((_QWORD *)&Context_416[27] + 1) )
      {
        Info = -1073741267;
        goto LABEL_178;
      }
      Info = PspCreateObjectHandle(Context_16, (__int64)Context_928, (struct _OBJECT_TYPE *)PsProcessType);
      if ( Info >= 0 )
      {
        v49 = *(_OWORD **)&Context_416[2];
        if ( *(_QWORD *)&Context_416[2] )
        {
          **(_OWORD **)&Context_416[2] = Context_416[3];
          v49[1] = Context_416[4];
          v49[2] = Context_416[5];
          v49[3] = Context_416[6];
        }
        *Context_152 = *(HANDLE *)&Context_928[392];
        v50 = Context_48;
        Info = PspUpdateCreateInfo(6, (__int64)Context_416, (__int64)Context_16);
        if ( Info >= 0 )
        {
LABEL_95:
          SepDeleteAccessState((__int64)Context_928);
          SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)&Context_928[32]);
          if ( Info >= 0 )
          {
LABEL_96:
            ObfDereferenceObject(Context_104);
LABEL_97:
            ObfDereferenceObjectWithTag(Context_16, 'rCsP');
            goto LABEL_98;
          }
          goto LABEL_178;
        }
        if ( (*(_WORD *)&Context_928[384] & 0x200) != 0 || (v59 = 1, (*(_DWORD *)&v50[2172].Level & 0x1000) != 0) )
        {
          v59 = 0;
        }
        ObCloseHandle(*(HANDLE *)&Context_928[392], v59);
      }
      if ( (v99[48] & 0x200) != 0 || (*(_DWORD *)&Context_48[2172].Level & 0x1000) != 0 )
      {
        v21 = 0;
      }
      ObCloseHandle((HANDLE)v99[49], v21);
      goto LABEL_95;
    }
LABEL_187:
    Info = -1073741811;
    goto LABEL_98;
  }
  v22 = (DWORD1(Context_416[0]) & 0x20000) != 0 ? BYTE8(Context_416[22]) : 0;
  Context_1 = v22;
  if ( (NtGlobalFlag & 0x40000) != 0 )
  {
    Context_280 = *(_OWORD *)((char *)&Context_416[14] + 8);
    ZwSystemDebugControl(SysDbgKdPullRemoteFile, &Context_280, 0x10u, 0LL, 0, 0LL);
  }
  Info = SeQuerySigningPolicy(
           *((void **)&Context_416[9] + 1),
           (UNICODE_STRING *)((char *)&Context_416[14] + 8),
           (v14 & 0x40) != 0,
           v22,
           (unsigned __int8 *)&Context,
           (unsigned __int8 *)&Context_2,
           &Context_1);
  if ( Info < 0 )
  {
    goto LABEL_98;
  }
  if ( (v14 & 0x20000) != 0 )
  {
    if ( !qword_140C37A40
      || (LOBYTE(v23) = 8, v25 = Context, LOBYTE(v24) = Context, !(unsigned int)qword_140C37A40(v24, v23)) )
    {
      v25 = 8;
      Context = 8;
    }
  }
  else
  {
    v25 = Context;
  }
  Context_168.Length = 48;
  Context_168.RootDirectory = 0LL;
  v26 = 1600;
  if ( PreviousMode != 1 )
  {
    v26 = 576;
  }
  Context_168.Attributes = v26;
  Context_168.ObjectName = (PUNICODE_STRING)((char *)&Context_416[14] + 8);
  *(_OWORD *)&Context_168.SecurityDescriptor = 0LL;
  Info = 0;
  if ( qword_140D53430 )
  {
    Info = qword_140D53430(*((_QWORD *)&Context_416[9] + 1));
  }
  if ( Info < 0 )
  {
    goto LABEL_98;
  }
  Info = PspGetMemoryPartitionContext(
           (__int64)Context_40,
           v14,
           *((__int64 *)&Context_416[23] + 1),
           DWORD1(Context_416[24]),
           &Context_96);
  if ( Info < 0 )
  {
    goto LABEL_98;
  }
  Info = PspCreateUserProcessEcp((__int64)&Context_240, *((__int64 *)&Context_416[9] + 1));
  if ( Info < 0 )
  {
    goto LABEL_98;
  }
  Info = IoCreateFileEx(
           (PHANDLE)&Context_416[10] + 1,
           DWORD1(Context_416[10]) | 0x100020,
           &Context_168,
           &Context_296,
           0LL,
           0x80u,
           FILE_SHARE_READ|FILE_SHARE_DELETE,
           FILE_OPEN,
           FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
           0LL,
           0,
           CreateFileTypeNone,
           0LL,
           0,
           &Context_240);
  if ( Info < 0 && DWORD1(Context_416[10]) )
  {
    Info = IoCreateFileEx(
             (PHANDLE)&Context_416[10] + 1,
             0x100020u,
             &Context_168,
             &Context_296,
             0LL,
             0x80u,
             FILE_SHARE_READ|FILE_SHARE_DELETE,
             FILE_OPEN,
             FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
             0LL,
             0,
             CreateFileTypeNone,
             0LL,
             0,
             &Context_240);
  }
  if ( Info < 0 )
  {
    *((_QWORD *)&Context_416[10] + 1) = 0LL;
    v53 = 1;
LABEL_140:
    PspUpdateCreateInfo(v53, (__int64)Context_416, 0LL);
    goto LABEL_98;
  }
  Context_160 = 0LL;
  Info = ObReferenceObjectByHandle(
           *((HANDLE *)&Context_416[10] + 1),
           0x100020u,
           (POBJECT_TYPE)IoFileObjectType,
           0,
           &Context_160,
           0LL);
  *(_QWORD *)&Context_416[11] = Context_160;
  if ( Info >= 0 )
  {
    Context_168.ObjectName = 0LL;
    v27 = 4 * BYTE1(Context_2) + 1;
    Context_32 = 4 * BYTE1(Context_2) + 1;
    if ( *(_QWORD *)&Context_416[25] )
    {
      v51 = SeDuplicateTokenAndAddOriginClaim(
              *((__int64 *)&Context_416[9] + 1),
              *(_DWORD **)&Context_416[25],
              SDWORD2(Context_416[25]),
              &Context_72);
      v52 = (unsigned __int8)Context_28;
      if ( v51 >= 0 )
      {
        v52 = 1;
      }
      Context_28 = v52;
      Context_6 = v52;
      v27 = Context_32;
    }
    v28 = Context_72;
    if ( !(_BYTE)Context_28 )
    {
      v28 = (PVOID)*((_QWORD *)&Context_416[9] + 1);
    }
    Context_72 = v28;
    while ( 1 )
    {
      Info = MmCreateSpecialImageSection(
               (__int64 *)&Context_416[11] + 1,
               (__int64)&Context_168,
               (__int64)Context_72,
               v25,
               *((unsigned __int64 *)&Context_416[10] + 1),
               v27);
      if ( Info < 0 )
      {
        *((_QWORD *)&Context_416[11] + 1) = 0LL;
        v53 = 2;
        goto LABEL_140;
      }
      Context_128 = 0LL;
      Info = ObReferenceObjectByHandle(
               *((HANDLE *)&Context_416[11] + 1),
               8u,
               MmSectionObjectType,
               0,
               (PVOID *)&Context_128,
               0LL);
      *((_QWORD *)&Context_416[12] + 1) = Context_128;
      if ( Info < 0 )
      {
        *((_QWORD *)&Context_416[12] + 1) = 0LL;
        goto LABEL_98;
      }
      Level = Context_1;
      LOBYTE(v29) = Context_1;
      Info = PspGetProcessProtectionRequirementsFromImage(Context_128, v29, (__int64)&Context_2 + 2);
      if ( Info < 0 )
      {
        goto LABEL_98;
      }
      if ( BYTE2(Context_2) == Level )
      {
        break;
      }
      Info = SeQuerySigningPolicy(
               *((void **)&Context_416[9] + 1),
               (UNICODE_STRING *)((char *)&Context_416[14] + 8),
               1,
               BYTE2(Context_2),
               (unsigned __int8 *)&Context_2 + 3,
               (unsigned __int8 *)&Context_2,
               &Context_1);
      if ( Info < 0 )
      {
        goto LABEL_98;
      }
      v56 = HIBYTE(Context_2);
      if ( HIBYTE(Context_2) == v25 )
      {
        Level = Context_1;
        break;
      }
      if ( (v25 & 0x30) != 0 && (HIBYTE(Context_2) & 0x30) != (v25 & 0x30) )
      {
        goto LABEL_187;
      }
      if ( !qword_140C37A40 )
      {
        goto LABEL_187;
      }
      LOBYTE(v54) = v25;
      LOBYTE(v55) = HIBYTE(Context_2);
      if ( !(unsigned int)qword_140C37A40(v55, v54) )
      {
        goto LABEL_187;
      }
      ObCloseHandle(*((HANDLE *)&Context_416[11] + 1), 0);
      ObfDereferenceObject(*((PVOID *)&Context_416[12] + 1));
      *((_QWORD *)&Context_416[11] + 1) = 0LL;
      *((_QWORD *)&Context_416[12] + 1) = 0LL;
      v25 = v56;
      Context = v56;
      v27 = Context_32;
    }
    Info = PspValidateCreateProcessProtection(Context_48, (__int64)Context_416, PreviousMode, v14, (PS_PROTECTION)Level);
    if ( Info < 0 )
    {
      goto LABEL_98;
    }
    if ( (v14 & 0x40000) != 0
      || (Level & 7) != 1 && PspCheckForInvalidAccessByProtection(PreviousMode, v31[2170], (PS_PROTECTION)Level) )
    {
      BYTE8(Context_416[0]) |= 8u;
    }
    PspGetProcessParameterOverrides((__int64)Context_416, (__int64)Context_96);
    Info = PspCaptureProcessParameters(PreviousMode, (__int64)Context_80, (__int64)Context_416);
    if ( Info >= 0 )
    {
      v32 = v100;
      v33 = Context_2;
      goto LABEL_62;
    }
    BYTE8(Context_416[0]) &= ~4u;
    goto LABEL_98;
  }
  *(_QWORD *)&Context_416[11] = 0LL;
LABEL_101:
  if ( Context_96 )
  {
    ObfDereferenceObjectWithTag(Context_96, 'bJsP');
  }
  PspDeleteCreateProcessContext((__int64)Context_416);
  if ( Context_240.ExtraCreateParameter )
  {
    FsRtlFreeExtraCreateParameterList(Context_240.ExtraCreateParameter);
  }
  if ( (_BYTE)Context_28 )
  {
    ObfDereferenceObject(Context_72);
  }
  return Info;
}

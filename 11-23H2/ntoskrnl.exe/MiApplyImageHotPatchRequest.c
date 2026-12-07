/*
 * XREFs of MiApplyImageHotPatchRequest
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset
 *     MiAllocatePool
 *     MiApplyImageHotPatch
 *     MiCaptureHotPatchInfo
 *     MiDeleteHotPatchEntry
 *     MiDereferenceControlAreaBySection
 *     MiGetAllRegisteredPatches
 *     MiGetProcessHotPatchContext
 *     MiGetVadForHotPatchInProgress
 *     MiInitializeImageHotPatchContext
 *     MiInsertVadEvent
 *     MiLocateVadEvent
 *     MiLockVad
 *     MiLogHotPatchOperation
 *     MiLogHotPatchOperationStatus
 *     MiOpenHotPatchFile
 *     MiPrepareToHotPatchVad
 *     MiProcessPatchImageCfg
 *     MiReferenceMappedControlArea
 *     MiReleaseHotPatchResources
 *     MiSectionControlArea
 *     MiSetVadFlags
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVad
 *     MiUnmapImageInSystemSpace
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     RtlApplyHotPatch
 *     RtlEnumerateHotPatchPatches
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall MiApplyImageHotPatchRequest(__int64 a1)
{
  __int64 v1; // r13
  __int64 v2; // r12
  __int64 v3; // r14
  int v4; // edi
  struct _KTHREAD *CurrentThread; // rbx
  _EX_RUNDOWN_REF *Process; // rdx
  signed int VadForHotPatchInProgress; // esi
  unsigned int v8; // eax
  __int64 v9; // rdx
  PVOID v10; // r15
  __int64 v11; // rcx
  unsigned __int64 VadEvent; // rax
  __int64 v13; // r8
  _QWORD *Pool; // rax
  _QWORD *v15; // rsi
  PVOID v16; // rax
  signed __int64 v17; // rax
  __int64 v18; // rcx
  __int16 v19; // si
  int v20; // eax
  __int64 v21; // rcx
  signed __int64 v22; // rax
  __int64 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  char v27; // dl
  UNICODE_STRING *v28; // r15
  char v29; // r13
  int v30; // eax
  PVOID v31; // r15
  bool v32; // zf
  unsigned int v33; // ecx
  __int64 v34; // r9
  __int64 v35; // rcx
  _DWORD *v36; // r15
  int v37; // eax
  _QWORD *v38; // r12
  volatile signed __int32 *v39; // r15
  __int64 v40; // rax
  unsigned int v41; // esi
  UNICODE_STRING v42; // xmm1
  __int64 *v43; // rax
  __int64 v44; // rax
  _QWORD *v45; // rcx
  _EX_RUNDOWN_REF *v46; // r13
  PVOID v47; // r15
  PVOID v48; // r15
  __int64 v49; // rdx
  PVOID v50; // rbx
  PVOID v51; // rdi
  UNICODE_STRING *v52; // rcx
  int v54; // [rsp+20h] [rbp-130h]
  char v55; // [rsp+28h] [rbp-128h]
  int v56; // [rsp+30h] [rbp-120h]
  int v57; // [rsp+38h] [rbp-118h]
  unsigned int v58; // [rsp+68h] [rbp-E8h]
  unsigned int v59; // [rsp+A8h] [rbp-A8h]
  __int64 v60; // [rsp+B0h] [rbp-A0h]
  __int64 v61; // [rsp+B8h] [rbp-98h]
  int v62; // [rsp+C0h] [rbp-90h]
  int v63; // [rsp+D8h] [rbp-78h] BYREF
  PVOID v64; // [rsp+E0h] [rbp-70h] BYREF
  __int64 v65; // [rsp+E8h] [rbp-68h]
  PVOID v66; // [rsp+F0h] [rbp-60h] BYREF
  PVOID P; // [rsp+F8h] [rbp-58h] BYREF
  int v68; // [rsp+100h] [rbp-50h]
  unsigned int v69; // [rsp+104h] [rbp-4Ch]
  __int64 v70; // [rsp+108h] [rbp-48h] BYREF
  PVOID v71; // [rsp+110h] [rbp-40h] BYREF
  __int64 v72; // [rsp+118h] [rbp-38h] BYREF
  PVOID Object; // [rsp+120h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+128h] [rbp-28h] BYREF
  __int64 v75; // [rsp+130h] [rbp-20h] BYREF
  _EX_RUNDOWN_REF *v76; // [rsp+138h] [rbp-18h]
  UNICODE_STRING DestinationString; // [rsp+140h] [rbp-10h] BYREF
  __int128 v78; // [rsp+150h] [rbp+0h] BYREF
  signed __int64 v79; // [rsp+160h] [rbp+10h]
  signed __int64 v80; // [rsp+168h] [rbp+18h]
  PEX_RUNDOWN_REF RunRef; // [rsp+170h] [rbp+20h]
  _OWORD v82[5]; // [rsp+180h] [rbp+30h] BYREF
  __int64 v83[18]; // [rsp+1D0h] [rbp+80h] BYREF
  __int64 v84[26]; // [rsp+260h] [rbp+110h] BYREF
  _QWORD *ProcessHotPatchContext; // [rsp+340h] [rbp+1F0h]
  __int64 v87; // [rsp+340h] [rbp+1F0h]
  char v88; // [rsp+348h] [rbp+1F8h]
  UNICODE_STRING *v89; // [rsp+348h] [rbp+1F8h]
  __int64 v90; // [rsp+350h] [rbp+200h]
  __int16 v91; // [rsp+350h] [rbp+200h]
  int v92; // [rsp+358h] [rbp+208h] BYREF

  v1 = a1;
  memset(v84, 0, 0x90uLL);
  memset(v83, 0, sizeof(v83));
  v78 = 0LL;
  memset(v82, 0, sizeof(v82));
  v64 = 0LL;
  v66 = 0LL;
  DestinationString = 0LL;
  v2 = 0LL;
  P = 0LL;
  v3 = 0LL;
  Object = 0LL;
  Handle = 0LL;
  v71 = 0LL;
  v70 = 0LL;
  LODWORD(v80) = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  LOBYTE(v4) = 0;
  MiInitializeImageHotPatchContext(v84, 0, 0LL);
  MiInitializeImageHotPatchContext(v83, 0, 0LL);
  CurrentThread = KeGetCurrentThread();
  v65 = 0LL;
  v63 = 0;
  v92 = 0;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  v76 = Process;
  if ( *(_DWORD *)v1 != 1 )
  {
    VadForHotPatchInProgress = -1073741811;
    goto LABEL_110;
  }
  if ( *(_QWORD *)(v1 + 8) != -1LL )
  {
    goto LABEL_4;
  }
  v8 = *(_DWORD *)(v1 + 4);
  v68 = 8;
  if ( v8 >= 8 || (v8 & 3) == 0 )
  {
    goto LABEL_4;
  }
  if ( (v8 & 4) != 0 )
  {
    if ( (v8 & 1) != 0 || *(_QWORD *)(v1 + 24) )
    {
      goto LABEL_4;
    }
    if ( (qword_140C69940 & 2) != 0 )
    {
      goto LABEL_11;
    }
  }
  else if ( !*(_QWORD *)(v1 + 24) )
  {
LABEL_4:
    VadForHotPatchInProgress = -1073741811;
    goto LABEL_110;
  }
  if ( !*(_QWORD *)(v1 + 16) )
  {
    goto LABEL_4;
  }
  RunRef = Process + 139;
  v4 = ExAcquireRundownProtection_0(Process + 139) & 1;
  if ( !v4 )
  {
    VadForHotPatchInProgress = -1073741558;
    goto LABEL_110;
  }
  VadForHotPatchInProgress = MiGetVadForHotPatchInProgress(*(_QWORD *)(v1 + 16), 0, (__int64 *)&v64, &v63);
  if ( VadForHotPatchInProgress < 0 )
  {
    goto LABEL_110;
  }
  v10 = v64;
  if ( (*(_DWORD *)(v1 + 4) & 4) != 0 && !v63 )
  {
    VadForHotPatchInProgress = 1075380276;
    goto LABEL_35;
  }
  v90 = ***((_QWORD ***)v64 + 9);
  v11 = *(_QWORD *)(v90 + 56);
  LODWORD(v65) = *(_DWORD *)(v11 + 60);
  HIDWORD(v65) = *(_DWORD *)(v11 + 72);
  v88 = *(_BYTE *)(v90 + 15) >> 4;
  VadEvent = MiLocateVadEvent((__int64)v64, 512);
  if ( VadEvent )
  {
    v3 = *(_QWORD *)(VadEvent + 8);
  }
  else
  {
    Pool = MiAllocatePool(64LL, 0x48uLL, 0x6248694Du);
    v15 = Pool;
    if ( !Pool )
    {
LABEL_22:
      VadForHotPatchInProgress = -1073741670;
      goto LABEL_35;
    }
    *((_DWORD *)Pool + 16) = 512;
    v16 = MiAllocatePool(256LL, 0x48uLL, 0x4E455048u);
    v15[1] = v16;
    if ( !v16 )
    {
      ExFreePoolWithTag(v15, 0);
      goto LABEL_22;
    }
    MiInsertVadEvent((__int64)v64, v15, 1);
    v3 = v15[1];
    v13 = v90;
    v63 = 2;
    *(_QWORD *)(v3 + 32) = v65;
  }
  *(_DWORD *)(v3 + 68) |= 1u;
  v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 24), -1LL, -1LL);
  v18 = *(_QWORD *)(v13 + 56);
  v79 = v17;
  v19 = *(_WORD *)(v18 + 48);
  v91 = v19;
  if ( v19 != -31132 && v19 != 332 && v19 != -21916 )
  {
    VadForHotPatchInProgress = -1073741701;
    goto LABEL_35;
  }
  MiUnlockVad((__int64)CurrentThread, (__int64)v64);
  v72 = 0LL;
  v20 = *(_DWORD *)(v1 + 4);
  v69 = 0;
  if ( (v20 & 4) != 0 )
  {
LABEL_66:
    if ( v19 == 332
      && ((((*((unsigned int *)v64 + 7) | ((unsigned __int64)*((unsigned __int8 *)v64 + 33) << 32)) << 12) | 0xFFF) > 0x100000000LL
       || v66
       && (((*((unsigned int *)v66 + 7) | ((unsigned __int64)*((unsigned __int8 *)v66 + 33) << 32)) << 12) | 0xFFF) > 0x100000000LL) )
    {
      VadForHotPatchInProgress = -1073741799;
LABEL_109:
      v2 = 0LL;
      goto LABEL_110;
    }
    if ( (_DWORD)v79 == -1 || (_DWORD)v80 == -1 )
    {
      VadForHotPatchInProgress = -1073739516;
      goto LABEL_109;
    }
    ProcessHotPatchContext = MiGetProcessHotPatchContext((__int64)v76, 1);
    v35 = (__int64)ProcessHotPatchContext;
    if ( !ProcessHotPatchContext )
    {
      VadForHotPatchInProgress = -1073741670;
      goto LABEL_109;
    }
    if ( v66 )
    {
      v2 = 0LL;
      VadForHotPatchInProgress = MiPrepareToHotPatchVad(
                                   (__int64)ProcessHotPatchContext,
                                   (__int64)v66,
                                   (__int64)v83,
                                   v34,
                                   v54,
                                   v19,
                                   (unsigned int *)P,
                                   0LL,
                                   *(_DWORD *)(v1 + 4) & 1);
      if ( VadForHotPatchInProgress < 0 )
      {
        goto LABEL_110;
      }
      v35 = (__int64)ProcessHotPatchContext;
      v19 = v91;
    }
    v36 = P;
    v2 = 0LL;
    VadForHotPatchInProgress = MiPrepareToHotPatchVad(
                                 v35,
                                 (__int64)v64,
                                 (__int64)v84,
                                 v34,
                                 v54,
                                 v19,
                                 (unsigned int *)P,
                                 (_BYTE *)v3,
                                 1);
    if ( VadForHotPatchInProgress < 0 )
    {
      goto LABEL_110;
    }
    if ( (*(_DWORD *)(v1 + 4) & 1) != 0 )
    {
      DWORD2(v78) = 1;
      *(_QWORD *)&v78 = v83[1];
      RtlEnumerateHotPatchPatches(
        v36,
        (unsigned int *)v70,
        (__int64 (__fastcall *)(__int64, unsigned int *, _QWORD, __int64))MiDisableXfgOnPatchedFunctions,
        (__int64)&v78);
      VadForHotPatchInProgress = MiProcessPatchImageCfg((__int64)v66, v36, (unsigned int *)v70);
      if ( VadForHotPatchInProgress < 0 )
      {
        goto LABEL_110;
      }
      LODWORD(v75) = 0;
      VadForHotPatchInProgress = RtlApplyHotPatch(
                                   v84[9],
                                   v84[1],
                                   0LL,
                                   0,
                                   0LL,
                                   v55,
                                   0LL,
                                   v57,
                                   v83[9],
                                   v83[1],
                                   v83[10],
                                   HIDWORD(v83[4]),
                                   (unsigned int *)&v75,
                                   v58,
                                   v36,
                                   (unsigned int *)v70,
                                   2,
                                   v91,
                                   0LL,
                                   0LL,
                                   0LL,
                                   v59,
                                   v60,
                                   v61,
                                   v62);
      if ( VadForHotPatchInProgress < 0 )
      {
        goto LABEL_110;
      }
      v92 = 3;
    }
    v37 = *(_DWORD *)(v1 + 4);
    if ( (v37 & 2) != 0 )
    {
      if ( (v37 & 4) == 0 )
      {
        DWORD2(v78) = 0;
        *(_QWORD *)&v78 = v84[1];
        RtlEnumerateHotPatchPatches(
          P,
          (unsigned int *)v70,
          (__int64 (__fastcall *)(__int64, unsigned int *, _QWORD, __int64))MiDisableXfgOnPatchedFunctions,
          (__int64)&v78);
      }
      v2 = 0LL;
      VadForHotPatchInProgress = MiApplyImageHotPatch((__int64)v84, (__int64)v83, v3, P, (unsigned int *)v70);
      if ( VadForHotPatchInProgress < 0 )
      {
        goto LABEL_110;
      }
    }
    v38 = ProcessHotPatchContext;
    --CurrentThread->SpecialApcDisable;
    v39 = (volatile signed __int32 *)(ProcessHotPatchContext + 2);
    v40 = KeAbPreAcquire((__int64)(ProcessHotPatchContext + 2), 0LL);
    v87 = v40;
    if ( _interlockedbittestandset64(v39, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v38 + 2, (__int64 *)v40, (__int64)(v38 + 2));
      v40 = v87;
    }
    if ( v40 )
    {
      *(_BYTE *)(v40 + 18) = 1;
    }
    v56 = VadForHotPatchInProgress;
    v41 = v69;
    MiLogHotPatchOperation(
      v3,
      *(_DWORD *)(v3 + 32),
      *(_DWORD *)(v3 + 36),
      v69,
      (int *)&v72,
      &DestinationString.Length,
      v56,
      ((*(_DWORD *)(v1 + 4) >> 1) & 1) == 0);
    if ( (*(_DWORD *)(v1 + 4) & 2) != 0 )
    {
      v42 = *(UNICODE_STRING *)(v3 + 40);
      *(_QWORD *)(v3 + 56) = v72;
      *(_DWORD *)(v3 + 64) = v41;
      *(UNICODE_STRING *)(v3 + 40) = DestinationString;
      DestinationString = v42;
      if ( !*(_QWORD *)v3 )
      {
        v43 = (__int64 *)v38[1];
        if ( (_QWORD *)*v43 != v38 )
        {
          goto LABEL_107;
        }
        *(_QWORD *)v3 = v38;
        *(_QWORD *)(v3 + 8) = v43;
        *v43 = v3;
        v38[1] = v3;
      }
    }
    if ( (*(_DWORD *)(v1 + 4) & 4) == 0 )
    {
      goto LABEL_100;
    }
    v44 = *(_QWORD *)v3;
    if ( !*(_QWORD *)v3 )
    {
      goto LABEL_100;
    }
    if ( *(_QWORD *)(v44 + 8) == v3 )
    {
      v45 = *(_QWORD **)(v3 + 8);
      if ( *v45 == v3 )
      {
        *v45 = v44;
        *(_QWORD *)(v44 + 8) = v45;
        *(_QWORD *)v3 = 0LL;
LABEL_100:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v39, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v38 + 2);
        }
        KeAbPostRelease((ULONG_PTR)(v38 + 2));
        v32 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v32
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        VadForHotPatchInProgress = 0;
        v2 = 0LL;
LABEL_106:
        v46 = RunRef;
        goto LABEL_111;
      }
    }
LABEL_107:
    __fastfail(3u);
  }
  VadForHotPatchInProgress = MiGetVadForHotPatchInProgress(*(_QWORD *)(v1 + 24), 1, (__int64 *)&v66, &v92);
  if ( VadForHotPatchInProgress < 0 )
  {
    goto LABEL_110;
  }
  v10 = v66;
  v9 = ***((_QWORD ***)v66 + 9);
  v21 = *(_QWORD *)(v9 + 56);
  if ( v91 != *(_WORD *)(v21 + 48) )
  {
    VadForHotPatchInProgress = -1073741621;
LABEL_35:
    if ( v10 )
    {
      MiUnlockVad((__int64)CurrentThread, (__int64)v10);
    }
    if ( VadForHotPatchInProgress < 0 )
    {
      goto LABEL_110;
    }
    goto LABEL_106;
  }
  LODWORD(v72) = *(_DWORD *)(v21 + 60);
  HIDWORD(v72) = *(_DWORD *)(v21 + 72);
  v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 24), -1LL, -1LL);
  v23 = (__int64 *)*((_QWORD *)v10 + 9);
  v80 = v22;
  v2 = *v23;
  MiReferenceMappedControlArea(*v23);
  MiUnlockVad((__int64)CurrentThread, (__int64)v66);
  if ( qword_140C37A40 )
  {
    LOBYTE(v24) = 8;
    LOBYTE(v25) = v88;
    v26 = qword_140C37A40(v25, v24);
    v27 = 8;
    if ( v26 )
    {
      v27 = v88;
    }
    LOBYTE(v68) = v27;
  }
  VadForHotPatchInProgress = MiGetAllRegisteredPatches((__int64)v76, v65, SHIDWORD(v65), (UNICODE_STRING **)&v71);
  if ( VadForHotPatchInProgress < 0 )
  {
    goto LABEL_110;
  }
  v28 = (UNICODE_STRING *)v71;
  VadForHotPatchInProgress = 0;
  v89 = (UNICODE_STRING *)v71;
  if ( !v71 )
  {
    goto LABEL_56;
  }
  v29 = v68;
  while ( 1 )
  {
    v30 = MiOpenHotPatchFile(v28 + 2, 0, v29, &Handle, &Object, v82, 0LL);
    if ( v30 < 0 )
    {
      if ( VadForHotPatchInProgress >= 0 )
      {
        VadForHotPatchInProgress = v30;
      }
      goto LABEL_51;
    }
    v31 = Object;
    if ( MiSectionControlArea((__int64)Object) == v2 )
    {
      break;
    }
    MiUnmapImageInSystemSpace(v82);
    *(_QWORD *)&v82[0] = 0LL;
    ObfDereferenceObject(v31);
    Object = 0LL;
    ObCloseHandle(Handle, 0);
    Handle = 0LL;
    v28 = v89;
LABEL_51:
    v28 = *(UNICODE_STRING **)&v28->Length;
    v89 = v28;
    if ( !v28 )
    {
      goto LABEL_54;
    }
  }
  v28 = v89;
LABEL_54:
  v1 = a1;
  if ( !v28 )
  {
    if ( VadForHotPatchInProgress >= 0 )
    {
LABEL_56:
      VadForHotPatchInProgress = -1073740588;
    }
    goto LABEL_110;
  }
  MiDereferenceControlAreaBySection(v2, 1u);
  v2 = 0LL;
  DestinationString = v28[2];
  RtlInitUnicodeString(v28 + 2, 0LL);
  if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
  {
    v32 = v92 == 0;
  }
  else
  {
    v32 = v92 == 3;
  }
  if ( !v32 )
  {
    VadForHotPatchInProgress = -1073700861;
    goto LABEL_110;
  }
  VadForHotPatchInProgress = MiCaptureHotPatchInfo(
                               (__int64)v82,
                               v79,
                               *(_DWORD *)(v3 + 32),
                               *(_DWORD *)(v3 + 36),
                               v91,
                               (unsigned int **)&P,
                               &v70);
  if ( VadForHotPatchInProgress >= 0 )
  {
    v33 = *((_DWORD *)P + 2);
    v69 = v33;
    if ( (qword_140C69940 & 2) == 0 || *(_DWORD *)(v3 + 64) < v33 )
    {
      v19 = v91;
      goto LABEL_66;
    }
LABEL_11:
    VadForHotPatchInProgress = -1073740758;
  }
LABEL_110:
  MiLogHotPatchOperationStatus(v65, HIDWORD(v65), &DestinationString, VadForHotPatchInProgress, 0);
  v46 = v76 + 139;
LABEL_111:
  v47 = v64;
  if ( v64 )
  {
    MiLockVad((__int64)CurrentThread, (__int64)v64);
    MiSetVadFlags((__int64)v47, 4LL, v63);
    if ( v3 )
    {
      *(_DWORD *)(v3 + 68) &= ~1u;
      v3 &= -(__int64)((*(_DWORD *)(v3 + 68) & 2) != 0);
    }
    MiUnlockAndDereferenceVad(v64);
  }
  v48 = v66;
  if ( v66 )
  {
    MiLockVad((__int64)CurrentThread, (__int64)v66);
    MiSetVadFlags((__int64)v48, 4LL, v92);
    MiUnlockAndDereferenceVad(v48);
  }
  if ( v3 )
  {
    MiDeleteHotPatchEntry((char *)v3);
  }
  MiReleaseHotPatchResources((__int64)v84, v9);
  MiReleaseHotPatchResources((__int64)v83, v49);
  if ( (v4 & 1) != 0 )
  {
    ExReleaseRundownProtection_0(v46);
  }
  if ( *(_QWORD *)&v82[0] )
  {
    MiUnmapImageInSystemSpace(v82);
  }
  if ( v2 )
  {
    MiDereferenceControlAreaBySection(v2, 1u);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v71 )
  {
    do
    {
      v50 = v71;
      v52 = (UNICODE_STRING *)((char *)v71 + 32);
      v71 = *(PVOID *)v71;
      v51 = v71;
      RtlFreeUnicodeString(v52);
      ExFreePoolWithTag(v50, 0);
    }
    while ( v51 );
  }
  RtlFreeUnicodeString(&DestinationString);
  return (unsigned int)VadForHotPatchInProgress;
}

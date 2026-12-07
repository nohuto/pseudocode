/*
 * XREFs of ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEAD@Z
 * Callers:
 *     ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEAD@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendCddGdiCommand@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEBU_D3DKMT_RENDER@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkCddGdiCommand(struct _DXGKCDD_SUBMITRENDERTOHWQUEUE *a1, char *a2, __int64 a3)
{
  const struct _D3DKMT_RENDER *v4; // r12
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v9; // rdx
  struct DXGPROCESS *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r14
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rsi
  D3DKMT_HANDLE hDevice; // edi
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned int v23; // eax
  D3DKMT_HANDLE v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // esi
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  struct DXGHWQUEUE *v33; // r14
  __int64 v34; // r8
  __int64 v36; // rdx
  int v37; // ecx
  __int64 v38; // rdi
  signed __int64 v39; // rax
  signed __int64 v40; // rtt
  __int64 v41; // r9
  bool v42; // zf
  struct DXGDEVICE **v43; // r15
  __int64 v44; // r13
  _KEVENT *v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  struct DXGDEVICE *v48; // r12
  __int64 v49; // rbx
  struct _D3DKMT_RENDER *v50; // rcx
  char v51; // si
  unsigned int BroadcastContextCount; // eax
  __int64 v53; // rbx
  __int64 v54; // r9
  unsigned __int64 v55; // r8
  _BYTE *Pool2; // rax
  PVOID v57; // rcx
  __int64 v58; // rbx
  _BYTE *v59; // rcx
  void *v60; // rsi
  __int64 v61; // r8
  __int64 v62; // r8
  _QWORD *v63; // rcx
  unsigned __int64 v64; // rbx
  DXGCONTEXT *v65; // r13
  struct DXGADAPTER *v66; // rbx
  struct DXGDEVICE *v67; // rdx
  volatile signed __int64 *v68; // rcx
  volatile signed __int64 *v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // r8
  char *v72; // rbx
  __int64 v73; // rax
  bool v74; // r15
  struct _D3DKMT_RENDER *v75; // rcx
  D3DDDI_ALLOCATIONLIST *pNewAllocationList; // rdi
  unsigned __int64 AllocationCount; // rsi
  _EX_RUNDOWN_REF **v78; // rbx
  int v79; // eax
  int v80; // r14d
  int v81; // eax
  struct DXGPROCESS *v82; // rax
  __int64 v83; // r12
  struct DXGADAPTER *v84; // rcx
  struct DXGADAPTER *v85; // rcx
  unsigned __int64 *v86; // rcx
  CSERIALIZEDWORKQUEUE ****v87; // rcx
  _QWORD *v88; // rcx
  unsigned __int64 i; // rbx
  unsigned __int64 *v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  int v100; // r9d
  signed __int64 v101; // rax
  signed __int64 v102; // rtt
  int v103; // r9d
  int v104; // eax
  unsigned int v105; // ebx
  struct DXGPROCESS *v106; // rax
  unsigned int v107; // eax
  _QWORD *v108; // r15
  __int64 *v109; // rdx
  int v110; // esi
  int v111; // r10d
  __int64 v112; // r8
  _QWORD *v113; // rcx
  __int64 v114; // rbx
  const wchar_t *v115; // r9
  int v116; // eax
  char *v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rbx
  struct DXGDEVICE *v120; // rax
  __int64 v121; // r9
  char *v122; // rdx
  __int64 v123; // rax
  __int64 v124; // rdi
  struct DXGDEVICE *v125; // rbx
  __int64 v126; // rax
  __int64 v127; // r9
  char *v128; // rdx
  __int64 v129; // rbx
  __int64 v130; // rax
  __int64 v131; // r9
  char *v132; // rdx
  char v133; // [rsp+58h] [rbp-B0h]
  char *v134; // [rsp+60h] [rbp-A8h] BYREF
  struct DXGPROCESS *v135; // [rsp+68h] [rbp-A0h]
  struct DXGDEVICE **v136; // [rsp+70h] [rbp-98h]
  PVOID v137; // [rsp+78h] [rbp-90h]
  __int64 v138; // [rsp+80h] [rbp-88h]
  struct _D3DKMT_RENDER *v139[2]; // [rsp+88h] [rbp-80h] BYREF
  void *Base; // [rsp+98h] [rbp-70h]
  _BYTE v141[32]; // [rsp+A0h] [rbp-68h] BYREF
  size_t NumOfElements; // [rsp+C0h] [rbp-48h]
  __int16 v143; // [rsp+C8h] [rbp-40h]
  __int64 v144; // [rsp+D0h] [rbp-38h] BYREF
  struct DXGADAPTER *v145; // [rsp+D8h] [rbp-30h]
  char v146; // [rsp+E0h] [rbp-28h]
  int v147; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v148; // [rsp+F0h] [rbp-18h]
  char v149; // [rsp+F8h] [rbp-10h]
  PVOID v150; // [rsp+100h] [rbp-8h]
  _BYTE v151[32]; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v152; // [rsp+128h] [rbp+20h]
  void *Src; // [rsp+130h] [rbp+28h]
  _BYTE v154[32]; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v155; // [rsp+158h] [rbp+50h]
  _BYTE v156[8]; // [rsp+160h] [rbp+58h] BYREF
  __int64 v157; // [rsp+168h] [rbp+60h]
  char v158; // [rsp+170h] [rbp+68h]
  _BYTE v159[8]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v160; // [rsp+180h] [rbp+78h]
  char v161; // [rsp+188h] [rbp+80h]
  _BYTE v162[8]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v163; // [rsp+198h] [rbp+90h]
  char v164; // [rsp+1A0h] [rbp+98h]
  _QWORD v165[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v166[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  PVOID P; // [rsp+1C8h] [rbp+C0h]
  struct DXGALLOCATION *v168[32]; // [rsp+1D0h] [rbp+C8h] BYREF
  int v169; // [rsp+2D0h] [rbp+1C8h]
  _BYTE v170[8]; // [rsp+2D8h] [rbp+1D0h] BYREF
  _BYTE v171[8]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v172; // [rsp+2E8h] [rbp+1E0h]
  struct DXGADAPTER *v173; // [rsp+2F0h] [rbp+1E8h]
  char v174; // [rsp+2F8h] [rbp+1F0h]
  char *v175; // [rsp+300h] [rbp+1F8h]
  char v176[24]; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v177[8]; // [rsp+320h] [rbp+218h] BYREF
  __int64 v178; // [rsp+328h] [rbp+220h]
  struct DXGADAPTER *v179; // [rsp+330h] [rbp+228h]
  char v180; // [rsp+338h] [rbp+230h]
  __int64 v181; // [rsp+340h] [rbp+238h]
  struct DXGDEVICE *v182; // [rsp+360h] [rbp+258h]
  char v183; // [rsp+368h] [rbp+260h]
  PERESOURCE *v184; // [rsp+378h] [rbp+270h] BYREF
  _BYTE v185[64]; // [rsp+380h] [rbp+278h] BYREF
  _BYTE v186[88]; // [rsp+3C0h] [rbp+2B8h] BYREF
  PERESOURCE *v187; // [rsp+418h] [rbp+310h] BYREF
  _BYTE v188[64]; // [rsp+420h] [rbp+318h] BYREF
  _BYTE v189[88]; // [rsp+460h] [rbp+358h] BYREF
  PERESOURCE *v190; // [rsp+4B8h] [rbp+3B0h] BYREF
  _BYTE v191[64]; // [rsp+4C0h] [rbp+3B8h] BYREF
  _BYTE v192[88]; // [rsp+500h] [rbp+3F8h] BYREF
  _BYTE v193[8]; // [rsp+558h] [rbp+450h] BYREF
  _BYTE v194[64]; // [rsp+560h] [rbp+458h] BYREF
  _BYTE v195[88]; // [rsp+5A0h] [rbp+498h] BYREF

  v134 = a2;
  v147 = -1;
  v148 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v149 = 1;
    v147 = 3020;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3020);
    }
  }
  else
  {
    v149 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v147, 3020);
  v4 = (const struct _D3DKMT_RENDER *)((char *)a1 + 8);
  v139[0] = (struct _D3DKMT_RENDER *)((char *)a1 + 8);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess
    || (v11 = *(_DWORD *)(ProcessDxgProcess + 424) >> 7, (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) != 0) )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v12 = *((_QWORD *)Current + 3);
      v135 = (struct DXGPROCESS *)v12;
      if ( v12 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v135 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      v12 = (__int64)v135;
      if ( v135 )
      {
        goto LABEL_6;
      }
      WdLogSingleEntry1(2LL, 2923LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v135 = v10;
  v12 = (__int64)v10;
  if ( !v10 )
  {
    v96 = PsGetCurrentProcess(v11, v9);
    v28 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, v96);
    v99 = PsGetCurrentProcess(v98, v97);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v99,
      0LL,
      0LL,
      0LL);
    goto LABEL_23;
  }
LABEL_6:
  v13 = *(_DWORD *)a1;
  if ( v12 != -248 && *(struct _KTHREAD **)(v12 + 256) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1453LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1453LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)(v12 + 248), 0) )
  {
    if ( bTracingEnabled )
    {
      v100 = *(_DWORD *)(v12 + 272);
      if ( v100 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventBlockThread, v15, v100);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(v12 + 248), 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 264));
  v16 = (v13 >> 6) & 0xFFFFFF;
  if ( v16 >= *(_DWORD *)(v12 + 296) )
  {
    goto LABEL_26;
  }
  v17 = *(_QWORD *)(v12 + 280) + 16LL * v16;
  if ( ((v13 >> 25) & 0x60) != (*(_BYTE *)(v17 + 8) & 0x60) )
  {
    goto LABEL_26;
  }
  if ( (*(_DWORD *)(v17 + 8) & 0x2000) != 0 )
  {
    goto LABEL_26;
  }
  v18 = *(_DWORD *)(v17 + 8) & 0x1F;
  if ( !v18 )
  {
    goto LABEL_26;
  }
  if ( v18 != 15 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_26;
  }
  v19 = *(_QWORD *)v17;
  v137 = (PVOID)v19;
  if ( !v19 )
  {
    goto LABEL_16;
  }
  _m_prefetchw((const void *)(v19 + 104));
  v101 = *(_QWORD *)(v19 + 104);
  if ( !v101 )
  {
LABEL_26:
    v137 = 0LL;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v102 = v101;
    v101 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 104), v101 + 1, v101);
    if ( v102 == v101 )
    {
      break;
    }
    if ( !v101 )
    {
      goto LABEL_26;
    }
  }
LABEL_16:
  _InterlockedDecrement((volatile signed __int32 *)(v12 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 248), 0);
  KeLeaveCriticalRegion();
  hDevice = v4->hDevice;
  if ( v12 != -248 && *(struct _KTHREAD **)(v12 + 256) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1453LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1453LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)(v12 + 248), 0) )
  {
    if ( bTracingEnabled )
    {
      v103 = *(_DWORD *)(v12 + 272);
      if ( v103 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, v103);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(v12 + 248), 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 264));
  v23 = (hDevice >> 6) & 0xFFFFFF;
  if ( v23 < *(_DWORD *)(v12 + 296) )
  {
    v36 = *(_QWORD *)(v12 + 280) + 16LL * v23;
    if ( ((hDevice >> 25) & 0x60) == (*(_BYTE *)(v36 + 8) & 0x60) && (*(_DWORD *)(v36 + 8) & 0x2000) == 0 )
    {
      v37 = *(_DWORD *)(v36 + 8) & 0x1F;
      if ( v37 )
      {
        if ( v37 == 7 )
        {
          v38 = *(_QWORD *)v36;
          if ( *(_QWORD *)v36 )
          {
            _m_prefetchw((const void *)(v38 + 32));
            v39 = *(_QWORD *)(v38 + 32);
            if ( v39 )
            {
              while ( 1 )
              {
                v40 = v39;
                v39 = _InterlockedCompareExchange64((volatile signed __int64 *)(v38 + 32), v39 + 1, v39);
                if ( v40 == v39 )
                {
                  break;
                }
                if ( !v39 )
                {
                  goto LABEL_21;
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v12 + 264));
              ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 248), 0);
              KeLeaveCriticalRegion();
              v42 = *(_BYTE *)(v38 + 442) == 0;
              v43 = (struct DXGDEVICE **)(v38 + 16);
              v44 = *(_QWORD *)(v38 + 16);
              v138 = v44;
              v136 = (struct DXGDEVICE **)(v38 + 16);
              if ( !v42 )
              {
                COREDEVICEACCESS::COREDEVICEACCESS((__int64)v193, v44, 0, v41, 0);
                v104 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v193, 0LL);
                v105 = v104;
                if ( v104 >= 0 )
                {
                  v105 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCddGdiCommand(
                           (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)*v43 + 2) + 16LL) + 4472LL),
                           (struct DXGPROCESS *)v12,
                           (struct DXGCONTEXT *)v38,
                           v4);
                }
                else
                {
                  WdLogSingleEntry3(4LL, v104, v38, v12);
                }
                COREACCESS::~COREACCESS((COREACCESS *)v195);
                COREACCESS::~COREACCESS((COREACCESS *)v194);
                v28 = v105;
LABEL_128:
                if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  v119 = (__int64)*v43;
                  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v139, *v43);
                  v120 = *v43;
                  v158 = 0;
                  v157 = *(_QWORD *)(*((_QWORD *)v120 + 2) + 16LL);
                  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v156);
                  COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v184, v119, 2, v121, 0);
                  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v184, v122);
                  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v119 + 16) + 16LL) + 200LL) != 4 )
                  {
                    DXGDEVICE::DestroyContext((DXGDEVICE *)v119, (struct DXGCONTEXT *)v38, &v184);
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v186);
                  COREACCESS::~COREACCESS((COREACCESS *)v185);
                  if ( v158 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v156);
                  }
                  if ( v139[0] )
                  {
                    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v139);
                  }
                  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v119 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
                    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v119 + 16), (struct DXGDEVICE *)v119);
                  }
                }
                goto LABEL_22;
              }
              v45 = *(_KEVENT **)(v44 + 16);
              if ( !KeReadStateEvent(v45 + 5) )
              {
                KeWaitForSingleObject(&v45[5], Executive, 0, 0, 0LL);
              }
              KeEnterCriticalRegion();
              if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v44 + 136), 0) )
              {
                DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v44 + 16) + 16LL));
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v91, &EventBlockThread, v92, 40);
                }
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v44 + 136), 1u);
                DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v44 + 16) + 16LL));
              }
              v48 = *v43;
              v49 = *(_QWORD *)(*((_QWORD *)*v43 + 2) + 16LL);
              if ( *(_BYTE *)(v49 + 2838) )
              {
                v106 = DXGPROCESS::GetCurrent(v47, v46);
                v50 = v139[0];
                if ( (*((_DWORD *)v106 + 106) & 0x180) == 0
                  && (*(_DWORD *)&v139[0]->Flags & 0x40) == 0
                  && *(int *)(v49 + 2552) >= 0x2000 )
                {
                  v107 = *(_DWORD *)(v49 + 288);
                  if ( v107 > 1 )
                  {
                    v51 = 1;
                    v139[0]->BroadcastContextCount = v107 - 1;
LABEL_43:
                    BroadcastContextCount = v50->BroadcastContextCount;
                    v133 = v51;
                    v53 = BroadcastContextCount + 1;
                    if ( BroadcastContextCount > 0x40 )
                    {
                      v28 = -1073741811;
                      WdLogSingleEntry2(3LL, v38, -1073741811LL);
LABEL_127:
                      ExReleaseResourceLite(*(PERESOURCE *)(v44 + 136));
                      KeLeaveCriticalRegion();
                      goto LABEL_128;
                    }
                    v54 = 0LL;
                    Src = 0LL;
                    v155 = 0;
                    if ( (unsigned int)v53 > 4 )
                    {
                      v55 = (unsigned int)v53;
                      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v53 < 8 )
                      {
                        goto LABEL_49;
                      }
                      Src = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v53, 'KgxD');
                    }
                    else
                    {
                      Src = v154;
                      memset(v154, 0, 8 * v53);
                    }
                    v54 = 0LL;
                    v155 = v53;
                    v55 = (unsigned int)v53;
LABEL_49:
                    if ( !Src )
                    {
                      WdLogSingleEntry1(3LL, 2871LL);
                      v28 = -1073741801;
LABEL_125:
                      if ( Src != v154 && Src )
                      {
                        ExFreePoolWithTag(Src, 0);
                      }
                      Src = 0LL;
                      v155 = 0;
                      goto LABEL_127;
                    }
                    v150 = 0LL;
                    v152 = 0;
                    if ( (unsigned int)v53 > 4 )
                    {
                      if ( 0xFFFFFFFFFFFFFFFFuLL / v55 < 8 )
                      {
                        goto LABEL_172;
                      }
                      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v55, 'KgxD');
                      v150 = Pool2;
                    }
                    else
                    {
                      Pool2 = v151;
                      v150 = v151;
                      if ( !(_DWORD)v53 )
                      {
                        goto LABEL_54;
                      }
                      memset(v151, 0, 8 * v55);
                      Pool2 = v150;
                    }
                    v54 = 0LL;
LABEL_54:
                    v152 = v53;
                    if ( Pool2 )
                    {
                      v57 = v137;
                      *(_QWORD *)Src = v38;
                      if ( v57 )
                      {
                        *(_QWORD *)v150 = v57;
                      }
                      if ( v51 )
                      {
                        v108 = Src;
                        v109 = (__int64 *)*((_QWORD *)v48 + 62);
                        v110 = 0;
                        v111 = 0;
                        while ( v109 != (__int64 *)((char *)v48 + 496) && v109 )
                        {
                          v112 = *((unsigned int *)v109 + 100);
                          if ( (unsigned int)v112 >= (unsigned int)v53 )
                          {
                            v114 = 2910LL;
                            WdLogSingleEntry2(2LL, v38, 2910LL);
                            v115 = L"0x%I64x fails as context physical adapter index is invalid";
                            goto LABEL_189;
                          }
                          if ( ((1 << v112) & v110) != 0 )
                          {
                            v114 = 2917LL;
                            WdLogSingleEntry2(2LL, v38, 2917LL);
                            v115 = L"0x%I64x fails as context for the same physical adapter is specified";
LABEL_189:
                            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v115, v38, v114, 0LL, 0LL, 0LL);
                            v43 = v136;
                            v28 = -1073741811;
                            goto LABEL_123;
                          }
                          v110 |= 1 << v112;
                          v108[v112] = v109;
                          if ( (*((_DWORD *)v109 + 101) & 0x10) != 0 )
                          {
                            if ( (__int64 *)v109[51] != v109 + 51 )
                            {
                              v54 = v109[51];
                            }
                            v113 = v150;
                            if ( (unsigned int)v112 < v152 )
                            {
                              v113 = (char *)v150 + 8 * v112;
                            }
                            *v113 = v54;
                            v54 = 0LL;
                          }
                          v109 = (__int64 *)*v109;
                          ++v111;
                        }
                        if ( v111 != (_DWORD)v53 )
                        {
                          v114 = 2940LL;
                          WdLogSingleEntry2(2LL, v38, 2940LL);
                          v115 = L"0x%I64x fails as to few contexts are in the device";
                          goto LABEL_189;
                        }
                        v12 = (__int64)v135;
                        v43 = v136;
                      }
                      v58 = v155;
                      v59 = 0LL;
                      v60 = Src;
                      Base = 0LL;
                      LODWORD(NumOfElements) = 0;
                      if ( v155 > 4 )
                      {
                        v61 = 0LL;
                        if ( 0xFFFFFFFFFFFFFFFFuLL / v155 < 8 )
                        {
                          goto LABEL_62;
                        }
                        v59 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v155, 'KgxD');
                        Base = v59;
                      }
                      else
                      {
                        v59 = v141;
                        Base = v141;
                        if ( v155 )
                        {
                          memset(v141, 0, 8LL * v155);
                          v59 = Base;
                        }
                      }
                      LODWORD(NumOfElements) = v58;
                      v61 = v58;
LABEL_62:
                      v143 = 1;
                      if ( !v59 )
                      {
                        goto LABEL_227;
                      }
                      memmove(v59, v60, 8 * v61);
                      qsort(
                        Base,
                        (unsigned int)NumOfElements,
                        8uLL,
                        (int (__cdecl *)(const void *, const void *))DxgkComparePointers);
                      v62 = 1LL;
                      v63 = Base;
                      if ( (unsigned int)NumOfElements > 1uLL )
                      {
                        while ( *((_QWORD *)Base + v62) != *((_QWORD *)Base + v62 - 1) )
                        {
                          if ( ++v62 >= (unsigned __int64)(unsigned int)NumOfElements )
                          {
                            v64 = 0LL;
                            goto LABEL_65;
                          }
                        }
                      }
                      else
                      {
                        v64 = 0LL;
                        if ( (_DWORD)NumOfElements )
                        {
LABEL_65:
                          while ( 1 )
                          {
                            DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(v63[v64++] + 448LL));
                            if ( v64 >= (unsigned int)NumOfElements )
                            {
                              break;
                            }
                            v63 = Base;
                          }
                        }
                        v63 = Base;
                        v143 = 256;
                      }
                      v65 = (DXGCONTEXT *)v38;
                      if ( !v63 )
                      {
LABEL_227:
                        WdLogSingleEntry1(3LL, 2951LL);
                        v28 = -1073741801;
LABEL_116:
                        v88 = Base;
                        if ( Base )
                        {
                          if ( !(_BYTE)v143 )
                          {
                            if ( HIBYTE(v143) )
                            {
                              for ( i = 0LL; i < (unsigned int)NumOfElements; v88 = Base )
                              {
                                v90 = (unsigned __int64 *)(v88[i] + 448LL);
                                v90[1] = 0LL;
                                ExReleasePushLockExclusiveEx(v90, 0);
                                KeLeaveCriticalRegion();
                                ++i;
                              }
                            }
                          }
                        }
                        if ( v88 != (_QWORD *)v141 && v88 )
                        {
                          ExFreePoolWithTag(v88, 0);
                        }
                        v44 = v138;
                        Base = 0LL;
                        LODWORD(NumOfElements) = 0;
                        goto LABEL_123;
                      }
                      v145 = *(struct DXGADAPTER **)(*((_QWORD *)v48 + 2) + 16LL);
                      _InterlockedIncrement64((volatile signed __int64 *)v145 + 3);
                      v66 = v145;
                      v144 = -1LL;
                      KeEnterCriticalRegion();
                      ExAcquirePushLockSharedEx((PULONG_PTR)v66 + 17, 0);
                      _InterlockedIncrement((volatile signed __int32 *)v66 + 38);
                      v146 = 1;
                      v67 = *v43;
                      v68 = *(volatile signed __int64 **)(*((_QWORD *)*v43 + 2) + 16LL);
                      v173 = (struct DXGADAPTER *)v68;
                      v174 = 0;
                      v175 = 0LL;
                      if ( v68 )
                      {
                        _InterlockedIncrement64(v68 + 3);
                        v172 = -1LL;
                      }
                      v69 = *(volatile signed __int64 **)(*((_QWORD *)v67 + 2) + 16LL);
                      v179 = (struct DXGADAPTER *)v69;
                      v180 = 0;
                      v181 = 0LL;
                      if ( v69 )
                      {
                        _InterlockedIncrement64(v69 + 3);
                        v178 = -1LL;
                      }
                      v182 = v67;
                      v183 = 0;
                      if ( v174 )
                      {
                        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v171, 0LL, 0LL);
                      }
                      if ( KeGetCurrentThread() == *((struct _KTHREAD **)v173 + 23) )
                      {
                        v72 = v134;
                      }
                      else
                      {
                        if ( !KeReadStateEvent((PRKEVENT)v173 + 2) )
                        {
                          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                          {
                            McTemplateK0q_EtwWriteTransfer(v70, &EventBlockThread, v71, 72);
                          }
                          KeWaitForSingleObject((char *)v173 + 48, Executive, 0, 0, 0LL);
                        }
                        v72 = v134;
                        DXGADAPTER::AcquireCoreResourceShared(v173, v134);
                      }
                      v175 = 0LL;
                      if ( v72 )
                      {
                        v116 = RtlStringCbCopyA(v176, 17LL, v72);
                        v117 = v176;
                        if ( v116 < 0 )
                        {
                          v117 = v175;
                        }
                        v175 = v117;
                      }
                      v174 = 1;
                      if ( *((_DWORD *)v182 + 152) != 1 )
                      {
                        COREACCESS::Release((COREACCESS *)v171);
                        if ( v183 )
                        {
                          COREACCESS::Release((COREACCESS *)v177);
                        }
                        WdLogSingleEntry3(4LL, -1073741130LL, v38, v12);
                        v28 = -1073741130;
                        goto LABEL_101;
                      }
                      v73 = *(_QWORD *)(*((_QWORD *)*v43 + 2) + 16LL);
                      v74 = *(int *)(v73 + 2552) >= 0x2000 || *(_BYTE *)(v73 + 2852);
                      v75 = v139[0];
                      if ( (*(_DWORD *)&v139[0]->Flags & 0x20) != 0 )
                      {
                        pNewAllocationList = v139[0]->pNewAllocationList;
                      }
                      else
                      {
                        pNewAllocationList = *(D3DDDI_ALLOCATIONLIST **)(v38 + 88);
                      }
                      AllocationCount = v139[0]->AllocationCount;
                      LODWORD(v134) = v139[0]->AllocationCount;
                      v78 = 0LL;
                      P = 0LL;
                      v169 = 0;
                      if ( !v74 )
                      {
                        goto LABEL_90;
                      }
                      if ( (unsigned int)AllocationCount > 0x20 )
                      {
                        if ( 0xFFFFFFFFFFFFFFFFuLL / AllocationCount < 8 )
                        {
                          goto LABEL_214;
                        }
                        v78 = (_EX_RUNDOWN_REF **)ExAllocatePool2(POOL_FLAG_PAGED, 8 * AllocationCount, 'KgxD');
                        P = v78;
                      }
                      else
                      {
                        v78 = (_EX_RUNDOWN_REF **)v168;
                        P = v168;
                        if ( (_DWORD)AllocationCount )
                        {
                          memset(v168, 0, 8LL * (unsigned int)AllocationCount);
                          v78 = (_EX_RUNDOWN_REF **)P;
                        }
                      }
                      v169 = AllocationCount;
                      if ( v78 )
                      {
                        v79 = DxgkReferenceAllocationList(
                                (unsigned int *)&v134,
                                pNewAllocationList,
                                (struct DXGALLOCATION **)v78,
                                0LL);
                        AllocationCount = (unsigned int)v134;
                        v80 = v79;
                        if ( v79 < 0 )
                        {
                          v82 = v135;
LABEL_93:
                          v38 = (__int64)v65;
                          v83 = (__int64)v82;
                          if ( (_DWORD)AllocationCount )
                          {
                            do
                            {
                              if ( *v78 )
                              {
                                ExReleaseRundownProtection(*v78 + 11);
                              }
                              ++v78;
                              --AllocationCount;
                            }
                            while ( AllocationCount );
                          }
LABEL_97:
                          if ( v80 < 0 )
                          {
                            switch ( v80 )
                            {
                              case -1073741811:
                              case -1073741592:
                                WdLogSingleEntry3(2LL, v80, v38, v83);
                                DxgkLogInternalTriageEvent(
                                  0LL,
                                  0x40000LL,
                                  0xFFFFFFFFLL,
                                  L"0x%I64x RenderKm failed 0x%I64x 0x%I64x",
                                  v80,
                                  v38,
                                  v83,
                                  0LL,
                                  0LL);
                                goto LABEL_98;
                              case -1071775482:
                                v118 = -1071775482LL;
                                break;
                              case -1071774910:
                                goto LABEL_98;
                              default:
                                v118 = v80;
                                break;
                            }
                            WdLogSingleEntry3(4LL, v118, v38, v83);
                          }
LABEL_98:
                          v28 = v80;
                          goto LABEL_99;
                        }
                        v75 = v139[0];
LABEL_90:
                        if ( v133 )
                        {
                          v81 = DXGCONTEXT::RenderKmLda(
                                  v75,
                                  (struct COREDEVICEACCESS *)v170,
                                  (struct DXGCONTEXT **)Src,
                                  (struct DXGALLOCATION **)v78,
                                  (struct DXGHWQUEUE **)v150);
                        }
                        else
                        {
                          v81 = DXGCONTEXT::Render(
                                  v65,
                                  v75,
                                  (__int64)v170,
                                  (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v144,
                                  (struct DXGCONTEXT **)Src,
                                  (struct DXGALLOCATION **)v78,
                                  (struct DXGHWQUEUE **)v150);
                        }
                        v80 = v81;
                        v82 = v135;
                        v83 = (__int64)v135;
                        v38 = (__int64)v65;
                        if ( !v74 )
                        {
                          goto LABEL_97;
                        }
                        goto LABEL_93;
                      }
LABEL_214:
                      WdLogSingleEntry1(3LL, 2991LL);
                      v28 = -1073741801;
                      v38 = (__int64)v65;
LABEL_99:
                      if ( P != v168 && P )
                      {
                        ExFreePoolWithTag(P, 0);
                      }
                      v43 = v136;
                      P = 0LL;
                      v169 = 0;
LABEL_101:
                      v84 = v179;
                      if ( v179 )
                      {
                        if ( v180 )
                        {
                          COREACCESS::Release((COREACCESS *)v177);
                          v84 = v179;
                        }
                        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v84 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                        {
                          DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v84 + 2), v84);
                        }
                      }
                      v85 = v173;
                      if ( v173 )
                      {
                        if ( v174 )
                        {
                          v174 = 0;
                          v85 = v173;
                          if ( KeGetCurrentThread() != *((struct _KTHREAD **)v173 + 23) )
                          {
                            DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v173, v175);
                            v85 = v173;
                          }
                          v175 = 0LL;
                        }
                        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v85 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                        {
                          DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v85 + 2), v85);
                        }
                      }
                      if ( v146 )
                      {
                        v86 = (unsigned __int64 *)((char *)v145 + 136);
                        v146 = 0;
                        _InterlockedDecrement((volatile signed __int32 *)v145 + 38);
                        ExReleasePushLockSharedEx(v86, 0);
                        KeLeaveCriticalRegion();
                        v87 = (CSERIALIZEDWORKQUEUE ****)v145;
                        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v145 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                        {
                          DXGGLOBAL::DestroyAdapter(v87[2], (struct DXGADAPTER *)v87);
                        }
                      }
                      goto LABEL_116;
                    }
LABEL_172:
                    WdLogSingleEntry1(3LL, 2878LL);
                    v28 = -1073741801;
LABEL_123:
                    if ( v150 != v151 && v150 )
                    {
                      ExFreePoolWithTag(v150, 0);
                    }
                    v150 = 0LL;
                    v152 = 0;
                    goto LABEL_125;
                  }
                }
              }
              else
              {
                v50 = v139[0];
              }
              v51 = 0;
              v135 = (struct DXGPROCESS *)v12;
              goto LABEL_43;
            }
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
  }
LABEL_21:
  _InterlockedDecrement((volatile signed __int32 *)(v12 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 248), 0);
  KeLeaveCriticalRegion();
  v24 = v4->hDevice;
  v27 = PsGetCurrentProcess(v26, v25);
  v28 = -1073741811;
  WdLogSingleEntry3(2LL, -1073741811LL, v27, v24);
  v29 = v4->hDevice;
  v32 = PsGetCurrentProcess(v31, v30);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
    -1073741811LL,
    v32,
    v29,
    0LL,
    0LL);
LABEL_22:
  v33 = (struct DXGHWQUEUE *)v137;
  if ( v137 )
  {
    v123 = _InterlockedDecrement64((volatile signed __int64 *)v137 + 13);
    if ( v123 >= 0 )
    {
      if ( !v123 )
      {
        v124 = *((_QWORD *)v33 + 2);
        v125 = *(struct DXGDEVICE **)(v124 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v165, v125);
        v126 = *((_QWORD *)v125 + 2);
        v161 = 0;
        v160 = *(_QWORD *)(v126 + 16);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v159);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v187, (__int64)v125, 2, v127, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v187, v128);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v125 + 2) + 16LL) + 200LL) != 4 )
        {
          DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v124, v33, &v187);
        }
        COREACCESS::~COREACCESS((COREACCESS *)v189);
        COREACCESS::~COREACCESS((COREACCESS *)v188);
        if ( v161 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v159);
        }
        if ( v165[0] )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v165);
        }
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v124 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          v129 = *(_QWORD *)(v124 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v166,
            (struct DXGDEVICE *)v129);
          v130 = *(_QWORD *)(v124 + 16);
          v164 = 0;
          v163 = *(_QWORD *)(*(_QWORD *)(v130 + 16) + 16LL);
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v162);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v190, v129, 2, v131, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v190, v132);
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v129 + 16) + 16LL) + 200LL) != 4 )
          {
            DXGDEVICE::DestroyContext((DXGDEVICE *)v129, (struct DXGCONTEXT *)v124, &v190);
          }
          COREACCESS::~COREACCESS((COREACCESS *)v192);
          COREACCESS::~COREACCESS((COREACCESS *)v191);
          if ( v164 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v162);
          }
          if ( v166[0] )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v166);
          }
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v129 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v129 + 16), (struct DXGDEVICE *)v129);
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, 141LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 141LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
LABEL_23:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v147);
  if ( v149 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v34, v147);
  }
  return v28;
}

/*
 * XREFs of ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAD@Z
 * Callers:
 *     ?DxgkCddSubmitPresentHistory@@YAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAD@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?SubmitCommand@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITCOMMAND@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAU_VIDMM_MULTI_ALLOC@@IE@Z
 *     DxgkPresent
 *     DxgkPresentRedirected
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U1@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@5555AEBU?$_tlgWrapSz@G@@435555555@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?DxgkQueryHostCompSurfInfo@@YAJ_JAEAIAEA_K@Z
 *     ?GetBroadcastPresentSyncObject@DXGDEVICE@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?GrowPresentHistoryBuffer@DXGPRESENTHISTORYTOKENQUEUE@@AEAAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?ReadPresentPrivateDriverData@@YAJPEAVDXGADAPTER@@IPEAXPEAPEAVCRefCountedBuffer@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEAD@Z
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@1@Z
 *     ?VmBusSendSubmitPresentHistoryToken@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@U_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCRefCountedBuffer@@PEAVDXGDEVICESYNCOBJECT@@@Z
 *     ?VmBusSendSubmitVailPresentHistoryToken@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@U_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCRefCountedBuffer@@PEAVDXGSYNCOBJECT@@PEAVDXGALLOCATION_VGPU@@I_K@Z
 *     ?vUnlock@DXGSTABLEVISRGNANDSPRITE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqxdqp_EtwWriteTransfer
 *     McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall SubmitPresentHistoryToken(
        struct _D3DKMT_PRESENTHISTORYTOKEN *a1,
        struct COREDEVICEACCESS *a2,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a3,
        struct CWin32kLocks *a4,
        char a5,
        union _LARGE_INTEGER *a6,
        struct DXGK_PRESENT_PARAMS *a7,
        struct VIDSCH_SUBMIT_DATA_BASE *a8,
        _EX_RUNDOWN_REF *a9,
        struct _PRESENT_REDIRECTED_PARAMS *a10,
        char *a11)
{
  struct VIDSCH_SUBMIT_DATA_BASE *v12; // r13
  struct _PRESENT_REDIRECTED_PARAMS *v13; // rcx
  __int64 v14; // r12
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v22; // rcx
  PVOID *v23; // rax
  struct COREDEVICEACCESS *v24; // rbx
  COREACCESS *v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  struct CWin32kLocks *v29; // rax
  LARGE_INTEGER *v30; // rax
  NTSTATUS v31; // eax
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  const char *v38; // rsi
  _SLIST_HEADER *v39; // rbx
  _SLIST_HEADER *v40; // rdi
  PSLIST_ENTRY v41; // rsi
  PLARGE_INTEGER v42; // rbx
  int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  int v46; // ecx
  ULONG LowPart; // eax
  struct CRefCountedBuffer *v48; // rsi
  unsigned int v49; // eax
  _SLIST_HEADER *v50; // rdi
  int v51; // ecx
  DXGPRESENTHISTORYTOKENQUEUE *v52; // rax
  DXGADAPTER *v53; // rcx
  struct CRefCountedBuffer *v54; // rax
  bool v55; // cc
  struct DXGK_PRESENT_PARAMS *v56; // rdx
  unsigned int v57; // eax
  char *v58; // r8
  int v59; // eax
  int v60; // eax
  struct DXGK_PRESENT_PARAMS *v61; // rcx
  DXGADAPTER *v62; // rax
  struct DXGGLOBAL *Global; // rax
  struct CRefCountedBuffer *v64; // rcx
  DXGSYNCOBJECT *v65; // rdx
  __int64 v66; // rdx
  _BYTE *v68; // rbx
  __int64 v69; // rax
  int v70; // edx
  unsigned int v71; // eax
  __int64 v72; // rax
  int v73; // r8d
  int v74; // edx
  int v75; // ecx
  _DWORD *v76; // rbx
  int v77; // edx
  unsigned int v78; // eax
  const wchar_t *v79; // r9
  int v80; // r9d
  char *v81; // rdx
  int LiveDumpWithWdLogs2; // eax
  unsigned __int8 IsDebuggerPresent; // al
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  int v87; // eax
  __int64 v88; // r10
  char *v89; // rdx
  unsigned int v90; // ecx
  const wchar_t *v91; // r9
  unsigned int v92; // ecx
  __int64 v93; // rdx
  __int64 v94; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v96; // r8d
  struct ADAPTER_RENDER *v97; // rsi
  __int64 v98; // rdi
  struct DXGK_PRESENT_PARAMS *v99; // rbx
  int v100; // r9d
  ULONG v101; // r9d
  LARGE_INTEGER v102; // rax
  LONG v103; // r10d
  ULONG v104; // r11d
  __int64 QuadPart; // rdx
  unsigned int *p_HighPart; // r8
  __int128 v107; // xmm1
  unsigned __int32 v108; // r12d
  __int64 v109; // rcx
  unsigned int v110; // r11d
  __int64 v111; // rsi
  unsigned __int64 v112; // r10
  int v113; // ecx
  unsigned int v114; // r8d
  int v115; // edx
  struct DXGK_PRESENT_PARAMS *v116; // rdx
  _BYTE *Pool2; // r9
  __int64 v118; // rax
  unsigned int v119; // r8d
  __int64 v120; // r10
  __int64 v121; // r11
  __int64 v122; // rcx
  int v123; // eax
  _BYTE *v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r9
  int v128; // edx
  unsigned __int64 *v129; // rcx
  __int64 v130; // rdx
  __int64 v131; // r8
  int v132; // edx
  DXGSYNCOBJECT *v133; // r8
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v135; // rdx
  __int64 v136; // rcx
  DXGSESSIONMGR *v137; // r12
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  unsigned int v140; // r12d
  unsigned int v141; // eax
  __int64 v142; // rdx
  int v143; // ecx
  _EX_RUNDOWN_REF *v144; // rdx
  unsigned __int64 *v145; // rcx
  bool v146; // zf
  void *v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // rcx
  unsigned __int64 v150; // r15
  unsigned int v151; // r12d
  _EX_RUNDOWN_REF *v152; // r13
  __int64 v153; // rbx
  struct DXGPROCESS *v154; // rax
  __int64 v155; // rbx
  DXGPROCESS *v156; // rax
  _QWORD *v157; // r8
  __int64 WaitMode; // [rsp+20h] [rbp-160h]
  BOOLEAN Alertable[8]; // [rsp+28h] [rbp-158h]
  PLARGE_INTEGER Timeout; // [rsp+30h] [rbp-150h]
  __int64 v161; // [rsp+40h] [rbp-140h]
  char v162; // [rsp+40h] [rbp-140h]
  __int64 v163; // [rsp+48h] [rbp-138h]
  int v164; // [rsp+100h] [rbp-80h]
  LONG HighPart; // [rsp+100h] [rbp-80h]
  int v166; // [rsp+100h] [rbp-80h]
  unsigned int v167; // [rsp+100h] [rbp-80h]
  struct CRefCountedBuffer *v169; // [rsp+108h] [rbp-78h]
  DXGSYNCOBJECT *v170; // [rsp+110h] [rbp-70h]
  char v171; // [rsp+118h] [rbp-68h]
  unsigned int v172; // [rsp+11Ch] [rbp-64h]
  unsigned int v173; // [rsp+120h] [rbp-60h]
  DXGADAPTER *v174; // [rsp+128h] [rbp-58h]
  unsigned __int64 v175; // [rsp+130h] [rbp-50h]
  __int64 v176; // [rsp+130h] [rbp-50h]
  char v177; // [rsp+130h] [rbp-50h]
  struct DXGPROCESS *v179; // [rsp+138h] [rbp-48h]
  unsigned __int32 v180; // [rsp+13Ch] [rbp-44h]
  unsigned int v181; // [rsp+140h] [rbp-40h] BYREF
  struct DXGK_PRESENT_PARAMS *v182; // [rsp+148h] [rbp-38h]
  struct ADAPTER_RENDER *v183; // [rsp+150h] [rbp-30h]
  struct CRefCountedBuffer *v184; // [rsp+158h] [rbp-28h] BYREF
  void *Src; // [rsp+160h] [rbp-20h]
  PVOID v186; // [rsp+168h] [rbp-18h]
  __int16 v187; // [rsp+170h] [rbp-10h] BYREF
  __int16 v188; // [rsp+172h] [rbp-Eh] BYREF
  _SLIST_HEADER *v189; // [rsp+178h] [rbp-8h]
  struct CRefCountedBuffer *v190; // [rsp+180h] [rbp+0h]
  PLARGE_INTEGER v191; // [rsp+188h] [rbp+8h]
  DXGPRESENTHISTORYTOKENQUEUE *v192; // [rsp+190h] [rbp+10h]
  unsigned __int64 v193; // [rsp+198h] [rbp+18h] BYREF
  PULONG_PTR PushLock; // [rsp+1A0h] [rbp+20h]
  __int64 v195; // [rsp+1A8h] [rbp+28h]
  struct DXGGLOBAL *v196; // [rsp+1B0h] [rbp+30h] BYREF
  char v197; // [rsp+1B8h] [rbp+38h]
  _EX_RUNDOWN_REF *v198; // [rsp+1C0h] [rbp+40h] BYREF
  PVOID Entry; // [rsp+1C8h] [rbp+48h] BYREF
  struct ADAPTER_RENDER *v200; // [rsp+1D0h] [rbp+50h]
  int v201; // [rsp+1D8h] [rbp+58h] BYREF
  int v202; // [rsp+1DCh] [rbp+5Ch] BYREF
  int v203; // [rsp+1E0h] [rbp+60h] BYREF
  int v204; // [rsp+1E4h] [rbp+64h] BYREF
  int v205; // [rsp+1E8h] [rbp+68h] BYREF
  int v206; // [rsp+1ECh] [rbp+6Ch] BYREF
  int Alignment; // [rsp+1F0h] [rbp+70h] BYREF
  int v208; // [rsp+1F4h] [rbp+74h] BYREF
  int v209; // [rsp+1F8h] [rbp+78h] BYREF
  int v210; // [rsp+1FCh] [rbp+7Ch] BYREF
  int v211; // [rsp+200h] [rbp+80h] BYREF
  __int64 *v212; // [rsp+208h] [rbp+88h]
  int v213; // [rsp+210h] [rbp+90h] BYREF
  __int128 v214; // [rsp+218h] [rbp+98h]
  __int64 v215; // [rsp+228h] [rbp+A8h]
  signed __int64 v216; // [rsp+230h] [rbp+B0h]
  struct _VIDSCH_SYNC_OBJECT *BroadcastPresentSyncObject; // [rsp+238h] [rbp+B8h]
  __int128 v218; // [rsp+240h] [rbp+C0h]
  __int128 v219; // [rsp+250h] [rbp+D0h]
  __int64 v220; // [rsp+260h] [rbp+E0h] BYREF
  __int64 v221; // [rsp+268h] [rbp+E8h] BYREF
  void *v222; // [rsp+270h] [rbp+F0h] BYREF
  __int64 v223; // [rsp+278h] [rbp+F8h] BYREF
  struct CRefCountedBuffer *v224; // [rsp+280h] [rbp+100h] BYREF
  PVOID Object[2]; // [rsp+288h] [rbp+108h] BYREF
  _BYTE v226[24]; // [rsp+298h] [rbp+118h] BYREF
  PVOID P; // [rsp+2B0h] [rbp+130h]
  _BYTE v228[64]; // [rsp+2B8h] [rbp+138h] BYREF
  int v229; // [rsp+2F8h] [rbp+178h]
  _BYTE v231[64]; // [rsp+300h] [rbp+180h] BYREF
  _BYTE v232[64]; // [rsp+340h] [rbp+1C0h] BYREF
  char v233[64]; // [rsp+380h] [rbp+200h] BYREF
  _DWORD v234[16]; // [rsp+3C0h] [rbp+240h] BYREF

  v12 = a8;
  v191 = a6;
  v182 = a7;
  Src = a1;
  v13 = a10;
  v212 = (__int64 *)a8;
  PushLock = (PULONG_PTR)a10;
  if ( !a9 )
  {
    if ( a10 && *((_DWORD *)a10 + 2) && *(_QWORD *)a10 )
    {
      v175 = *(_QWORD *)a10;
      v172 = *((_DWORD *)a10 + 2);
      goto LABEL_4;
    }
    LODWORD(v14) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v79 = L"Sync Object and pPresentRedirected must be specified when context is null, returning 0x%I64x";
LABEL_317:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v79, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v14;
  }
  if ( a10 )
  {
    LODWORD(v14) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v79 = L"Context can not be with sync object, returning 0x%I64x";
    goto LABEL_317;
  }
  v172 = 0;
  v175 = 0LL;
  v13 = *(struct _PRESENT_REDIRECTED_PARAMS **)(a9[2].Count + 16);
LABEL_4:
  v14 = *((_QWORD *)v13 + 2);
  v15 = *(_QWORD *)(v14 + 2928);
  v174 = (DXGADAPTER *)v14;
  v183 = (struct ADAPTER_RENDER *)v15;
  v16 = *(_QWORD *)(v15 + 16);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v16 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v16 + 168)) )
  {
    WdLogSingleEntry1(1LL, 3051LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderCore->IsCoreResourceSharedOwner()",
      3051LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v15 != -976 && *(struct _KTHREAD **)(v15 + 984) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)(v15 + 976), 0) )
  {
    if ( bTracingEnabled )
    {
      v80 = *(_DWORD *)(v15 + 1000);
      if ( v80 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventBlockThread, v19, v80);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(v15 + 976), 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v15 + 992));
  CurrentProcess = PsGetCurrentProcess(v18, v17);
  ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
  if ( ProcessSessionId >= *(_DWORD *)(v15 + 1008)
    || (v22 = 8LL * ProcessSessionId, !*(_QWORD *)(v22 + *(_QWORD *)(v15 + 1016)))
    || (_mm_lfence(),
        v23 = *(PVOID **)(v22 + *(_QWORD *)(v15 + 1016)),
        (v192 = (DXGPRESENTHISTORYTOKENQUEUE *)v23) == 0LL) )
  {
    WdLogSingleEntry1(4LL, v14);
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 992));
    LODWORD(v14) = -1073741811;
    ExReleasePushLockSharedEx((PULONG_PTR)(v15 + 976), 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v14;
  }
  v186 = v23[8];
  ObfReferenceObject(v186);
  _InterlockedDecrement((volatile signed __int32 *)(v15 + 992));
  ExReleasePushLockSharedEx((PULONG_PTR)(v15 + 976), 0);
  KeLeaveCriticalRegion();
  v24 = a2;
  v25 = (struct COREDEVICEACCESS *)((char *)a2 + 8);
  if ( !*((_BYTE *)a2 + 32) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 8, 0LL, 0LL);
  }
  v26 = *((_QWORD *)a2 + 3);
  *((_BYTE *)a2 + 32) = 0;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v26 + 184) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v26, *((char **)a2 + 5));
  }
  *((_QWORD *)a2 + 5) = 0LL;
  if ( *((_BYTE *)a2 + 144) )
  {
    COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a2 + 72));
  }
  if ( *((_BYTE *)a3 + 16) )
  {
    v27 = *((_QWORD *)a3 + 1) + 136LL;
    *((_BYTE *)a3 + 16) = 0;
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v27, 0);
    KeLeaveCriticalRegion();
    v28 = *((_QWORD *)a3 + 1);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v28 + 16), (struct DXGADAPTER *)v28);
    }
  }
  v29 = a4;
  if ( a4 )
  {
    if ( *((_QWORD *)a4 + 2) )
    {
      (*(void (**)(void))(*((_QWORD *)a4 + 3) + 24LL))();
      v29 = a4;
      *((_QWORD *)a4 + 2) = 0LL;
    }
    if ( *(_QWORD *)v29 )
    {
      DXGSTABLEVISRGNANDSPRITE::vUnlock((struct CWin32kLocks *)((char *)v29 + 32));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)a4 + 3) + 288LL))(*(_QWORD *)a4, 0LL);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)a4 + 3) + 64LL))(*(_QWORD *)a4, *((_QWORD *)a4 + 1));
      *(_QWORD *)a4 = 0LL;
    }
  }
  Object[0] = (PVOID)(v14 + 2896);
  Object[1] = v186;
  v30 = (LARGE_INTEGER *)&v220;
  if ( v191 )
  {
    v30 = v191;
  }
  v220 = -200000000LL;
  v189 = (_SLIST_HEADER *)v30;
  v31 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, v30, 0LL);
  if ( !v31 )
  {
    WdLogSingleEntry1(4LL, v14);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(a3);
LABEL_138:
    COREDEVICEACCESS::AcquireSharedUncheck(a2, v81);
    LODWORD(v14) = -1073741130;
    goto LABEL_95;
  }
  if ( v31 != STATUS_TIMEOUT )
  {
    goto LABEL_32;
  }
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v14 + 4740)) <= 2 )
  {
    v215 = 1LL;
    LiveDumpWithWdLogs2 = DxgCreateLiveDumpWithWdLogs2(0x193u, 2068LL, 0LL, 0LL, 0LL, 1LL);
    LODWORD(v190) = *(_DWORD *)(v14 + 404);
    v32 = *(unsigned int *)(v14 + 408);
    HIDWORD(v190) = *(_DWORD *)(v14 + 408);
    v164 = LiveDumpWithWdLogs2;
    if ( (unsigned int)dword_1C013F918 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C013F918, 0x400000040000LL) )
      {
        LOBYTE(v32) = 1;
        v201 = *(unsigned __int8 *)(v14 + 209);
        IsDebuggerPresent = WdIsDebuggerPresent(v32);
        v223 = 0x1000000LL;
        v202 = IsDebuggerPresent;
        v203 = *(_DWORD *)(v14 + 3016);
        v204 = *(unsigned __int8 *)(v14 + 2870);
        v205 = *(_DWORD *)(v14 + 4740);
        v206 = v164;
        Alignment = v189->Alignment;
        v188 = *(_WORD *)(v14 + 2820);
        v221 = *(_QWORD *)(v14 + 1824);
        v222 = *(void **)(v14 + 1816);
        v211 = *(_DWORD *)(v14 + 428);
        v210 = *(_DWORD *)(v14 + 424);
        v208 = *(_DWORD *)(v14 + 420);
        v213 = *(_DWORD *)(v14 + 416);
        v209 = *(_DWORD *)(v14 + 412);
        v224 = v190;
        v187 = 1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v84,
          byte_1C00A8E58,
          v85,
          v86,
          (__int64)&v187,
          (__int64)&v223,
          (__int64)&v224,
          (__int64)&v209,
          (__int64)&v213,
          (__int64)&v208,
          (__int64)&v210,
          (__int64)&v211,
          &v222,
          (__int64)&v221,
          (__int64)&v188,
          (__int64)&Alignment,
          (__int64)&v206,
          (__int64)&v205,
          (__int64)&v204,
          (__int64)&v203,
          (__int64)&v202,
          (__int64)&v201);
      }
    }
  }
  if ( v191 )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v32, &EventPerformanceWarning, v33, 19);
    }
    WdLogSingleEntry1(4LL, 258LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(a3);
    v87 = COREDEVICEACCESS::AcquireShared(a2, a11);
    if ( v87 >= 0 )
    {
      LODWORD(v14) = 258;
      goto LABEL_95;
    }
    WdLogSingleEntry1(4LL, v87);
    goto LABEL_138;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v32, &EventPerformanceWarning, v33, 19);
  }
  WdLogSingleEntry1(2LL, 3140LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Present token is not submitted due to default semaphore timeout of 20 seconds",
    3140LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( !KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL) )
  {
    WdLogSingleEntry1(4LL, v14);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(a3);
    goto LABEL_138;
  }
LABEL_32:
  if ( !*((_BYTE *)a3 + 16) )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)a3 + 1) + 24LL));
    v34 = *((_QWORD *)a3 + 1);
    *(_QWORD *)a3 = -1LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v34 + 136), 0);
    _InterlockedIncrement((volatile signed __int32 *)(v34 + 152));
    v24 = a2;
    *((_BYTE *)a3 + 16) = 1;
  }
  if ( *((_BYTE *)v24 + 144) )
  {
    COREACCESS::AcquireShared((struct COREDEVICEACCESS *)((char *)v24 + 72), 0LL);
    if ( *(_DWORD *)(*((_QWORD *)v24 + 11) + 200LL) != 1 )
    {
      goto LABEL_150;
    }
  }
  if ( *((_BYTE *)a2 + 32) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v25, 0LL, 0LL);
  }
  v35 = *((_QWORD *)a2 + 3);
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v35 + 184) )
  {
    v38 = a11;
  }
  else
  {
    if ( !KeReadStateEvent((PRKEVENT)(v35 + 48)) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventBlockThread, v37, 72);
      }
      KeWaitForSingleObject((PVOID)(*((_QWORD *)a2 + 3) + 48LL), Executive, 0, 0, 0LL);
    }
    v38 = a11;
    DXGADAPTER::AcquireCoreResourceShared(*((DXGADAPTER **)a2 + 3), a11);
  }
  *((_QWORD *)a2 + 5) = 0LL;
  if ( v38 && (int)RtlStringCbCopyA((char *)a2 + 48, 17LL, v38) >= 0 )
  {
    *((_QWORD *)a2 + 5) = v88;
  }
  *((_BYTE *)a2 + 32) = 1;
  if ( *(_DWORD *)(*((_QWORD *)v24 + 17) + 608LL) == 1 )
  {
    v39 = (_SLIST_HEADER *)v192;
    LODWORD(v14) = 0;
    v40 = (_SLIST_HEADER *)((char *)v192 + 48);
    v189 = (_SLIST_HEADER *)((char *)v192 + 48);
    v41 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v192 + 3);
    if ( v41
      || DXGPRESENTHISTORYTOKENQUEUE::GrowPresentHistoryBuffer(v39) && (v41 = ExpInterlockedPopEntrySList(v40)) != 0LL )
    {
      v42 = (PLARGE_INTEGER)&v41[1];
      v191 = (PLARGE_INTEGER)&v41[1];
      if ( v41 != (PSLIST_ENTRY)-16LL )
      {
        if ( a8 )
        {
          v200 = v183;
          Entry = 0LL;
          goto LABEL_46;
        }
        v200 = v183;
        Entry = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v183 + 1424));
        v68 = Entry;
        if ( !Entry )
        {
          KeReleaseSemaphore((PRKSEMAPHORE)v186, 0, 1, 0);
          WdLogSingleEntry1(6LL, 3198LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate VidSchSubmitData",
            3198LL,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v14) = -1073741801;
LABEL_167:
          CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)&Entry);
          goto LABEL_95;
        }
        v69 = *((_QWORD *)v183 + 2);
        if ( *(int *)(v69 + 2552) < 0x2000 )
        {
          v70 = 1;
          if ( !*(_BYTE *)(v69 + 2852) )
          {
            v71 = 1304;
LABEL_101:
            memset(Entry, 0, v71);
            v72 = *((_QWORD *)v183 + 2);
            v73 = *(_DWORD *)(v72 + 2760);
            if ( *(int *)(v72 + 2552) < 0x2000 )
            {
              v74 = 1;
              if ( !*(_BYTE *)(v72 + 2852) )
              {
                v68[356] = 0;
                goto LABEL_104;
              }
            }
            else
            {
              v74 = *(_DWORD *)(v72 + 288);
            }
            v68[356] = 1;
            v75 = 8 * v74;
            v76 = Entry;
            *((_DWORD *)Entry + 152) = v74;
            v77 = v74 << 6;
            v76[151] = v73;
            v76[153] = v73 * (v77 + ((v75 + 231) & 0xFFFFFFF8)) + 16;
            v78 = v73 * (v77 + ((v75 + 231) & 0xFFFFFFF8)) + 616;
            v76[138] = v78;
            v76[139] = v75 + v78;
LABEL_104:
            v12 = (struct VIDSCH_SUBMIT_DATA_BASE *)Entry;
            v42 = v191;
            v40 = v189;
            v212 = (__int64 *)Entry;
LABEL_46:
            v173 = 1;
            v43 = *(_DWORD *)Src;
            if ( *(_DWORD *)Src == 7 )
            {
LABEL_47:
              v44 = 24;
LABEL_52:
              memmove(v42, Src, v44);
              LowPart = v42->LowPart;
              if ( v42->LowPart != 7 && LowPart != 1 )
              {
                switch ( LowPart )
                {
                  case 2u:
                  case 3u:
                  case 4u:
                  case 5u:
                  case 8u:
                  case 9u:
                    break;
                  default:
                    LODWORD(v14) = -1071775733;
                    ExpInterlockedPushEntrySList(v40, v41);
                    KeReleaseSemaphore((PRKSEMAPHORE)v186, 0, 1, 0);
                    Current = DXGPROCESS::GetCurrent(v94, v93);
                    WdLogSingleEntry1(3LL, (__int64)Current);
                    goto LABEL_93;
                }
              }
              v48 = 0LL;
              v49 = *(_DWORD *)v12 & 0xFFFFFFDF;
              *((_QWORD *)v12 + 13) = v42;
              *((_DWORD *)v12 + 29) = -1;
              v50 = 0LL;
              v51 = v49 | (32 * (a5 & 1 | 0x2000));
              v190 = 0LL;
              v52 = v192;
              *(_DWORD *)v12 = v51;
              v53 = v174;
              *((_QWORD *)v12 + 12) = v52;
              v54 = 0LL;
              v169 = 0LL;
              v184 = 0LL;
              v55 = *((_DWORD *)v174 + 638) < 0x2000;
              v189 = 0LL;
              if ( v55 && !*((_BYTE *)v174 + 2852) )
              {
                v56 = v182;
                goto LABEL_61;
              }
              if ( a9 )
              {
                v56 = v182;
                if ( !v182 )
                {
                  goto LABEL_61;
                }
                if ( ((*(_DWORD *)Src - 1) & 0xFFFFFFFD) == 0 )
                {
                  v54 = 0LL;
                  goto LABEL_61;
                }
                v57 = *((_DWORD *)v182 + 368);
                v58 = (char *)*((_QWORD *)v182 + 185);
              }
              else
              {
                v57 = *(_DWORD *)(v175 + 1104);
                v58 = *(char **)(v175 + 1112);
              }
              v59 = ReadPresentPrivateDriverData(v174, v57, v58, &v184);
              v14 = v59;
              if ( v59 < 0 )
              {
                WdLogSingleEntry1(2LL, v59);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to read private driver data. Returning 0x%I64x",
                  v14,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_178;
              }
              v54 = v184;
              v53 = v174;
              v56 = v182;
              v169 = v184;
              if ( v184 )
              {
                *((_QWORD *)v12 + 100) = v184;
                v48 = v54;
                *((_DWORD *)v12 + 1) |= 4u;
                v190 = v54;
              }
LABEL_61:
              if ( !*((_BYTE *)v53 + 209) )
              {
                if ( !a9 && !*((_BYTE *)v174 + 2874) )
                {
                  goto LABEL_65;
                }
                v60 = PrepareIndependentFlipToken(
                        (_EX_RUNDOWN_REF *)v42,
                        (_EX_RUNDOWN_REF *)v56,
                        (_EX_RUNDOWN_REF *)v12,
                        a9,
                        (UINT64 **)PushLock,
                        v54);
                v50 = (_SLIST_HEADER *)*((_QWORD *)v12 + 4);
                LODWORD(v14) = v60;
                v189 = v50;
              }
              if ( (int)v14 < 0 )
              {
                goto LABEL_178;
              }
LABEL_65:
              if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
              {
                v14 = (__int64)v183;
                goto LABEL_68;
              }
              v101 = v42->LowPart;
              LOBYTE(v102.LowPart) = 0;
              HighPart = v42->HighPart;
              LOBYTE(v103) = 0;
              v214 = 0LL;
              v180 = 0;
              v104 = 0;
              v171 = 0;
              LODWORD(Src) = 0;
              v218 = 0LL;
              v219 = 0LL;
              switch ( v101 )
              {
                case 1u:
                  QuadPart = v42[2].QuadPart;
                  goto LABEL_188;
                case 2u:
                  QuadPart = v42[3].QuadPart;
                  goto LABEL_190;
                case 3u:
                  QuadPart = v42[2].QuadPart;
                  goto LABEL_203;
                case 4u:
                case 5u:
                case 6u:
                case 7u:
                case 8u:
                  QuadPart = v42[2].QuadPart;
                  goto LABEL_208;
                default:
                  QuadPart = 0LL;
                  switch ( v101 )
                  {
                    case 1u:
LABEL_188:
                      p_HighPart = (unsigned int *)&v42[7];
                      break;
                    case 2u:
LABEL_190:
                      p_HighPart = (unsigned int *)&v42[102].HighPart;
                      goto LABEL_191;
                    case 3u:
LABEL_203:
                      p_HighPart = (unsigned int *)&v42[5];
                      goto LABEL_215;
                    default:
LABEL_208:
                      p_HighPart = 0LL;
                      if ( v101 != 1 )
                      {
                        if ( v101 != 2 )
                        {
                          LOBYTE(v103) = 0;
                          goto LABEL_192;
                        }
LABEL_191:
                        v102 = *(PLARGE_INTEGER)((char *)v42 + 116);
                        v180 = v102.HighPart;
                        v214 = *(_OWORD *)((char *)&v42[12].QuadPart + 4);
                        v103 = v42[94].HighPart;
                        v107 = *(_OWORD *)((char *)&v42[95].QuadPart + 4);
                        v104 = v42[95].LowPart;
                        v218 = *(_OWORD *)((char *)&v42[92].QuadPart + 4);
                        v171 = v103;
                        v219 = v107;
                        LODWORD(Src) = v104;
LABEL_192:
                        if ( v101 == 2 )
                        {
                          v108 = v42[7].HighPart;
                          goto LABEL_216;
                        }
                        v171 = v103;
                        LODWORD(Src) = v104;
                        if ( v101 == 6 )
                        {
                          v108 = v42[3].LowPart;
                          goto LABEL_196;
                        }
                        if ( v101 == 9 )
                        {
                          v108 = v42[4].LowPart;
LABEL_196:
                          v171 = v103;
                          LODWORD(Src) = v104;
LABEL_197:
                          v109 = 0LL;
                          goto LABEL_198;
                        }
LABEL_215:
                        v108 = 0;
                        if ( v101 != 2 )
                        {
                          goto LABEL_197;
                        }
LABEL_216:
                        v109 = (unsigned int)v42[100].HighPart;
LABEL_198:
                        v177 = v109;
                        if ( !p_HighPart )
                        {
                          LODWORD(v163) = v109;
                          LODWORD(v161) = v108;
                          v14 = (__int64)v183;
                          LODWORD(Timeout) = HighPart;
                          *(_DWORD *)Alertable = v101;
                          McTemplateK0ppqqxdqp_EtwWriteTransfer(
                            v109,
                            &EventSubmitPresentHistory,
                            0LL,
                            v183,
                            v42,
                            *(_QWORD *)Alertable,
                            Timeout,
                            QuadPart,
                            v161,
                            v163,
                            0LL);
LABEL_68:
                          if ( !a9 )
                          {
                            goto LABEL_74;
                          }
                          v61 = v182;
                          if ( !v182 )
                          {
                            if ( !*((_BYTE *)v174 + 209) && (HIDWORD(a9[50].Ptr) & 0x10) != 0 )
                            {
                              DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues((DXGCONTEXT *)a9, 0LL, 0, 1, v12, 0);
                            }
                            v173 = 1;
                            goto LABEL_74;
                          }
                          *((_BYTE *)v182 + 1512) = (*(_DWORD *)v12 & 0x1000000) == 0;
                          v62 = v174;
                          if ( !*((_BYTE *)v174 + 209) )
                          {
                            if ( (HIDWORD(a9[50].Ptr) & 0x10) != 0 )
                            {
                              v114 = *((_DWORD *)v61 + 23);
                              v173 = v114 + 1;
                              DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(
                                (DXGCONTEXT *)a9,
                                *((struct DXGCONTEXT ***)v61 + 187),
                                v114,
                                1,
                                v12,
                                0);
                              goto LABEL_74;
                            }
                            v62 = v174;
                          }
                          if ( !*((_DWORD *)v61 + 23) || !DXGADAPTER::IsDxgmms2(v62) )
                          {
LABEL_74:
                            v170 = 0LL;
                            v176 = 0LL;
                            Global = DXGGLOBAL::GetGlobal();
                            v196 = Global;
                            v197 = 0;
                            if ( !Global )
                            {
                              WdLogSingleEntry1(1LL, 2762LL);
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"m_pGlobal != NULL",
                                2762LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                              Global = v196;
                            }
                            if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)Global + 75)) )
                            {
                              WdLogSingleEntry1(1LL, 2767LL);
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"!m_pGlobal->IsSyncObjectLockSharedOwner() || bAllowRecursive",
                                2767LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            if ( !v172 )
                            {
                              v64 = v169;
                              v65 = 0LL;
                              goto LABEL_80;
                            }
                            DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)&v196);
                            v167 = (v172 >> 6) & 0xFFFFFF;
                            if ( *((int *)v174 + 705) < 2000 )
                            {
                              v179 = DXGPROCESS::GetCurrent(v126, v125);
                              DXGPUSHLOCK::AcquireShared((PULONG_PTR)v179 + 31);
                              if ( v167 < *((_DWORD *)v179 + 74) )
                              {
                                v131 = *((_QWORD *)v179 + 35) + 16LL * v167;
                                if ( ((v172 >> 25) & 0x60) == (*(_BYTE *)(v131 + 8) & 0x60)
                                  && (*(_DWORD *)(v131 + 8) & 0x2000) == 0 )
                                {
                                  v132 = *(_DWORD *)(v131 + 8) & 0x1F;
                                  if ( v132 )
                                  {
                                    if ( v132 != 8 )
                                    {
                                      goto LABEL_258;
                                    }
                                    v133 = *(DXGSYNCOBJECT **)v131;
                                    _InterlockedDecrement((volatile signed __int32 *)v179 + 66);
                                    v170 = v133;
                                    ExReleasePushLockSharedEx((PULONG_PTR)v179 + 31, 0);
                                    KeLeaveCriticalRegion();
                                    v65 = v170;
                                    if ( !v170 )
                                    {
LABEL_263:
                                      LODWORD(v14) = -1073741811;
                                      WdLogSingleEntry2(2LL, v172, -1073741811LL);
                                      DxgkLogInternalTriageEvent(
                                        0LL,
                                        0x40000LL,
                                        0xFFFFFFFFLL,
                                        L"hSyncObj (0x%I64x) destroyed, returning 0x%I64x",
                                        v172,
                                        -1073741811LL,
                                        0LL,
                                        0LL,
                                        0LL);
                                      if ( v197 )
                                      {
                                        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v196);
                                      }
                                      goto LABEL_178;
                                    }
                                    v64 = v184;
                                    v169 = v184;
                                    goto LABEL_80;
                                  }
                                }
                              }
                            }
                            else
                            {
                              v179 = DXGPROCESS::GetCurrent(v126, v125);
                              DXGPUSHLOCK::AcquireShared((PULONG_PTR)v179 + 31);
                              if ( v167 < *((_DWORD *)v179 + 74) )
                              {
                                v127 = *((_QWORD *)v179 + 35) + 16LL * v167;
                                if ( ((v172 >> 25) & 0x60) == (*(_BYTE *)(v127 + 8) & 0x60)
                                  && (*(_DWORD *)(v127 + 8) & 0x2000) == 0 )
                                {
                                  v128 = *(_DWORD *)(v127 + 8) & 0x1F;
                                  if ( v128 )
                                  {
                                    if ( v128 != 11 )
                                    {
LABEL_258:
                                      WdLogSingleEntry1(2LL, 316LL);
                                      DxgkLogInternalTriageEvent(
                                        0LL,
                                        0x40000LL,
                                        0xFFFFFFFFLL,
                                        L"Handle type mismatch",
                                        316LL,
                                        0LL,
                                        0LL,
                                        0LL,
                                        0LL);
                                      _InterlockedDecrement((volatile signed __int32 *)v179 + 66);
                                      v129 = (unsigned __int64 *)((char *)v179 + 248);
LABEL_262:
                                      ExReleasePushLockSharedEx(v129, 0);
                                      KeLeaveCriticalRegion();
                                      goto LABEL_263;
                                    }
                                    v130 = *(_QWORD *)v127;
                                    _InterlockedDecrement((volatile signed __int32 *)v179 + 66);
                                    v176 = v130;
                                    ExReleasePushLockSharedEx((PULONG_PTR)v179 + 31, 0);
                                    KeLeaveCriticalRegion();
                                    if ( !v176 )
                                    {
                                      goto LABEL_263;
                                    }
                                    v65 = *(DXGSYNCOBJECT **)(v176 + 32);
                                    v64 = v184;
                                    v170 = v65;
                                    v169 = v184;
LABEL_80:
                                    if ( !*((_BYTE *)v174 + 209) )
                                    {
                                      if ( a9 )
                                      {
                                        if ( (struct _KTHREAD *)a9[57].Count != KeGetCurrentThread() )
                                        {
                                          WdLogSingleEntry1(1LL, 3448LL);
                                          DxgkLogInternalTriageEvent(
                                            0LL,
                                            262146LL,
                                            0xFFFFFFFFLL,
                                            L"pContext->GetContextLock()->IsExclusiveOwner()",
                                            3448LL,
                                            0LL,
                                            0LL,
                                            0LL,
                                            0LL);
                                        }
                                        v66 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9[2].Count + 16) + 736LL) + 8LL);
                                        if ( (HIDWORD(a9[50].Ptr) & 0x10) != 0 )
                                        {
                                          LODWORD(v14) = (*(__int64 (__fastcall **)(ULONG_PTR, struct VIDSCH_SUBMIT_DATA_BASE *))(v66 + 432))(
                                                           a9[36].Count,
                                                           v12);
                                        }
                                        else
                                        {
                                          LODWORD(v14) = (*(__int64 (__fastcall **)(ULONG_PTR, struct VIDSCH_SUBMIT_DATA_BASE *))(v66 + 424))(
                                                           a9[32].Count,
                                                           v12);
                                        }
                                      }
                                      else
                                      {
                                        DXGAUTOMUTEX::DXGAUTOMUTEX(
                                          (DXGAUTOMUTEX *)v226,
                                          (DXGSYNCOBJECT *)((char *)v65 + 32),
                                          0);
                                        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v226);
                                        VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject(
                                                             v170,
                                                             (struct ADAPTER_RENDER *)v14);
                                        LODWORD(v14) = (*(__int64 (__fastcall **)(struct VIDSCH_SUBMIT_DATA_BASE *, _QWORD, struct _VIDSCH_SYNC_OBJECT *))(*(_QWORD *)(*(_QWORD *)(v14 + 736) + 8LL) + 1008LL))(
                                                         v12,
                                                         *(_QWORD *)(PushLock[3] + 800),
                                                         VidSchSyncObject);
                                        if ( v226[8] )
                                        {
                                          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v226);
                                        }
                                      }
                                      goto LABEL_86;
                                    }
                                    if ( v64 )
                                    {
                                      _InterlockedIncrement((volatile signed __int32 *)v64 + 3);
                                      v169 = v184;
                                    }
                                    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) < 0x18u
                                      || ((v137 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118)) == 0LL
                                        ? (SessionDataForSpecifiedSession = 0LL)
                                        : (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v136),
                                           SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                                                              v137,
                                                                              CurrentProcessSessionId)),
                                          !*((_DWORD *)SessionDataForSpecifiedSession + 4738)
                                       || v42->LowPart != 2
                                       || !a9
                                       || (v136 = *(_QWORD *)(a9[2].Count + 40),
                                           v195 = v136,
                                           (*(_DWORD *)(v136 + 424) & 4) == 0)
                                       || !v182
                                       || (v140 = *((_DWORD *)v182 + 5)) == 0) )
                                    {
                                      v14 = (__int64)v169;
                                      v193 = (unsigned __int64)v174 + 4472;
                                      if ( !a9 )
                                      {
LABEL_303:
                                        v155 = *(_QWORD *)v12;
                                        v156 = DXGPROCESS::GetCurrent(v136, v135);
                                        LODWORD(v14) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitPresentHistoryToken(
                                                         (struct DXG_VMBUS_CHANNEL_BASE *)v193,
                                                         v156,
                                                         (__int64)a9,
                                                         v155,
                                                         (__int64)v192,
                                                         (__int64)v191,
                                                         v14,
                                                         v176);
                                        goto LABEL_304;
                                      }
LABEL_302:
                                      v176 = 0LL;
                                      goto LABEL_303;
                                    }
                                    PushLock = (PULONG_PTR)(v136 + 248);
                                    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v136 + 248));
                                    v141 = (v140 >> 6) & 0xFFFFFF;
                                    if ( v141 < *(_DWORD *)(v195 + 296) )
                                    {
                                      v142 = 16LL * v141 + *(_QWORD *)(v195 + 280);
                                      if ( ((v140 >> 25) & 0x60) == (*(_BYTE *)(v142 + 8) & 0x60)
                                        && (*(_DWORD *)(v142 + 8) & 0x2000) == 0 )
                                      {
                                        v143 = *(_DWORD *)(v142 + 8) & 0x1F;
                                        if ( v143 )
                                        {
                                          if ( v143 == 5 )
                                          {
                                            v144 = *(_EX_RUNDOWN_REF **)v142;
LABEL_294:
                                            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE(
                                              (DXGALLOCATIONREFERENCE *)&v198,
                                              v144);
                                            v145 = PushLock;
                                            _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
                                            ExReleasePushLockSharedEx(v145, 0);
                                            KeLeaveCriticalRegion();
                                            if ( v198 )
                                            {
                                              v146 = v42->LowPart == 2;
                                              v181 = 0;
                                              v193 = 0LL;
                                              if ( v146 )
                                              {
                                                v147 = (void *)v42[8].QuadPart;
                                                if ( v147 )
                                                {
                                                  if ( (int)DxgkQueryHostCompSurfInfo(v147, &v181, &v193) >= 0 )
                                                  {
                                                    v150 = v193;
                                                    v151 = v181;
                                                    v152 = v198;
                                                    v153 = *v212;
                                                    v154 = DXGPROCESS::GetCurrent(v149, v148);
                                                    v169 = v184;
                                                    LODWORD(v14) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitVailPresentHistoryToken(
                                                                     (DXGADAPTER *)((char *)v174 + 4472),
                                                                     (__int64)v154,
                                                                     (__int64)a9,
                                                                     v153,
                                                                     (__int64)v192,
                                                                     v191,
                                                                     (__int64)v184,
                                                                     (__int64)v170,
                                                                     (__int64)v152,
                                                                     v151,
                                                                     v150);
                                                    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v198);
                                                    v12 = (struct VIDSCH_SUBMIT_DATA_BASE *)v212;
LABEL_304:
                                                    if ( (int)v14 < 0 && v169 )
                                                    {
                                                      CRefCountedBuffer::RefCountedBufferRelease(v169);
                                                    }
LABEL_86:
                                                    if ( v197 )
                                                    {
                                                      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v196);
                                                    }
                                                    if ( (int)v14 >= 0 )
                                                    {
LABEL_89:
                                                      if ( v50 )
                                                      {
                                                        CRefCountedBuffer::RefCountedBufferRelease(v50);
                                                      }
                                                      if ( v48 )
                                                      {
                                                        CRefCountedBuffer::RefCountedBufferRelease(v48);
                                                      }
LABEL_93:
                                                      if ( Entry )
                                                      {
                                                        ExFreeToLookasideListEx(
                                                          (PLOOKASIDE_LIST_EX)((char *)v183 + 1424),
                                                          Entry);
                                                      }
                                                      goto LABEL_95;
                                                    }
LABEL_178:
                                                    KeReleaseSemaphore((PRKSEMAPHORE)v186, 0, 1, 0);
                                                    if ( (*(_DWORD *)v12 & 0x1000000) != 0 )
                                                    {
                                                      v96 = 0;
                                                      v181 = 0;
                                                      if ( v173 )
                                                      {
                                                        v97 = v183;
                                                        v98 = 0LL;
                                                        v99 = v182;
                                                        do
                                                        {
                                                          if ( a9 )
                                                          {
                                                            v100 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v99 + 187) + v98)
                                                                             + 400LL);
                                                          }
                                                          else
                                                          {
                                                            LOBYTE(v100) = 0;
                                                          }
                                                          if ( *((_BYTE *)v12 + 356) )
                                                          {
                                                            v157 = (_QWORD *)((char *)v12
                                                                            + 64
                                                                            * (unsigned __int64)(v96
                                                                                               * *((_DWORD *)v12 + 151))
                                                                            + *((_DWORD *)v12 + 151)
                                                                            * ((8 * *((_DWORD *)v12 + 152) + 231) & 0xFFFFFFF8)
                                                                            + 648);
                                                          }
                                                          else
                                                          {
                                                            v157 = (_QWORD *)((char *)v12 + 504);
                                                          }
                                                          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)v97 + 95) + 8LL) + 424LL))(
                                                            *((_QWORD *)v97 + 96),
                                                            (unsigned int)(1 << v100),
                                                            *v157,
                                                            0LL);
                                                          v98 += 8LL;
                                                          v96 = v181 + 1;
                                                          v181 = v96;
                                                        }
                                                        while ( v96 < v173 );
                                                        v50 = v189;
                                                        v48 = v190;
                                                      }
                                                    }
                                                    goto LABEL_89;
                                                  }
                                                }
                                              }
                                            }
                                            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v198);
                                            v14 = (__int64)v184;
                                            v193 = (unsigned __int64)v174 + 4472;
                                            v169 = v184;
                                            goto LABEL_302;
                                          }
                                          WdLogSingleEntry1(2LL, 316LL);
                                          DxgkLogInternalTriageEvent(
                                            0LL,
                                            0x40000LL,
                                            0xFFFFFFFFLL,
                                            L"Handle type mismatch",
                                            316LL,
                                            0LL,
                                            0LL,
                                            0LL,
                                            0LL);
                                        }
                                      }
                                    }
                                    v144 = 0LL;
                                    goto LABEL_294;
                                  }
                                }
                              }
                            }
                            _InterlockedDecrement((volatile signed __int32 *)v179 + 66);
                            v129 = (unsigned __int64 *)((char *)v179 + 248);
                            goto LABEL_262;
                          }
                          v173 = v115 + 1;
                          v216 = _InterlockedIncrement64((volatile signed __int64 *)(a9[2].Count + 1928));
                          BroadcastPresentSyncObject = DXGDEVICE::GetBroadcastPresentSyncObject((DXGDEVICE *)a9[2].Count);
                          if ( !BroadcastPresentSyncObject )
                          {
                            WdLogSingleEntry2(2LL, -1073741801LL, 3349LL);
                            DxgkLogInternalTriageEvent(
                              0LL,
                              0x40000LL,
                              0xFFFFFFFFLL,
                              L"Failed to create present sync object. Returning 0x%I64x",
                              -1073741801LL,
                              3349LL,
                              0LL,
                              0LL,
                              0LL);
                            LODWORD(v14) = -1073741801;
                            goto LABEL_178;
                          }
                          v116 = v182;
                          Pool2 = 0LL;
                          P = 0LL;
                          v229 = 0;
                          v118 = *((unsigned int *)v182 + 23);
                          v166 = v118;
                          if ( (unsigned int)v118 <= 8 )
                          {
                            Pool2 = v228;
                            P = v228;
                            if ( !(_DWORD)v118 )
                            {
LABEL_233:
                              v229 = v118;
LABEL_235:
                              if ( !Pool2 )
                              {
                                LODWORD(v14) = -1073741801;
                                goto LABEL_178;
                              }
                              v119 = 1;
                              if ( v173 > 1 )
                              {
                                v120 = 8LL;
                                while ( 1 )
                                {
                                  v121 = *(_QWORD *)(v120 + *((_QWORD *)v116 + 187));
                                  if ( (*(_DWORD *)(v121 + 404) & 0x10) != 0 )
                                  {
                                    break;
                                  }
                                  v122 = v119++ - 1;
                                  *(_QWORD *)&Pool2[8 * v122] = *(_QWORD *)(v121 + 256);
                                  v120 += 8LL;
                                  if ( v119 >= v173 )
                                  {
                                    goto LABEL_241;
                                  }
                                }
                                LODWORD(v14) = -1073741811;
                                goto LABEL_248;
                              }
LABEL_241:
                              LODWORD(v14) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v14 + 736) + 8LL)
                                                                                               + 640LL))(
                                               0LL,
                                               0LL,
                                               *((unsigned int *)v116 + 23));
                              if ( (int)v14 < 0 )
                              {
LABEL_248:
                                v124 = P;
                                goto LABEL_249;
                              }
                              v123 = (*(__int64 (__fastcall **)(ULONG_PTR, struct _VIDSCH_SYNC_OBJECT *, signed __int64))(*(_QWORD *)(*((_QWORD *)v183 + 92) + 8LL) + 624LL))(
                                       a9[32].Count,
                                       BroadcastPresentSyncObject,
                                       v216);
                              v124 = P;
                              LODWORD(v14) = v123;
                              if ( v123 < 0 )
                              {
LABEL_249:
                                if ( v124 != v228 && v124 )
                                {
                                  ExFreePoolWithTag(v124, 0);
                                }
                                goto LABEL_178;
                              }
                              if ( P != v228 && P )
                              {
                                ExFreePoolWithTag(P, 0);
                              }
                              v169 = v184;
                              v14 = (__int64)v183;
                              goto LABEL_74;
                            }
                            memset(v228, 0, 8 * v118);
                            Pool2 = P;
                          }
                          else
                          {
                            if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v118 < 8 )
                            {
                              v116 = v182;
                              goto LABEL_235;
                            }
                            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v118, 'KgxD');
                            P = Pool2;
                          }
                          LODWORD(v118) = v166;
                          v116 = v182;
                          goto LABEL_233;
                        }
                        v110 = *p_HighPart;
                        if ( *p_HighPart >= 0x10 )
                        {
                          v110 = 16;
                        }
                        else if ( !v110 )
                        {
LABEL_221:
                          v162 = v108;
                          v14 = (__int64)v183;
                          McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer(
                            v180,
                            QuadPart,
                            (__int64)p_HighPart,
                            (__int64)v183,
                            (char)v42,
                            v101,
                            HighPart,
                            QuadPart,
                            v162,
                            v177,
                            v214,
                            SBYTE8(v214),
                            SBYTE4(v214),
                            SBYTE12(v214),
                            v102.QuadPart,
                            v180,
                            v110,
                            (__int64)v234,
                            (__int64)v233,
                            (__int64)v232,
                            (__int64)v231,
                            v218,
                            SBYTE8(v218),
                            SBYTE4(v218),
                            SBYTE12(v218),
                            v103,
                            (char)Src,
                            v219,
                            SBYTE8(v219),
                            SBYTE4(v219),
                            SBYTE12(v219),
                            0);
                          goto LABEL_68;
                        }
                        p_HighPart += 3;
                        v111 = v110;
                        v112 = 0LL;
                        do
                        {
                          v113 = *(p_HighPart - 2);
                          p_HighPart += 4;
                          v234[v112 / 4] = v113;
                          v112 += 4LL;
                          *(_DWORD *)&v232[v112 + 60] = *(p_HighPart - 4);
                          *(_DWORD *)&v231[v112 + 60] = *(p_HighPart - 5);
                          *(_DWORD *)&v231[v112 - 4] = *(p_HighPart - 3);
                          --v111;
                        }
                        while ( v111 );
                        v48 = v190;
                        LOBYTE(v103) = v171;
                        goto LABEL_221;
                      }
                      LOBYTE(v103) = 0;
                      break;
                  }
                  v102 = v42[6];
                  v180 = v102.HighPart;
                  v214 = *(_OWORD *)&v42[4].LowPart;
                  goto LABEL_215;
              }
            }
            if ( v43 == 1 )
            {
              v45 = *((_DWORD *)Src + 14);
              if ( v45 > 0x10 )
              {
                WdLogSingleEntry1(1LL, 53LL);
                WaitMode = 53LL;
LABEL_163:
                v91 = L"FALSE";
LABEL_165:
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v91, WaitMode, 0LL, 0LL, 0LL, 0LL);
                v44 = 0;
                goto LABEL_166;
              }
              v46 = 16 * v45 + 67;
            }
            else
            {
              switch ( v43 )
              {
                case 2:
                  v90 = *((_DWORD *)Src + 205);
                  if ( v90 > 0x10 )
                  {
                    WdLogSingleEntry1(1LL, 63LL);
                    WaitMode = 63LL;
                    goto LABEL_163;
                  }
                  v46 = 16 * v90 + 831;
                  break;
                case 3:
                  v92 = *((_DWORD *)Src + 10);
                  if ( v92 > 0x10 )
                  {
                    WdLogSingleEntry1(1LL, 73LL);
                    WaitMode = 73LL;
                    goto LABEL_163;
                  }
                  v46 = 16 * v92 + 51;
                  break;
                case 4:
                case 5:
                case 8:
                  goto LABEL_47;
                case 9:
                  v44 = 40;
                  goto LABEL_52;
                default:
                  WdLogSingleEntry1(1LL, 96LL);
                  v91 = L"Unknown type for present history token is found in queue.";
                  WaitMode = 96LL;
                  goto LABEL_165;
              }
            }
            v44 = v46 & 0xFFFFFFF8;
            if ( v44 - 1 <= 0x437 )
            {
              goto LABEL_52;
            }
LABEL_166:
            WdLogSingleEntry1(3LL, v44);
            KeReleaseSemaphore((PRKSEMAPHORE)v186, 0, 1, 0);
            LODWORD(v14) = -1073741811;
            goto LABEL_167;
          }
        }
        else
        {
          v70 = *(_DWORD *)(v69 + 288);
        }
        v71 = *(_DWORD *)(v69 + 2760) * ((v70 << 6) + ((8 * v70 + 231) & 0xFFFFFFF8)) + 8 * (v70 + 77);
        goto LABEL_101;
      }
      v39 = (_SLIST_HEADER *)v192;
    }
    LODWORD(v14) = -1073741801;
    KeReleaseSemaphore((PRKSEMAPHORE)v186, 0, 1, 0);
    WdLogSingleEntry2(6LL, (__int64)v39, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Present token is not submitted due to no memory, PresentHistoryTokenQueue: 0x%I64x, returning 0x%I64x",
      (__int64)v39,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_95;
  }
  COREACCESS::Release(v25);
  if ( *((_BYTE *)v24 + 144) )
  {
LABEL_150:
    COREACCESS::Release((struct COREDEVICEACCESS *)((char *)v24 + 72));
  }
  KeReleaseSemaphore((PRKSEMAPHORE)v186, 0, 1, 0);
  LODWORD(v14) = -1073741130;
  WdLogSingleEntry1(4LL, -1073741130LL);
  COREDEVICEACCESS::AcquireSharedUncheck(v24, v89);
LABEL_95:
  ObfDereferenceObject(v186);
  return (unsigned int)v14;
}

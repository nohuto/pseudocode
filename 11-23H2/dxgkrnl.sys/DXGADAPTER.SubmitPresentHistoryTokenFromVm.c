/*
 * XREFs of ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 * Callers:
 *     ?VmBusSubmitPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSubmitVailPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPresentHistoryTokenQueue@ADAPTER_RENDER@@QEAAPEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAVDXGAUTOPUSHLOCK@@H@Z
 *     ?GetPresentHistoryTokenSlot@DXGPRESENTHISTORYTOKENQUEUE@@QEAAPEAU_D3DKMT_PRESENTHISTORYTOKEN@@XZ
 *     ?GetSizeOfPresentToken@@YAIPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?InitializeSubmitData@CVidSchSubmitData@@QEAAXXZ
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?SubmitCommandToImplicitQueue@DXGCONTEXT@@QEAAJPEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqxdqp_EtwWriteTransfer
 *     McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGADAPTER::SubmitPresentHistoryTokenFromVm(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a6,
        __int64 a7,
        unsigned int a8,
        int a9,
        void *a10,
        unsigned int a11)
{
  unsigned int v13; // edi
  struct DXGPROCESS *Current; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct DXGPROCESS *v18; // rdi
  unsigned int v19; // eax
  __int64 v20; // r15
  int v21; // edx
  __int64 v22; // r15
  __int64 v23; // r15
  signed __int64 v24; // rax
  signed __int64 v25; // rtt
  __int64 v27; // r9
  __int64 v28; // rsi
  void *v29; // rdi
  __int64 v30; // r8
  struct VIDSCH_SUBMIT_DATA_BASE *v31; // r14
  unsigned int v32; // eax
  int v33; // eax
  __int64 v34; // rcx
  int v35; // r13d
  unsigned int SizeOfPresentToken; // eax
  size_t v37; // rbx
  struct DXGGLOBAL *Global; // rax
  ADAPTER_RENDER *v39; // rsi
  _SLIST_HEADER *PresentHistoryTokenQueue; // r13
  void *Alignment; // rcx
  _EX_RUNDOWN_REF *PresentHistoryTokenSlot; // r12
  char *v43; // rdx
  struct DXGGLOBAL *v44; // rax
  _DWORD *v45; // rax
  _DWORD *v46; // rbx
  bool v47; // zf
  volatile signed __int32 *v48; // rdi
  int v49; // eax
  __int64 v50; // rax
  struct DXGGLOBAL *v51; // rax
  void *v52; // r10
  __int64 v53; // r8
  __int64 v54; // rax
  int v55; // esi
  int v56; // edx
  __int64 v57; // r9
  int v58; // r12d
  int v59; // ebx
  int v60; // r9d
  __int64 v61; // rdx
  int v62; // r9d
  int v63; // r9d
  int v64; // r9d
  int v65; // r9d
  int v66; // r9d
  int v67; // r9d
  unsigned int *v68; // r10
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  unsigned int v71; // r11d
  __int128 v72; // xmm0
  int *v73; // r10
  __int64 v74; // r12
  int v75; // ecx
  DXGCONTEXT *v76; // rcx
  int v77; // eax
  struct DXGGLOBAL *v78; // rax
  struct DXGPROCESS *v79; // r14
  volatile signed __int32 *v80; // rsi
  __int64 v81; // rdx
  int v82; // ecx
  __int64 v83; // rbx
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v85; // r9
  struct CRefCountedBuffer *v86; // [rsp+28h] [rbp-440h]
  __int64 v87; // [rsp+30h] [rbp-438h]
  __int64 v88; // [rsp+40h] [rbp-428h]
  char v89; // [rsp+100h] [rbp-368h]
  char v90; // [rsp+104h] [rbp-364h]
  char v91; // [rsp+108h] [rbp-360h]
  DXGCONTEXT *v92[3]; // [rsp+110h] [rbp-358h] BYREF
  char v93[8]; // [rsp+128h] [rbp-340h] BYREF
  __int64 v94; // [rsp+130h] [rbp-338h]
  char v95; // [rsp+138h] [rbp-330h]
  int v96; // [rsp+140h] [rbp-328h]
  void *Src; // [rsp+148h] [rbp-320h]
  struct VIDSCH_SUBMIT_DATA_BASE *v98[2]; // [rsp+150h] [rbp-318h] BYREF
  __int64 v99; // [rsp+160h] [rbp-308h] BYREF
  char v100; // [rsp+168h] [rbp-300h]
  _BYTE v101[16]; // [rsp+170h] [rbp-2F8h] BYREF
  unsigned int v102; // [rsp+180h] [rbp-2E8h]
  unsigned int v103; // [rsp+184h] [rbp-2E4h]
  PVOID Object; // [rsp+188h] [rbp-2E0h] BYREF
  __int64 v105; // [rsp+190h] [rbp-2D8h]
  _BYTE v106[16]; // [rsp+198h] [rbp-2D0h] BYREF
  char v107[8]; // [rsp+1A8h] [rbp-2C0h] BYREF
  char *v108; // [rsp+1B0h] [rbp-2B8h]
  int v109; // [rsp+1B8h] [rbp-2B0h]
  __int128 v110; // [rsp+1C0h] [rbp-2A8h]
  PVOID Entry; // [rsp+1D0h] [rbp-298h]
  LARGE_INTEGER Timeout; // [rsp+1D8h] [rbp-290h] BYREF
  __int128 v113; // [rsp+1E0h] [rbp-288h]
  __int128 v114; // [rsp+1F0h] [rbp-278h]
  struct DXGPROCESS *v115; // [rsp+200h] [rbp-268h]
  ADAPTER_RENDER *v116; // [rsp+208h] [rbp-260h]
  unsigned __int64 *v117[2]; // [rsp+210h] [rbp-258h] BYREF
  int v118; // [rsp+220h] [rbp-248h]
  _BYTE v119[24]; // [rsp+228h] [rbp-240h] BYREF
  char v120[8]; // [rsp+240h] [rbp-228h] BYREF
  _BYTE v121[64]; // [rsp+248h] [rbp-220h] BYREF
  _BYTE v122[88]; // [rsp+288h] [rbp-1E0h] BYREF
  _KAPC_STATE ApcState; // [rsp+2E0h] [rbp-188h] BYREF
  char v124; // [rsp+310h] [rbp-158h]
  _BYTE v126[64]; // [rsp+320h] [rbp-148h] BYREF
  _BYTE v127[64]; // [rsp+360h] [rbp-108h] BYREF
  char v128[64]; // [rsp+3A0h] [rbp-C8h] BYREF
  _DWORD v129[16]; // [rsp+3E0h] [rbp-88h] BYREF

  Src = a6;
  v13 = a2;
  Entry = a10;
  v89 = 0;
  v92[0] = 0LL;
  v99 = a1;
  v103 = a8;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v101, v13, Current, v92, 0, 1);
  v115 = DXGPROCESS::GetCurrent(v17, v16);
  v18 = v115;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v119, v115);
  v19 = (a8 >> 6) & 0xFFFFFF;
  v102 = v19;
  if ( v19 < *((_DWORD *)v18 + 74) )
  {
    v20 = *((_QWORD *)v18 + 35);
    if ( ((a8 >> 25) & 0x60) == (*(_BYTE *)(v20 + 16LL * v19 + 8) & 0x60)
      && (*(_DWORD *)(v20 + 16LL * v19 + 8) & 0x2000) == 0 )
    {
      v21 = *(_DWORD *)(v20 + 16LL * v19 + 8) & 0x1F;
      if ( v21 )
      {
        if ( v21 == 11 )
        {
          v22 = *(_QWORD *)(v20 + 16LL * v19);
          if ( v22 )
          {
            v23 = *(_QWORD *)(v22 + 16);
            if ( v23 )
            {
              goto LABEL_11;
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
  if ( v92[0] )
  {
    v23 = *((_QWORD *)v92[0] + 2);
LABEL_11:
    _m_prefetchw((const void *)(v23 + 64));
    v24 = *(_QWORD *)(v23 + 64);
    do
    {
      if ( !v24 )
      {
        goto LABEL_14;
      }
      v25 = v24;
      v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 64), v24 + 1, v24);
    }
    while ( v25 != v24 );
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v119);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v106,
      (struct DXGDEVICE *)v23);
    v108 = 0LL;
    v109 = 0;
    if ( v92[0] )
    {
      v108 = (char *)v92[0] + 448;
      DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)v92[0] + 56);
      v109 = 2;
    }
    v94 = a1;
    v95 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v93);
    if ( *(_DWORD *)(a1 + 200) != 1 )
    {
      v47 = v95 == 0;
      LODWORD(v28) = -1073741130;
      goto LABEL_124;
    }
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v120, v23, 2, v27, 0);
    LODWORD(v28) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v120, 0LL);
    if ( (int)v28 < 0 )
    {
      goto LABEL_118;
    }
    v29 = 0LL;
    v116 = *(ADAPTER_RENDER **)(a1 + 2928);
    v98[0] = 0LL;
    v98[1] = v116;
    CVidSchSubmitData::InitializeSubmitData((CVidSchSubmitData *)v98);
    v31 = v98[0];
    if ( !v98[0] )
    {
LABEL_31:
      LODWORD(v28) = -1073741801;
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v98);
      COREACCESS::~COREACCESS((COREACCESS *)v122);
      COREACCESS::~COREACCESS((COREACCESS *)v121);
      v47 = v95 == 0;
LABEL_124:
      if ( !v47 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v93);
      }
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v107);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v106);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v101);
LABEL_127:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v23 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v23 + 16), (struct DXGDEVICE *)v23);
      }
      return (unsigned int)v28;
    }
    *((_DWORD *)v98[0] + 1) |= 8u;
    v32 = *(_DWORD *)v31 & 0xFFFFFFDF;
    *((_DWORD *)v31 + 29) = -1;
    *(_DWORD *)v31 = a3 & 0x20 | v32 | 0x40000;
    *((_QWORD *)v31 + 70) = *(_QWORD *)(*(_QWORD *)(v23 + 112) + 104LL) + 160LL;
    v33 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 112) + 104LL) + 392LL);
    v34 = a5;
    *((_QWORD *)v31 + 72) = a4;
    *((_QWORD *)v31 + 12) = a4;
    v35 = 0;
    *((_DWORD *)v31 + 142) = v33;
    *((_QWORD *)v31 + 73) = a5;
    *((_QWORD *)v31 + 74) = a7;
    *((_QWORD *)v31 + 13) = a5;
    if ( a11 != -1 )
    {
      if ( v115 )
      {
        if ( a9 )
        {
          if ( a6 )
          {
            SizeOfPresentToken = GetSizeOfPresentToken(a6);
            v37 = SizeOfPresentToken;
            if ( SizeOfPresentToken )
            {
              Object = 0LL;
              Global = DXGGLOBAL::GetGlobal();
              LODWORD(v28) = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(
                               *((DXGSESSIONMGR **)Global + 118),
                               a11,
                               (struct _KPROCESS **)&Object);
              if ( (int)v28 < 0 )
              {
                goto LABEL_116;
              }
              v124 = 0;
              CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
              v39 = v116;
              DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v117, (struct _KTHREAD **)v116 + 122, 0);
              DXGPUSHLOCK::AcquireShared(v117[1]);
              v118 = 1;
              PresentHistoryTokenQueue = (_SLIST_HEADER *)ADAPTER_RENDER::GetPresentHistoryTokenQueue(v39, v117, 0);
              DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v117);
              ObfDereferenceObject(Object);
              if ( v124 )
              {
                KeUnstackDetachProcess(&ApcState);
                v124 = 0;
              }
              if ( !PresentHistoryTokenQueue )
              {
                goto LABEL_39;
              }
              DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v93);
              COREDEVICEACCESS::Release((COREDEVICEACCESS *)v120);
              Alignment = (void *)PresentHistoryTokenQueue[4].Alignment;
              Timeout.QuadPart = -20000000LL;
              KeWaitForSingleObject(Alignment, Executive, 0, 1u, &Timeout);
              PresentHistoryTokenSlot = (_EX_RUNDOWN_REF *)DXGPRESENTHISTORYTOKENQUEUE::GetPresentHistoryTokenSlot(PresentHistoryTokenQueue);
              DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v93);
              COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v120, v43);
              if ( PresentHistoryTokenSlot )
              {
                memmove(PresentHistoryTokenSlot, Src, v37);
                *((_DWORD *)v31 + 1) |= 0x10u;
                *((_QWORD *)v31 + 12) = PresentHistoryTokenQueue;
                *((_QWORD *)v31 + 13) = PresentHistoryTokenSlot;
                v44 = DXGGLOBAL::GetGlobal();
                v45 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v44 + 1136));
                v46 = v45;
                if ( !v45 )
                {
                  goto LABEL_31;
                }
                memset(v45, 0, 0x5F8uLL);
                v48 = (volatile signed __int32 *)Entry;
                v46[5] = a9;
                *((_BYTE *)v46 + 1512) = 1;
                *((_QWORD *)v46 + 187) = v92;
                v49 = PrepareIndependentFlipToken(
                        PresentHistoryTokenSlot,
                        (_EX_RUNDOWN_REF *)v46,
                        (_EX_RUNDOWN_REF *)v31,
                        (_EX_RUNDOWN_REF *)v92[0],
                        0LL,
                        (struct CRefCountedBuffer *)v48);
                LODWORD(v28) = v49;
                if ( v49 < 0 )
                {
                  WdLogSingleEntry1(3LL, v49);
                  ExpInterlockedPushEntrySList(PresentHistoryTokenQueue + 3, (PSLIST_ENTRY)&PresentHistoryTokenSlot[-2]);
                  v50 = *((_QWORD *)v31 + 72);
                  *((_DWORD *)v31 + 1) &= ~0x10u;
                  *((_QWORD *)v31 + 12) = v50;
                  v35 = 0;
                  *((_QWORD *)v31 + 13) = *((_QWORD *)v31 + 73);
                }
                else
                {
                  *((_DWORD *)v31 + 1) |= 0x20u;
                  v35 = 0;
                  if ( v48 )
                  {
                    _InterlockedIncrement(v48 + 3);
                    v31 = v98[0];
                    v89 = 1;
                  }
                  *((_QWORD *)v31 + 100) = v48;
                }
                v29 = (void *)*((_QWORD *)v31 + 4);
                v51 = DXGGLOBAL::GetGlobal();
                ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v51 + 1136), v46);
                if ( (int)v28 < 0 )
                {
                  goto LABEL_116;
                }
              }
              else
              {
LABEL_39:
                v35 = 0;
              }
            }
          }
        }
      }
    }
    if ( !bTracingEnabled )
    {
LABEL_91:
      v76 = v92[0];
      if ( v92[0] )
      {
        if ( (*((_DWORD *)v92[0] + 101) & 0x10) != 0 )
        {
          v77 = DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(v92[0], 0LL, 0, 1, 0LL, 1);
          v28 = v77;
          if ( v77 < 0 )
          {
            WdLogSingleEntry2(2LL, (__int64)v92[0], v77);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DXGCONTEXT: 0x%I64x Failed to SynchronizeImplicitQueueWithRenderQueues, returning",
              (__int64)v92[0],
              v28,
              0LL,
              0LL,
              0LL);
            goto LABEL_116;
          }
          v76 = v92[0];
        }
        LODWORD(v28) = DXGCONTEXT::SubmitCommandToImplicitQueue(v76, v31);
LABEL_116:
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v98);
        if ( v29 )
        {
          CRefCountedBuffer::RefCountedBufferRelease(v29);
        }
LABEL_118:
        COREACCESS::~COREACCESS((COREACCESS *)v122);
        COREACCESS::~COREACCESS((COREACCESS *)v121);
        if ( v95 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v93);
        }
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v107);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v106);
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v101);
        if ( (int)v28 >= 0 )
        {
          goto LABEL_127;
        }
        goto LABEL_121;
      }
      v78 = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v99, v78, 0);
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)&v99);
      v79 = v115;
      v80 = (volatile signed __int32 *)((char *)v115 + 248);
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v115 + 31);
      if ( v102 < *((_DWORD *)v79 + 74) )
      {
        v81 = *((_QWORD *)v79 + 35);
        if ( ((v103 >> 25) & 0x60) == (*(_BYTE *)(v81 + 16LL * v102 + 8) & 0x60)
          && (*(_DWORD *)(v81 + 16LL * v102 + 8) & 0x2000) == 0 )
        {
          v82 = *(_DWORD *)(v81 + 16LL * v102 + 8) & 0x1F;
          if ( v82 )
          {
            if ( v82 == 11 )
            {
              v83 = *(_QWORD *)(v81 + 16LL * v102);
LABEL_104:
              _InterlockedDecrement(v80 + 4);
              ExReleasePushLockSharedEx((PULONG_PTR)v80, 0);
              KeLeaveCriticalRegion();
              if ( v83 && *(_QWORD *)(v83 + 16) != v23 )
              {
                LODWORD(v28) = -1073741811;
                if ( v100 )
                {
                  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v99);
                }
                CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v98);
                if ( v29 )
                {
                  CRefCountedBuffer::RefCountedBufferRelease(v29);
                }
                COREACCESS::~COREACCESS((COREACCESS *)v122);
                COREACCESS::~COREACCESS((COREACCESS *)v121);
                if ( v95 )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v93);
                }
                DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v107);
                DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v106);
                DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v101);
LABEL_121:
                if ( v89 )
                {
                  CRefCountedBuffer::RefCountedBufferRelease(Entry);
                }
                goto LABEL_127;
              }
              VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject(
                                   *(DXGSYNCOBJECT **)(v83 + 32),
                                   *(struct ADAPTER_RENDER **)(*(_QWORD *)(v83 + 16) + 16LL));
              LODWORD(v28) = (*(__int64 (__fastcall **)(struct VIDSCH_SUBMIT_DATA_BASE *, _QWORD, struct _VIDSCH_SYNC_OBJECT *))(*(_QWORD *)(*((_QWORD *)v116 + 92) + 8LL) + 1008LL))(
                               v98[0],
                               *(_QWORD *)(v85 + 800),
                               VidSchSyncObject);
              if ( v100 )
              {
                DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v99);
              }
              goto LABEL_116;
            }
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v83 = 0LL;
      goto LABEL_104;
    }
    if ( (*((_DWORD *)v31 + 1) & 0x10) == 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        LODWORD(v88) = 0;
        LODWORD(v87) = 0;
        LODWORD(v86) = 2;
        McTemplateK0ppqqxdqp_EtwWriteTransfer(
          v34,
          &EventSubmitPresentHistory,
          v30,
          v99,
          *((_QWORD *)v31 + 13),
          v86,
          v87,
          0LL,
          v88,
          0,
          *((_QWORD *)v31 + 70));
      }
      goto LABEL_91;
    }
    v52 = (void *)*((_QWORD *)v31 + 70);
    v53 = *((_QWORD *)v31 + 13);
    Src = v52;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
    {
      goto LABEL_91;
    }
    v90 = 0;
    v91 = 0;
    LOBYTE(v54) = 0;
    v55 = 0;
    v105 = 0LL;
    v56 = 0;
    v57 = 0LL;
    LOBYTE(v58) = 0;
    v59 = 0;
    v110 = 0LL;
    v114 = 0LL;
    v113 = 0LL;
    if ( !v53 )
    {
LABEL_89:
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        LODWORD(v88) = v59;
        LODWORD(v87) = v56;
        LODWORD(v86) = v55;
        McTemplateK0ppqqxdqp_EtwWriteTransfer(
          Microsoft_Windows_DxgKrnlEnableBits,
          &EventSubmitPresentHistory,
          v53,
          v99,
          v53,
          v86,
          v87,
          v57,
          v88,
          v35,
          v52);
      }
      goto LABEL_91;
    }
    v55 = *(_DWORD *)v53;
    v60 = *(_DWORD *)v53;
    v61 = *(unsigned int *)(v53 + 4);
    v96 = *(_DWORD *)(v53 + 4);
    v62 = v60 - 1;
    if ( v62 )
    {
      v63 = v62 - 1;
      if ( !v63 )
      {
        v57 = *(_QWORD *)(v53 + 24);
        goto LABEL_64;
      }
      v64 = v63 - 1;
      if ( !v64 )
      {
        v57 = *(_QWORD *)(v53 + 16);
        goto LABEL_62;
      }
      v65 = v64 - 1;
      if ( !v65 || (v66 = v65 - 1) == 0 || (v67 = v66 - 1) == 0 || (unsigned int)(v67 - 1) < 2 )
      {
        v57 = *(_QWORD *)(v53 + 16);
        goto LABEL_58;
      }
      v57 = 0LL;
      if ( v55 != 1 )
      {
        if ( v55 != 2 )
        {
          if ( v55 != 3 )
          {
LABEL_58:
            v68 = 0LL;
            if ( v55 != 1 )
            {
              if ( v55 != 2 )
              {
                goto LABEL_66;
              }
              goto LABEL_65;
            }
LABEL_80:
            v72 = *(_OWORD *)(v53 + 32);
            v54 = *(_QWORD *)(v53 + 48);
            v105 = v54;
            v110 = v72;
            goto LABEL_81;
          }
LABEL_62:
          v68 = (unsigned int *)(v53 + 40);
          goto LABEL_81;
        }
LABEL_64:
        v68 = (unsigned int *)(v53 + 820);
LABEL_65:
        v69 = *(_OWORD *)(v53 + 100);
        v54 = *(_QWORD *)(v53 + 116);
        v105 = v54;
        v110 = v69;
        v61 = *(unsigned int *)(v53 + 756);
        v70 = *(_OWORD *)(v53 + 764);
        v58 = *(_DWORD *)(v53 + 760);
        v114 = *(_OWORD *)(v53 + 740);
        v90 = v61;
        v113 = v70;
        v91 = v58;
LABEL_66:
        if ( v55 == 2 )
        {
          v59 = *(_DWORD *)(v53 + 60);
          goto LABEL_82;
        }
        v91 = v58;
        if ( v55 == 6 )
        {
          v59 = *(_DWORD *)(v53 + 24);
          goto LABEL_70;
        }
        if ( v55 == 9 )
        {
          v59 = *(_DWORD *)(v53 + 32);
LABEL_70:
          v91 = v58;
LABEL_71:
          v35 = 0;
LABEL_72:
          if ( v68 )
          {
            v71 = *v68;
            if ( *v68 >= 0x10 )
            {
              v71 = 16;
            }
            else if ( !v71 )
            {
              goto LABEL_86;
            }
            v73 = (int *)(v68 + 3);
            v74 = v71;
            v61 = 0LL;
            do
            {
              *(_DWORD *)((char *)v129 + v61) = *(v73 - 2);
              v61 += 4LL;
              v75 = *v73;
              v73 += 4;
              *(_DWORD *)&v127[v61 + 60] = v75;
              *(_DWORD *)&v126[v61 + 60] = *(v73 - 5);
              *(_DWORD *)&v126[v61 - 4] = *(v73 - 3);
              --v74;
            }
            while ( v74 );
LABEL_86:
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
            {
              McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer(
                HIDWORD(v105),
                v61,
                v53,
                v99,
                v53,
                v55,
                v96,
                v57,
                v59,
                v35,
                v110,
                SBYTE8(v110),
                SBYTE4(v110),
                SBYTE12(v110),
                v54,
                SBYTE4(v105),
                v71,
                (__int64)v129,
                (__int64)v128,
                (__int64)v127,
                (__int64)v126,
                v114,
                SBYTE8(v114),
                SBYTE4(v114),
                SBYTE12(v114),
                v90,
                v91,
                v113,
                SBYTE8(v113),
                SBYTE4(v113),
                SBYTE12(v113),
                (char)Src);
            }
            goto LABEL_91;
          }
          v56 = v96;
          v52 = Src;
          goto LABEL_89;
        }
LABEL_81:
        v59 = 0;
        if ( v55 != 2 )
        {
          goto LABEL_71;
        }
LABEL_82:
        v35 = *(_DWORD *)(v53 + 804);
        goto LABEL_72;
      }
    }
    else
    {
      v57 = *(_QWORD *)(v53 + 16);
    }
    v68 = (unsigned int *)(v53 + 56);
    goto LABEL_80;
  }
LABEL_14:
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v119);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v101);
  return 3221225485LL;
}

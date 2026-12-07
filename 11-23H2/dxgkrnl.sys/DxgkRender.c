/*
 * XREFs of DxgkRender
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGALLOCATION@@$0CA@@@QEAAPEAPEAVDXGALLOCATION@@I@Z
 *     ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 *     ?DxgkUnreferenceAllocationList@@YAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?ResizeUserModeBuffers@DXGCONTEXT@@QEAAJPEAVVIDMM_DMA_POOL@@_KII@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkRender(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r13
  __int64 CurrentProcess; // rax
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  _OWORD *v14; // rax
  struct _D3DKMT_RENDER *v15; // rcx
  __int64 v16; // rdx
  struct DXGCONTEXT *v17; // rsi
  int v18; // eax
  ULONG BroadcastContextCount; // edi
  __int64 v20; // rdi
  _QWORD *Pool2; // rcx
  ULONG v22; // r8d
  __int64 v23; // r12
  D3DKMT_HANDLE v24; // eax
  __int64 v25; // r9
  unsigned int v26; // ecx
  int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rdi
  __int64 v30; // rdx
  int v31; // ecx
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v38; // r9
  unsigned __int64 v39; // r9
  __int64 CommandOffset; // r8
  UINT v41; // eax
  UINT AllocationCount; // r12d
  UINT v43; // eax
  char Flags; // dl
  struct DXGALLOCATION **v45; // r13
  struct DXGALLOCATION **v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  UINT NewCommandBufferSize; // eax
  UINT NewAllocationListSize; // r13d
  UINT NewPatchLocationListSize; // r12d
  UINT v52; // ecx
  UINT v53; // eax
  UINT v54; // eax
  int v55; // eax
  int v56; // edx
  int v57; // r8d
  int v58; // r9d
  ULONG64 v59; // r10
  unsigned int v60; // [rsp+50h] [rbp-458h] BYREF
  int v61; // [rsp+58h] [rbp-450h] BYREF
  __int64 v62; // [rsp+60h] [rbp-448h]
  char v63; // [rsp+68h] [rbp-440h]
  unsigned __int8 IsDxgmms2; // [rsp+70h] [rbp-438h]
  _BYTE v65[16]; // [rsp+78h] [rbp-430h] BYREF
  PVOID P; // [rsp+88h] [rbp-420h]
  _BYTE v67[32]; // [rsp+90h] [rbp-418h] BYREF
  unsigned int v68; // [rsp+B0h] [rbp-3F8h]
  int v69; // [rsp+B8h] [rbp-3F0h] BYREF
  int v70; // [rsp+BCh] [rbp-3ECh] BYREF
  _BYTE v71[16]; // [rsp+C0h] [rbp-3E8h] BYREF
  struct DXGCONTEXT *v72; // [rsp+D0h] [rbp-3D8h] BYREF
  char v73[8]; // [rsp+D8h] [rbp-3D0h] BYREF
  __int64 v74; // [rsp+E0h] [rbp-3C8h]
  char v75; // [rsp+E8h] [rbp-3C0h]
  struct _D3DDDI_ALLOCATIONLIST *pNewAllocationList; // [rsp+F0h] [rbp-3B8h]
  _QWORD v77[2]; // [rsp+F8h] [rbp-3B0h] BYREF
  ULONG64 v78; // [rsp+108h] [rbp-3A0h]
  _BYTE v79[24]; // [rsp+110h] [rbp-398h] BYREF
  _QWORD v80[6]; // [rsp+128h] [rbp-380h] BYREF
  char v81; // [rsp+158h] [rbp-350h]
  PVOID v82; // [rsp+160h] [rbp-348h] BYREF
  _BYTE v83[256]; // [rsp+168h] [rbp-340h] BYREF
  int v84; // [rsp+268h] [rbp-240h]
  struct _D3DKMT_RENDER v85; // [rsp+270h] [rbp-238h] BYREF
  DXGADAPTER *v86[20]; // [rsp+3E0h] [rbp-C8h] BYREF

  v78 = a1;
  v61 = -1;
  v62 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v63 = 1;
    v61 = 2013;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2013);
    }
  }
  else
  {
    v63 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v61, 2013);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v77[1] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v13 = PsGetCurrentProcess(v12, v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v13,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_60;
  }
  memset(&v85, 0, sizeof(v85));
  v14 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v14 = (_OWORD *)MmUserProbeAddress;
  }
  v15 = &v85;
  v16 = 2LL;
  do
  {
    *(_OWORD *)&v15->hDevice = *v14;
    *(_OWORD *)&v15->PatchLocationCount = v14[1];
    *(_OWORD *)&v15->NewCommandBufferSize = v14[2];
    *(_OWORD *)&v15->NewAllocationListSize = v14[3];
    *(_OWORD *)&v15->NewPatchLocationListSize = v14[4];
    *(_OWORD *)&v15->BroadcastContextCount = v14[5];
    *(_OWORD *)&v15->BroadcastContext[3] = v14[6];
    v15 = (struct _D3DKMT_RENDER *)((char *)v15 + 128);
    *(_OWORD *)&v15[-1].pPrivateDriverData = v14[7];
    v14 += 8;
    --v16;
  }
  while ( v16 );
  *(_OWORD *)&v15->hDevice = *v14;
  *(_OWORD *)&v15->PatchLocationCount = v14[1];
  *(_OWORD *)&v15->NewCommandBufferSize = v14[2];
  *(_OWORD *)&v15->NewAllocationListSize = v14[3];
  *(_OWORD *)&v15->NewPatchLocationListSize = v14[4];
  *(_OWORD *)&v15->BroadcastContextCount = v14[5];
  *(_OWORD *)&v15->BroadcastContext[3] = v14[6];
  v72 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v65, v85.hDevice, Current, &v72, 0, 1);
  v17 = v72;
  if ( !v72 )
  {
    v10 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)Current, v85.hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)Current,
      v85.hDevice,
      -1073741811LL,
      0LL,
      0LL);
LABEL_59:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v65);
LABEL_60:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
    if ( v63 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v61);
      }
    }
    return (unsigned int)v10;
  }
  if ( ((*(_BYTE *)&v85.Flags | (unsigned __int8)(*(_DWORD *)&v85.Flags >> 1)) & 0x20) != 0 )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, v85.hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"RenderKm and RenderKmReadback flags should not be set when DxgkRender is called. Context 0x%I64x returning 0x%I64x",
      v85.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_59;
  }
  v18 = *((_DWORD *)v72 + 101);
  if ( (v18 & 0x10) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v72);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGCONTEXT 0x%p DxgkRender is not supported with hardware scheduling.",
      (__int64)v17,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_68;
  }
  if ( (v18 & 8) != 0 )
  {
    WdLogSingleEntry1(3LL, 88LL);
    goto LABEL_68;
  }
  if ( *((_BYTE *)v72 + 438) )
  {
    WdLogSingleEntry1(2LL, v85.hDevice);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkRender cannot be called on a virtual context. pContext=0x%p",
      v85.hDevice,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_68:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v65);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
    if ( v63 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v61);
    }
    return (unsigned int)-1073741811;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v71,
    *((struct DXGDEVICE **)v72 + 2));
  BroadcastContextCount = v85.BroadcastContextCount;
  if ( v85.BroadcastContextCount
    && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL) + 16LL))
    || BroadcastContextCount > 0x40 )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v17, -1073741811LL);
LABEL_58:
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v71);
    goto LABEL_59;
  }
  v20 = BroadcastContextCount + 1;
  Pool2 = 0LL;
  P = 0LL;
  v68 = 0;
  if ( (unsigned int)v20 <= 4 )
  {
    Pool2 = v67;
    P = v67;
    if ( (_DWORD)v20 )
    {
      memset(v67, 0, 8LL * (unsigned int)v20);
      Pool2 = P;
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v20 < 8 )
    {
      goto LABEL_31;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v20, 'KgxD');
    P = Pool2;
  }
  v68 = v20;
LABEL_31:
  if ( !Pool2 )
  {
    WdLogSingleEntry1(3LL, 126LL);
    goto LABEL_97;
  }
  *Pool2 = v17;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v79, Current);
  v22 = 0;
  v60 = 0;
  while ( v22 < v85.BroadcastContextCount )
  {
    v23 = v22;
    v24 = (v85.BroadcastContext[v22] >> 6) & 0xFFFFFF;
    if ( v24 < *((_DWORD *)Current + 74) )
    {
      v25 = *((_QWORD *)Current + 35);
      v26 = *(_DWORD *)(v25 + 16LL * v24 + 8);
      if ( v85.BroadcastContext[v22] >> 30 == ((v26 >> 5) & 3) && (v26 & 0x2000) == 0 )
      {
        v27 = v26 & 0x1F;
        if ( v27 )
        {
          if ( v27 == 7 )
          {
            v28 = *(_QWORD *)(v25 + 16LL * v24);
            goto LABEL_41;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v28 = 0LL;
LABEL_41:
    v22 = v60 + 1;
    v60 = v22;
    v29 = v22;
    *((_QWORD *)P + v22) = v28;
    v30 = *((_QWORD *)P + v22);
    if ( !v30 || (v31 = *(_DWORD *)(v30 + 404), (v31 & 8) != 0) || *(_QWORD *)(v30 + 16) != *((_QWORD *)v17 + 2) )
    {
      v10 = -1073741811;
      WdLogSingleEntry4(2LL, (__int64)v17, v85.BroadcastContext[v23], v23, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v17,
        v85.BroadcastContext[v23],
        v23,
        -1073741811LL,
        0LL);
      DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v79);
      goto LABEL_54;
    }
    if ( (v31 & 0x10) != 0 )
    {
      WdLogSingleEntry1(2LL, v30);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGCONTEXT 0x%p DxgkRender is not supported with hardware scheduling.",
        *((_QWORD *)P + v29),
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v79);
      goto LABEL_64;
    }
    if ( *(_BYTE *)(v30 + 438) )
    {
      WdLogSingleEntry1(1LL, 178LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"BroadcastContextArray.Get()[i + 1]->UsesGpuVa() == FALSE",
        178LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v22 = v60;
    }
  }
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v79);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v80,
    P,
    v68,
    v32,
    1);
  if ( v81 )
  {
    if ( v80[0] )
    {
      WdLogSingleEntry1(3LL, 195LL);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v80);
LABEL_64:
      if ( P != v67 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v68 = 0;
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v71);
      goto LABEL_68;
    }
    WdLogSingleEntry1(3LL, 190LL);
    goto LABEL_96;
  }
  v74 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL) + 16LL);
  v75 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v86, *((_QWORD *)v17 + 2), 0, v38, 0);
  v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v86, 0LL);
  if ( v10 < 0 )
  {
    goto LABEL_74;
  }
  v39 = *((_QWORD *)v17 + 6);
  if ( v85.CommandOffset >= v39 )
  {
    CommandOffset = v85.CommandOffset;
LABEL_79:
    v10 = -1073741811;
    WdLogSingleEntry4(3LL, (__int64)v17, CommandOffset, v39, -1073741811LL);
    goto LABEL_137;
  }
  CommandOffset = v85.CommandLength;
  if ( v85.CommandLength + (unsigned __int64)v85.CommandOffset > v39 )
  {
    goto LABEL_79;
  }
  v41 = *((_DWORD *)v17 + 18);
  AllocationCount = v85.AllocationCount;
  if ( v85.AllocationCount > v41 )
  {
    v39 = v41;
    CommandOffset = v85.AllocationCount;
    goto LABEL_79;
  }
  v43 = *((_DWORD *)v17 + 26);
  if ( v85.PatchLocationCount > v43 )
  {
    v39 = v43;
    CommandOffset = v85.PatchLocationCount;
    goto LABEL_79;
  }
  v10 = 0;
  Flags = (char)v85.Flags;
  if ( !v85.CommandLength )
  {
LABEL_116:
    if ( (Flags & 1) != 0 || (Flags & 2) != 0 || (Flags & 4) != 0 )
    {
      NewCommandBufferSize = v85.NewCommandBufferSize;
      if ( (Flags & 1) == 0 )
      {
        NewCommandBufferSize = *((_DWORD *)v17 + 50);
      }
      v60 = NewCommandBufferSize;
      NewAllocationListSize = v85.NewAllocationListSize;
      if ( (Flags & 2) == 0 )
      {
        NewAllocationListSize = *((_DWORD *)v17 + 53);
      }
      NewPatchLocationListSize = v85.NewPatchLocationListSize;
      if ( (Flags & 4) == 0 )
      {
        NewPatchLocationListSize = *((_DWORD *)v17 + 54);
      }
      v52 = *((_DWORD *)v17 + 50);
      if ( NewCommandBufferSize < v52 )
      {
        goto LABEL_132;
      }
      if ( NewAllocationListSize >= *((_DWORD *)v17 + 53) && NewPatchLocationListSize >= *((_DWORD *)v17 + 54) )
      {
        if ( DXGADAPTER::IsCoreResourceSharedOwner(v86[3]) )
        {
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)v86);
        }
        DXGCONTEXT::ResizeUserModeBuffers(
          v17,
          *((struct VIDMM_DMA_POOL **)v17 + 29),
          v60,
          NewAllocationListSize,
          NewPatchLocationListSize);
        v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v86, 0LL);
        goto LABEL_137;
      }
      if ( NewCommandBufferSize < v52 )
      {
LABEL_132:
        WdLogSingleEntry3(3LL, (__int64)v17, NewCommandBufferSize, *((unsigned int *)v17 + 50));
      }
      v53 = *((_DWORD *)v17 + 53);
      if ( NewAllocationListSize < v53 )
      {
        WdLogSingleEntry3(3LL, (__int64)v17, NewAllocationListSize, v53);
      }
      v54 = *((_DWORD *)v17 + 54);
      if ( NewPatchLocationListSize < v54 )
      {
        WdLogSingleEntry3(3LL, (__int64)v17, NewPatchLocationListSize, v54);
      }
    }
LABEL_137:
    v55 = 0;
    v77[0] = 0LL;
    v56 = 0;
    v69 = 0;
    v57 = 0;
    v70 = 0;
    v58 = 0;
    if ( v10 != -1073741130 )
    {
      COREDEVICEACCESS::Release((COREDEVICEACCESS *)v86);
      if ( !*((_BYTE *)v17 + 438) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD *, int *, int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL)
                                                                                       + 760LL)
                                                                           + 8LL)
                                                               + 480LL))(
          *((_QWORD *)v17 + 29),
          v77,
          &v69,
          &v70);
      }
      v58 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL) + 736LL)
                                                          + 8LL)
                                              + 448LL))(*((_QWORD *)v17 + 32));
      v55 = v77[0];
      v56 = v69;
      v57 = v70;
    }
    v59 = v78;
    *(_QWORD *)(v78 + 24) = *((_QWORD *)v17 + 7);
    *(_DWORD *)(v59 + 32) = v55;
    *(_QWORD *)(v59 + 40) = *((_QWORD *)v17 + 11);
    *(_DWORD *)(v59 + 48) = v56;
    *(_QWORD *)(v59 + 56) = *((_QWORD *)v17 + 15);
    *(_DWORD *)(v59 + 64) = v57;
    *(_DWORD *)(v59 + 340) = v58;
LABEL_74:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
    if ( v75 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v80);
LABEL_54:
    if ( P != v67 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v68 = 0;
    goto LABEL_58;
  }
  if ( (*(_BYTE *)&v85.Flags & 0x20) != 0 )
  {
    pNewAllocationList = v85.pNewAllocationList;
  }
  else
  {
    pNewAllocationList = (struct _D3DDDI_ALLOCATIONLIST *)*((_QWORD *)v17 + 11);
  }
  IsDxgmms2 = DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL) + 16LL));
  v60 = AllocationCount;
  v82 = 0LL;
  v84 = 0;
  v45 = 0LL;
  if ( !IsDxgmms2 )
  {
LABEL_105:
    if ( v10 >= 0 )
    {
      v10 = DXGCONTEXT::Render(
              v17,
              &v85,
              (__int64)v86,
              (struct DXGADAPTERSTOPRESETLOCKSHARED *)v73,
              (struct DXGCONTEXT **)P,
              v45,
              0LL);
      Flags = (char)v85.Flags;
    }
    if ( IsDxgmms2 )
    {
      DxgkUnreferenceAllocationList(AllocationCount, (_EX_RUNDOWN_REF **)v45);
      Flags = (char)v85.Flags;
    }
    if ( v10 >= 0 && (Flags & 0x10) != 0 )
    {
      v10 = DXGCONTEXT::HandleVistaBltStub(
              v17,
              v85.PresentHistoryToken,
              1,
              v86,
              (struct DXGADAPTERSTOPRESETLOCKSHARED *)v73,
              v85.BroadcastContextCount,
              v85.BroadcastContext,
              (struct DXGCONTEXT **)P);
      Flags = (char)v85.Flags;
    }
    if ( v82 != v83 && v82 )
    {
      ExFreePoolWithTag(v82, 0);
      Flags = (char)v85.Flags;
    }
    if ( v10 < 0 )
    {
      goto LABEL_137;
    }
    goto LABEL_116;
  }
  v46 = (struct DXGALLOCATION **)PagedPoolZeroedArray<DXGALLOCATION *,32>::AllocateElements(&v82, AllocationCount);
  v45 = v46;
  if ( v46 )
  {
    v10 = DxgkReferenceAllocationList(&v60, pNewAllocationList, v46, *((struct DXGDEVICE **)v17 + 2));
    Flags = (char)v85.Flags;
    AllocationCount = v60;
    goto LABEL_105;
  }
  WdLogSingleEntry1(3LL, 278LL);
  if ( v82 != v83 && v82 )
  {
    ExFreePoolWithTag(v82, 0);
  }
  v82 = 0LL;
  v84 = 0;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
  if ( v75 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
  }
LABEL_96:
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v80);
LABEL_97:
  if ( P != v67 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v68 = 0;
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v71);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v65);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
  if ( v63 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, v61);
  }
  return 3221225495LL;
}

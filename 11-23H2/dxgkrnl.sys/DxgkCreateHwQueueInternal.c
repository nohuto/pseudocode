/*
 * XREFs of DxgkCreateHwQueueInternal
 * Callers:
 *     ?VmBusCreateHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateHwQueue
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$0BA@@@QEAAPEAEI@Z
 *     ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkCreateHwQueueInternal(struct _D3DKMT_CREATEHWQUEUE *a1, char a2, __int64 a3)
{
  struct _D3DKMT_CREATEHWQUEUE *v4; // rsi
  ULONG64 v5; // rcx
  _DWORD *v6; // r15
  __int128 *v7; // rax
  UINT *p_PrivateDriverDataSize; // r12
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rdx
  PVOID v13; // rax
  size_t PrivateDriverDataSize; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  char *pPrivateDriverData; // rdx
  PVOID v18; // r10
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct DXGPROCESS *Current; // r8
  __int64 CurrentProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  DXGCONTEXT *v25; // r13
  __int64 v26; // rcx
  __int64 v27; // r8
  struct DXGDEVICE *v28; // rbx
  __int64 v29; // r9
  int v30; // ebx
  __int64 v31; // rcx
  __int64 v32; // r8
  struct DXGHWQUEUE *v33; // rdx
  _OWORD *p_hHwContext; // rax
  __int64 v35; // rax
  size_t v36; // r8
  void *v37; // rcx
  ULONG64 v38; // rax
  __int64 v39; // [rsp+20h] [rbp-1C8h]
  int v41; // [rsp+58h] [rbp-190h] BYREF
  __int64 v42; // [rsp+60h] [rbp-188h]
  char v43; // [rsp+68h] [rbp-180h]
  struct DXGCONTEXT *v44; // [rsp+70h] [rbp-178h] BYREF
  _QWORD v45[2]; // [rsp+78h] [rbp-170h] BYREF
  struct _D3DKMT_CREATEHWQUEUE *v46; // [rsp+88h] [rbp-160h]
  PVOID v47; // [rsp+90h] [rbp-158h]
  struct DXGHWQUEUE *v48; // [rsp+98h] [rbp-150h] BYREF
  _BYTE v49[16]; // [rsp+A0h] [rbp-148h] BYREF
  struct _D3DKMT_CREATEHWQUEUE *v50; // [rsp+B0h] [rbp-138h]
  __int128 v51; // [rsp+B8h] [rbp-130h] BYREF
  __int128 v52; // [rsp+C8h] [rbp-120h]
  __int128 v53; // [rsp+D8h] [rbp-110h]
  __int64 v54; // [rsp+E8h] [rbp-100h]
  char *v55; // [rsp+F0h] [rbp-F8h]
  PVOID v56; // [rsp+F8h] [rbp-F0h]
  PVOID P; // [rsp+100h] [rbp-E8h] BYREF
  _BYTE v58[16]; // [rsp+108h] [rbp-E0h] BYREF
  int v59; // [rsp+118h] [rbp-D0h]
  _BYTE v60[160]; // [rsp+120h] [rbp-C8h] BYREF

  v4 = a1;
  v50 = a1;
  v41 = -1;
  v42 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2153;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2153);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v41, 2153);
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v46 = 0LL;
  P = 0LL;
  v59 = 0;
  v6 = 0LL;
  v47 = 0LL;
  if ( a2 )
  {
    v5 = MmUserProbeAddress;
    v7 = (__int128 *)v4;
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v7 = (__int128 *)MmUserProbeAddress;
    }
    v51 = *v7;
    v52 = v7[1];
    v53 = v7[2];
    v4 = (struct _D3DKMT_CREATEHWQUEUE *)&v51;
  }
  v46 = v4;
  p_PrivateDriverDataSize = &v4->PrivateDriverDataSize;
  if ( v4->pPrivateDriverData )
  {
    if ( *p_PrivateDriverDataSize )
    {
      goto LABEL_20;
    }
LABEL_13:
    WdLogSingleEntry1(3LL, 843LL);
    if ( P != v58 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v59 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v41);
    }
    return 3221225485LL;
  }
  if ( *p_PrivateDriverDataSize )
  {
    goto LABEL_13;
  }
LABEL_20:
  v12 = *p_PrivateDriverDataSize;
  if ( (_DWORD)v12 )
  {
    if ( a2 )
    {
      v13 = PagedPoolZeroedArray<unsigned char,16>::AllocateElements(&P, v12);
      PrivateDriverDataSize = v4->PrivateDriverDataSize;
      if ( !v13 )
      {
        WdLogSingleEntry3(3LL, v4->hHwContext, PrivateDriverDataSize, -1073741801LL);
        if ( P != v58 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v59 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
        if ( v43 )
        {
          LOBYTE(v15) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v41);
          }
        }
        return 3221225495LL;
      }
      v54 = v4->PrivateDriverDataSize;
      pPrivateDriverData = (char *)v4->pPrivateDriverData;
      v55 = pPrivateDriverData;
      v18 = P;
      v56 = P;
      if ( &pPrivateDriverData[PrivateDriverDataSize] < pPrivateDriverData
        || (unsigned __int64)&pPrivateDriverData[PrivateDriverDataSize] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v18, pPrivateDriverData, PrivateDriverDataSize);
      v6 = P;
      v47 = P;
    }
    else
    {
      v6 = v4->pPrivateDriverData;
      v47 = v6;
    }
  }
  Current = DXGPROCESS::GetCurrent(v5, v12);
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v20, v19);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v39 = PsGetCurrentProcess(v24, v23);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x, returning 0x%I64x",
      v39,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_46:
    if ( P != v58 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v59 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v41);
    }
    return 3221225485LL;
  }
  if ( (v4->Flags.Value & 8) != 0 && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry1(2LL, 894LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NoKmdAccess can be used only with testsigning",
      894LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_46;
  }
  v44 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v49, v4->hHwContext, Current, &v44, 0, 1);
  v25 = v44;
  if ( !v44 )
  {
    WdLogSingleEntry2(2LL, v4->hHwContext, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hHwContext (0x%I64x) specified, returning 0x%I64x",
      v4->hHwContext,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_45:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v49);
    goto LABEL_46;
  }
  if ( (*((_DWORD *)v44 + 101) & 0x10) == 0 )
  {
    WdLogSingleEntry1(2LL, v4->hHwContext);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot create HW queue on context (0x%x) that doesn't support hardware queues.",
      v4->hHwContext,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_45;
  }
  v28 = (struct DXGDEVICE *)*((_QWORD *)v44 + 2);
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45, v28);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v60, (__int64)v28, 0, v29, 0);
  v30 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v60, 0LL);
  if ( v30 >= 0 )
  {
    v48 = 0LL;
    v30 = DXGCONTEXT::CreateHwQueue(v25, v4, v6, &v48);
    if ( v30 >= 0 )
    {
      v33 = v48;
      if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v48 + 2) + 16LL) + 16LL) + 16LL) + 209LL)
        && (v4->Flags.Value & 0x10) == 0 )
      {
        v4->hHwQueueProgressFence = *(_DWORD *)(*((_QWORD *)v48 + 6) + 40LL);
        v4->HwQueueProgressFenceCPUVirtualAddress = *(void **)(*((_QWORD *)v33 + 6) + 56LL);
        v4->HwQueueProgressFenceGPUVirtualAddress = *(_QWORD *)(*((_QWORD *)v33 + 6) + 48LL);
      }
      v4->hHwQueue = *((_DWORD *)v33 + 6);
      if ( a2 )
      {
        p_hHwContext = &v50->hHwContext;
        if ( (unsigned __int64)v50 >= MmUserProbeAddress )
        {
          p_hHwContext = (_OWORD *)MmUserProbeAddress;
        }
        *p_hHwContext = *(_OWORD *)&v4->hHwContext;
        p_hHwContext[1] = *(_OWORD *)&v4->pPrivateDriverData;
        p_hHwContext[2] = *(_OWORD *)&v4->HwQueueProgressFenceCPUVirtualAddress;
        v35 = *p_PrivateDriverDataSize;
        if ( (_DWORD)v35 )
        {
          v36 = (unsigned int)v35;
          v37 = v4->pPrivateDriverData;
          v38 = (ULONG64)v37 + v35;
          if ( v38 > MmUserProbeAddress || v38 <= (unsigned __int64)v37 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(v37, v6, v36);
        }
      }
    }
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v60);
  if ( v45[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45);
  }
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v49);
  if ( P != v58 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v59 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v41);
  }
  return (unsigned int)v30;
}

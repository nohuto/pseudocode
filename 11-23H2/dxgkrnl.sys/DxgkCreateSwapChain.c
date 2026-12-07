/*
 * XREFs of DxgkCreateSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSWAPCHAIN@@QEAA@XZ
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GDXGSWAPCHAIN@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVADAPTER_RENDER@@HPEAXPEAI@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?InitializeSwapchainGlobalState@DXGSWAPCHAIN@@QEAAJPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESWAPCHAIN@@@Z
 *     ?OpenSwapchainLocal@DXGSWAPCHAIN@@QEAAJIPEAVDXGDEVICE@@PEAXHH@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqdqqpp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkCreateSwapChain(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG64 v3; // r13
  DXGSWAPCHAIN *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **Current; // rsi
  __int64 SurfaceCount; // rbx
  const wchar_t *v9; // r9
  _D3DKMT_CREATESWAPCHAIN *v10; // rax
  char v11; // r12
  __int64 v12; // rcx
  __int64 v13; // r8
  PVOID v15; // r15
  __int64 v16; // rbx
  SIZE_T v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  HANDLE *pNtSurfaceHandles; // rdx
  HANDLE *v21; // rcx
  struct ADAPTER_RENDER **v22; // rbx
  __int64 hDevice; // rbx
  __int64 v24; // rsi
  ULONG64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  DXGSWAPCHAIN *v29; // rax
  int v30; // eax
  int v31; // ebx
  struct DXGDEVICE *v32; // r13
  __int64 v33; // r9
  __int64 v34; // rcx
  int v35; // eax
  const wchar_t *v36; // r9
  NTSTATUS inserted; // eax
  __int64 v38; // rcx
  __int64 v39; // r8
  PVOID *NewObject; // [rsp+20h] [rbp-238h]
  PHANDLE Handle; // [rsp+28h] [rbp-230h]
  __int64 v42; // [rsp+30h] [rbp-228h]
  __int64 v43; // [rsp+38h] [rbp-220h]
  char v44; // [rsp+50h] [rbp-208h]
  struct DXGDEVICE *v45; // [rsp+58h] [rbp-200h] BYREF
  int v46; // [rsp+60h] [rbp-1F8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-1F0h]
  char v48; // [rsp+70h] [rbp-1E8h]
  __int64 v49; // [rsp+78h] [rbp-1E0h]
  _QWORD v50[3]; // [rsp+80h] [rbp-1D8h] BYREF
  HANDLE v51; // [rsp+98h] [rbp-1C0h] BYREF
  _D3DKMT_CREATESWAPCHAIN v52; // [rsp+A0h] [rbp-1B8h] BYREF
  struct DXGDEVICE *v53; // [rsp+D8h] [rbp-180h] BYREF
  PVOID Object; // [rsp+E0h] [rbp-178h] BYREF
  void *v55; // [rsp+E8h] [rbp-170h]
  struct DXGDEVICE *v56; // [rsp+F0h] [rbp-168h] BYREF
  ULONG64 v57; // [rsp+F8h] [rbp-160h]
  _BYTE v58[160]; // [rsp+100h] [rbp-158h] BYREF
  _BYTE v59[128]; // [rsp+1A0h] [rbp-B8h] BYREF

  v3 = a1;
  v57 = a1;
  v49 = a1;
  v46 = -1;
  v47 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v48 = 1;
    v46 = 2108;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2108);
    }
  }
  else
  {
    v48 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v46, 2108);
  v4 = 0LL;
  v44 = 0;
  Object = 0LL;
  v51 = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    SurfaceCount = 426LL;
    WdLogSingleEntry1(2LL, 426LL);
    v9 = L"Invalid process context";
LABEL_18:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, SurfaceCount, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v46);
      }
    }
    return -1073741811LL;
  }
  v10 = (_D3DKMT_CREATESWAPCHAIN *)v3;
  if ( v3 >= MmUserProbeAddress )
  {
    v10 = (_D3DKMT_CREATESWAPCHAIN *)MmUserProbeAddress;
  }
  v52 = *v10;
  v11 = (char)v52.Flags.0;
  if ( (*(_BYTE *)&v52.Flags.0 & 2) != 0 )
  {
    if ( v52.SurfaceCount )
    {
      SurfaceCount = 449LL;
      WdLogSingleEntry1(2LL, 449LL);
      v9 = L"In non-sequence mode create cannot have any surfaces, add surface should be used to add them";
      goto LABEL_18;
    }
    if ( !v52.bProducer )
    {
      SurfaceCount = 456LL;
      WdLogSingleEntry1(2LL, 456LL);
      v9 = L"In non-sequence mode create has to be the producer";
      goto LABEL_18;
    }
  }
  else
  {
    if ( v52.SurfaceCount > 0x32 )
    {
      SurfaceCount = v52.SurfaceCount;
      WdLogSingleEntry1(2LL, v52.SurfaceCount);
      v9 = L"Caller requested 0x%I64x buffers, this is over the maximum";
      goto LABEL_18;
    }
    if ( !v52.SurfaceCount )
    {
      SurfaceCount = 470LL;
      WdLogSingleEntry1(2LL, 470LL);
      v9 = L"Cannot create swapchain with zero buffers";
      goto LABEL_18;
    }
  }
  v15 = 0LL;
  v55 = 0LL;
  if ( v52.SurfaceCount )
  {
    v16 = v52.SurfaceCount;
    v17 = 8LL * v52.SurfaceCount;
    if ( !is_mul_ok(v52.SurfaceCount, 8uLL) )
    {
      v17 = -1LL;
    }
    v15 = operator new[](v17, 0x4B677844u, POOL_FLAG_PAGED);
    v55 = v15;
    if ( !v15 )
    {
      WdLogSingleEntry1(6LL, 482LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating memory for handles array",
        482LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
      if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v46);
      }
      return 3221225495LL;
    }
    pNtSurfaceHandles = v52.pNtSurfaceHandles;
    v21 = &v52.pNtSurfaceHandles[v16];
    if ( v21 < v52.pNtSurfaceHandles || (unsigned __int64)v21 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v15, pNtSurfaceHandles, 8 * v16);
    v52.pNtSurfaceHandles = (HANDLE *)v15;
  }
  v56 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v45, v52.hDevice, Current, &v56);
  v22 = (struct ADAPTER_RENDER **)v56;
  if ( !v56 )
  {
    hDevice = v52.hDevice;
    LODWORD(v24) = -1073741811;
    WdLogSingleEntry2(2LL, v52.hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_36:
    if ( v45 )
    {
      v25 = -1LL;
      v26 = _InterlockedDecrement64((volatile signed __int64 *)v45 + 8);
      if ( !v26 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v45 + 2), v45);
      }
    }
    goto LABEL_70;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50, v56);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v58, (__int64)v22, 2, v28, 0);
  LODWORD(v24) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v58, 0LL);
  if ( (int)v24 < 0 )
  {
    goto LABEL_40;
  }
  v29 = (DXGSWAPCHAIN *)operator new[](0xF0uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v29 )
  {
    v4 = DXGSWAPCHAIN::DXGSWAPCHAIN(v29);
  }
  else
  {
    v4 = 0LL;
  }
  v50[2] = v4;
  if ( !v4 )
  {
    WdLogSingleEntry1(6LL, 521LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DXGSWAPCHAIN class",
      521LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v24) = -1073741801;
    goto LABEL_40;
  }
  LODWORD(v24) = DXGSWAPCHAIN::InitializeSwapchainGlobalState(v4, v22[2], &v52);
  if ( (int)v24 < 0
    || (LODWORD(v24) = DXGSWAPCHAIN::OpenSwapchainLocal(
                         v4,
                         v52.hDevice,
                         (struct DXGDEVICE *)v22,
                         (__int64)v52.BufferAvailableEvent,
                         v11 & 1,
                         v52.bProducer),
        (int)v24 < 0) )
  {
LABEL_40:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v58);
    if ( v50[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50);
    }
    goto LABEL_36;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v58);
  if ( v50[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50);
  }
  if ( v45 && _InterlockedExchangeAdd64((volatile signed __int64 *)v45 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v45 + 2), v45);
  }
  v53 = 0LL;
  DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v59, v4, v52.bProducer, 1);
  v30 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v59, &v53, 1);
  v24 = v30;
  if ( v30 < 0 )
  {
    WdLogSingleEntry1(2LL, v30);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire swapchain and device lock (0x%I64x)",
      v24,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_56:
    DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v59);
    goto LABEL_70;
  }
  v31 = 0;
  if ( v52.SurfaceCount )
  {
    v32 = v53;
    while ( 1 )
    {
      LODWORD(v24) = DXGSWAPCHAIN::AddSurface(
                       (struct _KTHREAD **)v4,
                       *((DXGADAPTER ***)v32 + 2),
                       v52.bProducer,
                       v52.pNtSurfaceHandles[v31],
                       (unsigned int *)&v53);
      if ( (int)v24 < 0 )
      {
        goto LABEL_56;
      }
      if ( ++v31 >= v52.SurfaceCount )
      {
        v3 = v57;
        break;
      }
    }
  }
  DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v59);
  LODWORD(v43) = 0;
  LODWORD(v42) = 248;
  LODWORD(Handle) = 8;
  LOBYTE(v33) = 1;
  LOBYTE(v34) = 1;
  v35 = ObCreateObject(
          v34,
          (__int64)g_pDxgkSharedSwapChainObjectType,
          (__int64)v52.pObjectAttributes,
          v33,
          0LL,
          (__int64)Handle,
          v42,
          v43,
          (__int64)&Object);
  v24 = v35;
  if ( v35 >= 0 )
  {
    *(_QWORD *)Object = v4;
    v44 = 1;
    inserted = ObInsertObject(Object, 0LL, v52.DesiredAccess, 0, 0LL, &v51);
    v24 = inserted;
    if ( inserted >= 0 )
    {
      v25 = v3 + 48;
      v26 = MmUserProbeAddress;
      if ( v3 + 48 >= MmUserProbeAddress )
      {
        v25 = MmUserProbeAddress;
      }
      *(_QWORD *)v25 = v51;
      goto LABEL_70;
    }
    WdLogSingleEntry1(2LL, inserted);
    v36 = L"Failed to create Nt handle for swapchain (0x%I64x)";
  }
  else
  {
    WdLogSingleEntry1(2LL, v35);
    v36 = L"Failed to create Nt swapchain object (0x%I64x)";
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v36, v24, 0LL, 0LL, 0LL, 0LL);
LABEL_70:
  if ( (int)v24 < 0 )
  {
    v26 = (__int64)v51;
    if ( v51 )
    {
      ObCloseHandle(v51, 1);
    }
    if ( v4 && !v44 )
    {
      DXGSWAPCHAIN::`scalar deleting destructor'(v4, v25);
      v4 = 0LL;
    }
  }
  if ( v15 )
  {
    operator delete(v15);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
  {
    LODWORD(v43) = v52.SurfaceCount;
    LODWORD(v42) = v52.hDevice;
    LODWORD(Handle) = v52.bProducer;
    LODWORD(NewObject) = v24;
    McTemplateK0pqdqqpp_EtwWriteTransfer(v26, v25, v27, v4, NewObject, Handle, v42, v43, v52.BufferAvailableEvent, v51);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
  if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v46);
  }
  return (unsigned int)v24;
}

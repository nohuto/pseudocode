/*
 * XREFs of DxgkOpenSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?OpenSurfaceResourcesLocalForSequentialOpener@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_OPENSWAPCHAIN@@@Z
 *     ?OpenSwapchainLocal@DXGSWAPCHAIN@@QEAAJIPEAVDXGDEVICE@@PEAXHH@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqdqpp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkOpenSwapChain(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGDEVICE *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **Current; // rdi
  _OWORD *v8; // rax
  void *v9; // r15
  char *v10; // r12
  __int64 v11; // rcx
  __int64 v12; // r8
  SIZE_T v14; // rax
  PVOID v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  struct DXGDEVICE *v18; // r13
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  int v25; // eax
  NTSTATUS v26; // eax
  BOOL v27; // r13d
  ULONG64 v28; // r8
  _QWORD *v29; // rdx
  _DWORD *v30; // rdx
  _DWORD *v31; // rdx
  size_t v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  PVOID *Object; // [rsp+20h] [rbp-1C8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-1C0h]
  __int64 v37; // [rsp+30h] [rbp-1B8h]
  struct DXGDEVICE *v38[2]; // [rsp+50h] [rbp-198h] BYREF
  int v39; // [rsp+60h] [rbp-188h] BYREF
  __int64 v40; // [rsp+68h] [rbp-180h]
  char v41; // [rsp+70h] [rbp-178h]
  _QWORD v42[3]; // [rsp+78h] [rbp-170h] BYREF
  _BYTE Handle[80]; // [rsp+90h] [rbp-158h] BYREF
  PVOID v44; // [rsp+E0h] [rbp-108h] BYREF
  struct DXGDEVICE *v45; // [rsp+E8h] [rbp-100h] BYREF
  PVOID v46; // [rsp+F0h] [rbp-F8h]
  BOOL v47; // [rsp+F8h] [rbp-F0h]
  ULONG64 v48; // [rsp+100h] [rbp-E8h]
  ULONG64 v49; // [rsp+108h] [rbp-E0h]
  _BYTE v50[160]; // [rsp+110h] [rbp-D8h] BYREF

  v48 = a1;
  v49 = a1;
  v39 = -1;
  v40 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2109;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2109);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v39, 2109);
  v4 = 0LL;
  memset(Handle, 0, sizeof(Handle));
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, 659LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 659LL, 0LL, 0LL, 0LL, 0LL);
LABEL_11:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v39);
      }
    }
    return -1073741811LL;
  }
  v8 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v8 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)Handle = *v8;
  *(_OWORD *)&Handle[16] = v8[1];
  *(_OWORD *)&Handle[32] = v8[2];
  *(_OWORD *)&Handle[48] = v8[3];
  *(_OWORD *)&Handle[64] = v8[4];
  v9 = 0LL;
  v46 = 0LL;
  v10 = *(char **)&Handle[56];
  if ( (*(_DWORD *)&Handle[48] == 0) != (*(_QWORD *)&Handle[56] == 0LL) )
  {
    WdLogSingleEntry2(2LL, *(unsigned int *)&Handle[48], *(__int64 *)&Handle[56]);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Either both surface count (0x%I64x) and handle table (0x%I64x) are both valid or both invalid",
      *(unsigned int *)&Handle[48],
      *(__int64 *)&Handle[56],
      0LL,
      0LL,
      0LL);
    goto LABEL_11;
  }
  if ( *(_DWORD *)&Handle[48] )
  {
    v14 = 8LL * *(unsigned int *)&Handle[48];
    if ( !is_mul_ok(*(unsigned int *)&Handle[48], 8uLL) )
    {
      v14 = -1LL;
    }
    v15 = operator new[](v14, 0x4B677844u, POOL_FLAG_PAGED);
    v9 = v15;
    v46 = v15;
    if ( !v15 )
    {
      WdLogSingleEntry1(6LL, 689LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating memory for handles table",
        689LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
      if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v39);
      }
      return 3221225495LL;
    }
    *(_QWORD *)&Handle[56] = v15;
  }
  v45 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v38, *(unsigned int *)&Handle[20], Current, &v45);
  v18 = v45;
  if ( v45 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42, v45);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v50, (__int64)v18, 2, v23, 0);
    v19 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v50, 0LL);
    if ( v19 < 0 )
    {
      goto LABEL_59;
    }
    if ( !*(_QWORD *)Handle )
    {
      if ( *(_QWORD *)&Handle[8] )
      {
        LODWORD(Object) = *(_DWORD *)&Handle[28];
        LOBYTE(v24) = 1;
        v25 = ObOpenObjectByName(
                *(__int64 *)&Handle[8],
                (__int64)g_pDxgkSharedSwapChainObjectType,
                v24,
                0LL,
                (__int64)Object,
                0LL,
                (__int64)Handle);
        v19 = v25;
        if ( v25 < 0 )
        {
          WdLogSingleEntry1(3LL, v25);
          goto LABEL_59;
        }
      }
    }
    v44 = 0LL;
    v26 = ObReferenceObjectByHandle(*(HANDLE *)Handle, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &v44, 0LL);
    v19 = v26;
    if ( v26 < 0 )
    {
      WdLogSingleEntry2(3LL, *(__int64 *)Handle, v26);
LABEL_59:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v50);
      if ( v42[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
      }
      goto LABEL_61;
    }
    v4 = *(struct DXGDEVICE **)v44;
    v38[1] = v4;
    if ( *((_DWORD *)v4 + 58) )
    {
      if ( *(_DWORD *)&Handle[48] || *(_QWORD *)&Handle[56] )
      {
        WdLogSingleEntry1(2LL, 752LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkOpenSwapChain for non-sequential swapchain should not pass any handles",
          752LL,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_41:
        v19 = -1073741811;
      }
    }
    else
    {
      if ( !*(_QWORD *)&Handle[56] )
      {
        *(_DWORD *)&Handle[48] = *((_DWORD *)v4 + 15);
        v19 = -1073741789;
LABEL_45:
        v27 = *((_DWORD *)v4 + 58) != 0;
        v47 = v27;
        ObfDereferenceObject(v44);
        if ( (int)(v19 + 0x80000000) < 0 || v19 == -1073741789 )
        {
          v28 = v48;
          v29 = (_QWORD *)v48;
          if ( v48 >= MmUserProbeAddress )
          {
            v29 = (_QWORD *)MmUserProbeAddress;
          }
          *v29 = *(_QWORD *)Handle;
          v30 = (_DWORD *)(v28 + 48);
          if ( v28 + 48 >= MmUserProbeAddress )
          {
            v30 = (_DWORD *)MmUserProbeAddress;
          }
          *v30 = *(_DWORD *)&Handle[48];
          v31 = (_DWORD *)(v28 + 64);
          if ( v28 + 64 >= MmUserProbeAddress )
          {
            v31 = (_DWORD *)MmUserProbeAddress;
          }
          *v31 = v27;
          if ( v10 && *(_DWORD *)&Handle[48] )
          {
            v32 = 8LL * *(unsigned int *)&Handle[48];
            if ( (unsigned __int64)&v10[v32] > MmUserProbeAddress || &v10[v32] <= v10 )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v10, v9, v32);
          }
        }
        goto LABEL_59;
      }
      if ( *(_DWORD *)&Handle[48] != *((_DWORD *)v4 + 15) )
      {
        WdLogSingleEntry2(2LL, *(unsigned int *)&Handle[48], *((unsigned int *)v4 + 15));
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Incorrect surface count (%I64d) supplied to DxgkOpenSwapChain (should be %I64d)",
          *(unsigned int *)&Handle[48],
          *((unsigned int *)v4 + 15),
          0LL,
          0LL,
          0LL);
        goto LABEL_41;
      }
    }
    if ( v19 >= 0 )
    {
      v19 = DXGSWAPCHAIN::OpenSwapchainLocal(
              v4,
              *(unsigned int *)&Handle[20],
              v18,
              *(__int64 *)&Handle[40],
              *(int *)&Handle[24],
              *(int *)&Handle[16]);
      if ( v19 >= 0 )
      {
        *((_DWORD *)v4 + 18) = *(_DWORD *)&Handle[32];
        v19 = DXGSWAPCHAIN::OpenSurfaceResourcesLocalForSequentialOpener(v4, (struct _D3DKMT_OPENSWAPCHAIN *)Handle);
      }
    }
    goto LABEL_45;
  }
  v19 = -1073741811;
  WdLogSingleEntry2(2LL, *(unsigned int *)&Handle[20], -1073741811LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
    *(unsigned int *)&Handle[20],
    -1073741811LL,
    0LL,
    0LL,
    0LL);
LABEL_61:
  if ( v38[0] )
  {
    v21 = _InterlockedDecrement64((volatile signed __int64 *)v38[0] + 8);
    if ( !v21 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v38[0] + 2), v38[0]);
    }
  }
  if ( v9 )
  {
    operator delete(v9);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
  {
    LODWORD(v37) = *(_DWORD *)&Handle[20];
    LODWORD(HandleInformation) = *(_DWORD *)&Handle[16];
    LODWORD(Object) = v19;
    McTemplateK0pqdqpp_EtwWriteTransfer(
      v21,
      v20,
      v22,
      v4,
      Object,
      HandleInformation,
      v37,
      *(_QWORD *)&Handle[40],
      *(_QWORD *)Handle);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v39);
  }
  return (unsigned int)v19;
}

/*
 * XREFs of DxgkGetResourcePresentPrivateDriverData
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetPresentPrivateDriverDataFromResource@@YAJPEAUDXGSHAREDRESOURCE_NONPAGED@@PEAPEAVCRefCountedBuffer@@PEAU_D3DDDI_GETRESOURCEPRESENTPRIVATEDRIVERDATA@@@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkGetResourcePresentPrivateDriverData(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct CRefCountedBuffer *v3; // r15
  _OWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v8; // r12
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // sf
  _EX_RUNDOWN_REF **ResourceSafe; // rax
  _EX_RUNDOWN_REF *v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // r9
  __int64 v16; // rbx
  int v17; // eax
  unsigned int PresentPrivateDriverDataFromResource; // r12d
  __int64 v19; // rcx
  __int64 v20; // r8
  KSPIN_LOCK *v22; // rcx
  size_t v23; // r8
  _DWORD *v24; // rdx
  void *v25; // rcx
  struct DXGDEVICE *v26; // [rsp+50h] [rbp-128h] BYREF
  _EX_RUNDOWN_REF *v27; // [rsp+58h] [rbp-120h] BYREF
  int v28; // [rsp+60h] [rbp-118h] BYREF
  __int64 v29; // [rsp+68h] [rbp-110h]
  char v30; // [rsp+70h] [rbp-108h]
  ULONG64 v31; // [rsp+78h] [rbp-100h]
  struct DXGDEVICE *v32; // [rsp+80h] [rbp-F8h] BYREF
  unsigned int v33; // [rsp+88h] [rbp-F0h]
  struct CRefCountedBuffer *v34; // [rsp+90h] [rbp-E8h] BYREF
  size_t Size[2]; // [rsp+98h] [rbp-E0h] BYREF
  _EX_RUNDOWN_REF *v36; // [rsp+A8h] [rbp-D0h] BYREF
  _BYTE v37[160]; // [rsp+B0h] [rbp-C8h] BYREF

  v31 = a1;
  v3 = 0LL;
  v34 = 0LL;
  v4 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)Size = *v4;
  v28 = -1;
  v29 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2123;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(MmUserProbeAddress, &EventProfilerEnter, a3, 2123);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v28, 2123);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v8 = (struct _KTHREAD **)Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid DXG proces, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( !v30 )
    {
      return 3221225485LL;
    }
    v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_32:
    if ( v11 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v28);
    }
    return 3221225485LL;
  }
  v27 = 0LL;
  ResourceSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetResourceSafe(
                                       (__int64)Current,
                                       (DXGRESOURCEREFERENCE *)&v36,
                                       Size[0]);
  DXGRESOURCEREFERENCE::MoveAssign(&v27, ResourceSafe);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v36);
  v13 = v27;
  if ( !v27 )
  {
    v14 = LODWORD(Size[0]);
    WdLogSingleEntry2(2LL, LODWORD(Size[0]), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid resource hande (0x%I64x) specified, returning 0x%I64x",
      v14,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_13:
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v27);
    goto LABEL_9;
  }
  v33 = *(_DWORD *)(v27[1].Count + 468);
  v32 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v26, v33, v8, &v32);
  if ( !v32 )
  {
    v16 = v33;
    WdLogSingleEntry2(2LL, v33, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v16,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
    }
    goto LABEL_13;
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v37, (__int64)v32, 0, v15, 0);
  v17 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v37, 0LL);
  PresentPrivateDriverDataFromResource = v17;
  if ( v17 >= 0 )
  {
    if ( (HIDWORD(v13->Ptr) & 1) == 0 )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Shared resource is expected, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
      if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
      }
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v27);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
      if ( !v30 )
      {
        return 3221225485LL;
      }
      LOBYTE(v9) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_32;
    }
    v22 = *(KSPIN_LOCK **)(v13[7].Count + 176);
    if ( v22 )
    {
      PresentPrivateDriverDataFromResource = GetPresentPrivateDriverDataFromResource(
                                               v22,
                                               (KSPIN_LOCK *)&v34,
                                               (struct _D3DDDI_GETRESOURCEPRESENTPRIVATEDRIVERDATA *)Size);
      v3 = v34;
      v23 = HIDWORD(Size[0]);
    }
    else
    {
      WdLogSingleEntry2(3LL, 0LL, 13949LL);
      v23 = 0LL;
      HIDWORD(Size[0]) = 0;
    }
    v24 = (_DWORD *)(v31 + 4);
    if ( v31 + 4 >= MmUserProbeAddress )
    {
      v24 = (_DWORD *)MmUserProbeAddress;
    }
    *v24 = v23;
    if ( (_DWORD)v23 && v3 )
    {
      v25 = (void *)Size[1];
      if ( v23 + Size[1] > MmUserProbeAddress || v23 + Size[1] <= Size[1] )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v25, (char *)v3 + 16, v23);
    }
    if ( v3 )
    {
      CRefCountedBuffer::RefCountedBufferRelease(v3);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
    if ( v26 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    WdLogSingleEntry2(4LL, v17, (__int64)v32);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
    if ( v26 )
    {
LABEL_20:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
      }
    }
  }
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v27);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v28);
  }
  return PresentPrivateDriverDataFromResource;
}

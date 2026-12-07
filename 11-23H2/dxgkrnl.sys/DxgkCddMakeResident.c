/*
 * XREFs of ?DxgkCddMakeResident@@YAJIEPEAUD3DDDI_MAKERESIDENT@@PEAD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1?$PagedPoolArray@PEAU_VIDMM_MULTI_ALLOC@@$0BA@@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolArray@I$03@@QEAAPEAII@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEAD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddMakeResident(__int64 a1, char a2, struct D3DDDI_MAKERESIDENT *a3, char *a4)
{
  __int64 v5; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int ResidentInternal; // edi
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _KTHREAD **Current; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 CurrentProcess; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  struct DXGDEVICE *v22; // rbx
  __int64 v23; // r8
  __int64 v24; // rbx
  __int64 v25; // r9
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  const D3DKMT_HANDLE *v29; // rbx
  D3DKMT_HANDLE v30; // edi
  unsigned int v31; // eax
  __int64 v32; // r8
  int v33; // ecx
  _EX_RUNDOWN_REF *v34; // rdx
  ULONG_PTR Count; // r8
  UINT v36; // edx
  __int64 i; // r8
  __int64 v38; // rcx
  struct DXGDEVICE *v39; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v40; // [rsp+58h] [rbp-A8h] BYREF
  _EX_RUNDOWN_REF *v41; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h]
  char v44; // [rsp+78h] [rbp-88h]
  _BYTE v45[16]; // [rsp+80h] [rbp-80h] BYREF
  void *v46[3]; // [rsp+90h] [rbp-70h] BYREF
  UINT v47; // [rsp+A8h] [rbp-58h]
  _BYTE v48[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v49[64]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v50[88]; // [rsp+F8h] [rbp-8h] BYREF

  v42 = -1;
  v5 = (unsigned int)a1;
  v43 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v44 = 1;
    v42 = 3060;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3060);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v42, 3060);
  v46[0] = 0LL;
  v47 = 0;
  if ( !a2 )
  {
    goto LABEL_4;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v9, v8);
  v17 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v16, v15);
    ResidentInternal = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v21 = PsGetCurrentProcess(v20, v19);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v21,
      0LL,
      0LL,
      0LL);
    goto LABEL_5;
  }
  v40 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v39, v5, Current, &v40);
  v22 = v40;
  if ( v40 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v45, v40);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v48, (__int64)v22, 0, v25, 0);
    v26 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v48, 0LL);
    ResidentInternal = v26;
    if ( v26 < 0 )
    {
      WdLogSingleEntry3(4LL, v26, (__int64)v22, v17);
LABEL_41:
      COREACCESS::~COREACCESS((COREACCESS *)v50);
      COREACCESS::~COREACCESS((COREACCESS *)v49);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v45);
      goto LABEL_42;
    }
    v27 = *(_QWORD *)(*((_QWORD *)v22 + 2) + 16LL);
    if ( *(int *)(v27 + 2552) < 0x2000 )
    {
      v28 = 1LL;
    }
    else
    {
      v28 = *(unsigned int *)(v27 + 288);
    }
    PagedPoolArray<unsigned int,4>::AllocateElements(v46, v28);
    v29 = (const D3DKMT_HANDLE *)v46[0];
    if ( !v46[0] )
    {
      WdLogSingleEntry1(2LL, 3493LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocation allocation array",
        3493LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ResidentInternal = -1073741801;
      goto LABEL_41;
    }
    v30 = *a3->AllocationList;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v17 + 248));
    v31 = (v30 >> 6) & 0xFFFFFF;
    if ( v31 < *(_DWORD *)(v17 + 296) )
    {
      v32 = *(_QWORD *)(v17 + 280);
      if ( ((v30 >> 25) & 0x60) == (*(_BYTE *)(v32 + 16LL * v31 + 8) & 0x60)
        && (*(_DWORD *)(v32 + 16LL * v31 + 8) & 0x2000) == 0 )
      {
        v33 = *(_DWORD *)(v32 + 16LL * v31 + 8) & 0x1F;
        if ( v33 )
        {
          if ( v33 == 5 )
          {
            v34 = *(_EX_RUNDOWN_REF **)(v32 + 16LL * v31);
            goto LABEL_27;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v34 = 0LL;
LABEL_27:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v41, v34);
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v17 + 248), 0);
    KeLeaveCriticalRegion();
    if ( v41 )
    {
      Count = v41[5].Count;
      v36 = 0;
      if ( !Count )
      {
LABEL_36:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v41);
        COREACCESS::~COREACCESS((COREACCESS *)v50);
        COREACCESS::~COREACCESS((COREACCESS *)v49);
        DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v45);
        if ( v39 && _InterlockedExchangeAdd64((volatile signed __int64 *)v39 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v39 + 2), v39);
        }
LABEL_4:
        ResidentInternal = DxgkMakeResidentInternal(a3, 0, a4);
        goto LABEL_5;
      }
      for ( i = *(_QWORD *)(Count + 24); ; i = *(_QWORD *)(i + 64) )
      {
        if ( !i )
        {
          a3->AllocationList = v29;
          a3->NumAllocations = v36;
          goto LABEL_36;
        }
        if ( v36 >= v47 )
        {
          break;
        }
        v38 = v36++;
        v29[v38] = *(_DWORD *)(i + 16);
      }
      WdLogSingleEntry1(2LL, 3519LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Allocation index exceeds number of allocations in the array",
        3519LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ResidentInternal = -1073741811;
    }
    else
    {
      ResidentInternal = -1073741811;
      WdLogSingleEntry2(3LL, *a3->AllocationList, -1073741811LL);
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v41);
    goto LABEL_41;
  }
  v23 = v5;
  v24 = v5;
  ResidentInternal = -1073741811;
  WdLogSingleEntry3(2LL, -1073741811LL, v23, v17);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
    -1073741811LL,
    v24,
    v17,
    0LL,
    0LL);
LABEL_42:
  if ( v39 && _InterlockedExchangeAdd64((volatile signed __int64 *)v39 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v39 + 2), v39);
  }
LABEL_5:
  PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>(v46);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  if ( v44 )
  {
    LOBYTE(v11) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v42);
    }
  }
  return ResidentInternal;
}

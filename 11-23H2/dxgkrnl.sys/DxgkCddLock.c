/*
 * XREFs of ?DxgkCddLock@@YAJPEAU_D3DKMT_LOCK@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddLock(struct _D3DKMT_LOCK *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  __int64 v17; // r15
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 CurrentProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned int v27; // ecx
  __int64 v28; // r8
  __int64 v29; // rdx
  int v30; // ecx
  int v31; // ecx
  _EX_RUNDOWN_REF *v32; // rdx
  struct DXGDEVICE *v33; // rbx
  _EX_RUNDOWN_REF *v34; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v35; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGDEVICE *v36; // [rsp+60h] [rbp-A0h] BYREF
  int v37; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h]
  char v39; // [rsp+78h] [rbp-88h]
  _BYTE v40[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h]
  char v42; // [rsp+90h] [rbp-70h]
  _BYTE v43[24]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v44[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v45[64]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v46[88]; // [rsp+F8h] [rbp-8h] BYREF

  v37 = -1;
  v38 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v39 = 1;
    v37 = 3006;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3006);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v37, 3006);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  v9 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v18 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v25 = PsGetCurrentProcess(v24, v23);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v25,
      0LL,
      0LL,
      0LL);
    goto LABEL_14;
  }
  hDevice = a1->hDevice;
  v35 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v36, hDevice, Current, &v35);
  v11 = v35;
  if ( v35 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v43, v35);
    v12 = *((_QWORD *)v11 + 2);
    v42 = 0;
    v41 = *(_QWORD *)(v12 + 16);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v44, (__int64)v11, 2, v13, 0);
    v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v44, 0LL);
    v15 = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry3(4LL, v14, (__int64)v11, v9);
      v18 = v15;
      goto LABEL_8;
    }
    v16 = DXGDEVICE::Lock(v11, a1, (struct COREDEVICEACCESS *)v44);
    v17 = v16;
    if ( v16 >= 0 )
    {
LABEL_7:
      v18 = v17;
LABEL_8:
      COREACCESS::~COREACCESS((COREACCESS *)v46);
      COREACCESS::~COREACCESS((COREACCESS *)v45);
      if ( v42 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
      }
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v43);
      goto LABEL_11;
    }
    hAllocation = a1->hAllocation;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v9 + 248));
    v27 = (hAllocation >> 6) & 0xFFFFFF;
    if ( v27 < *(_DWORD *)(v9 + 296) )
    {
      v28 = *(_QWORD *)(v9 + 280);
      v29 = 2LL * v27;
      v30 = *(_DWORD *)(v28 + 16LL * v27 + 8);
      if ( ((hAllocation >> 25) & 0x60) == (v30 & 0x60) && (v30 & 0x2000) == 0 )
      {
        v31 = v30 & 0x1F;
        if ( v31 )
        {
          if ( v31 == 5 )
          {
            v32 = *(_EX_RUNDOWN_REF **)(v28 + 8 * v29);
            goto LABEL_28;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v32 = 0LL;
LABEL_28:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v34, v32);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v9 + 248), 0);
    KeLeaveCriticalRegion();
    v33 = v35;
    WdLogSingleEntry5(2LL, v17, (__int64)v35, v9, a1->hAllocation, (__int64)v34);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Lock failed 0x%I64x 0x%I64x 0x%I64x 0x%I64x",
      v17,
      (__int64)v33,
      v9,
      a1->hAllocation,
      (__int64)v34);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v34);
    goto LABEL_7;
  }
  v18 = -1073741811;
  WdLogSingleEntry3(2LL, -1073741811LL, a1->hDevice, v9);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
    -1073741811LL,
    a1->hDevice,
    v9,
    0LL,
    0LL);
LABEL_11:
  if ( v36 && _InterlockedExchangeAdd64((volatile signed __int64 *)v36 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v36 + 2), v36);
  }
LABEL_14:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 )
  {
    LOBYTE(v19) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v37);
    }
  }
  return v18;
}

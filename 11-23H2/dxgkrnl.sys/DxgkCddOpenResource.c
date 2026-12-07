/*
 * XREFs of ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GdiNodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?MapGpuVirtualAddressToAllocation@@YAJPEAVADAPTER_RENDER@@PEAVDXGALLOCATION@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddOpenResource(
        struct _D3DKMT_OPENRESOURCE *a1,
        UINT a2,
        struct _EPROCESS *a3,
        unsigned int *a4,
        void **a5,
        unsigned __int64 *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v13; // r15
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // r9
  int v18; // eax
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned int v20; // eax
  __int64 v21; // rdi
  ADAPTER_RENDER *v22; // rbx
  int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // r8
  struct _KTHREAD *v27; // rdx
  int v28; // ecx
  struct DXGDEVICE *v29; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h]
  int v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h]
  char v34; // [rsp+78h] [rbp-88h]
  char v35[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h]
  char v37; // [rsp+90h] [rbp-70h]
  _BYTE v38[24]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-50h] BYREF
  char v40[64]; // [rsp+B8h] [rbp-48h] BYREF
  char v41[88]; // [rsp+F8h] [rbp-8h] BYREF

  v32 = -1;
  v31 = (__int64)a6;
  v33 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v34 = 1;
    v32 = 3034;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 3034);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v32, 3034);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v11, v10);
  v13 = Current;
  if ( !Current )
  {
    v23 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_22;
  }
  hDevice = a1->hDevice;
  v29 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v30, hDevice, Current, &v29);
  v15 = v29;
  if ( v29 )
  {
    if ( !a1->TotalPrivateDriverDataBufferSize && !a1->ResourcePrivateDriverDataSize )
    {
      v23 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)v29, -1073741811LL);
      goto LABEL_19;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v38, v29);
    v16 = *((_QWORD *)v15 + 2);
    v37 = 0;
    v36 = *(_QWORD *)(v16 + 16);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v35);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v39, (__int64)v15, 0, v17, 0);
    v18 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)&v39, 0LL);
    if ( v18 < 0
      || (v18 = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
                  v15,
                  (__int64)a1,
                  a1->hGlobalShare,
                  0LL,
                  a2,
                  (struct COREDEVICEACCESS *)&v39,
                  0,
                  a3,
                  a4,
                  (unsigned __int64 *)v31),
          v18 < 0) )
    {
      v23 = v18;
LABEL_16:
      COREACCESS::~COREACCESS((COREACCESS *)v41);
      COREACCESS::~COREACCESS((COREACCESS *)v40);
      if ( v37 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v35);
      }
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v38);
      goto LABEL_19;
    }
    hAllocation = a1->pOpenAllocationInfo->hAllocation;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v13 + 31);
    v20 = (hAllocation >> 6) & 0xFFFFFF;
    if ( v20 < *((_DWORD *)v13 + 74) )
    {
      v27 = v13[35];
      if ( ((hAllocation >> 25) & 0x60) == (*((_BYTE *)v27 + 16 * v20 + 8) & 0x60)
        && (*((_DWORD *)v27 + 4 * v20 + 2) & 0x2000) == 0 )
      {
        v28 = *((_DWORD *)v27 + 4 * v20 + 2) & 0x1F;
        if ( v28 )
        {
          if ( v28 == 5 )
          {
            v21 = *((_QWORD *)v27 + 2 * v20);
LABEL_10:
            _InterlockedDecrement((volatile signed __int32 *)v13 + 66);
            ExReleasePushLockSharedEx((PULONG_PTR)v13 + 31, 0);
            KeLeaveCriticalRegion();
            if ( v21 )
            {
              v22 = (ADAPTER_RENDER *)*((_QWORD *)v15 + 2);
              if ( ADAPTER_RENDER::GdiNodeSupportsGpuVa(v22)
                && (v23 = MapGpuVirtualAddressToAllocation(v22, (struct DXGALLOCATION *)v21), v23 < 0) )
              {
                DXGDEVICE::DestroyAllocationInternal(
                  v29,
                  0,
                  0LL,
                  *(struct DXGRESOURCE **)(v21 + 40),
                  0LL,
                  (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
              }
              else
              {
                if ( a5 )
                {
                  *a5 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 2)
                                                                                                  + 760LL)
                                                                                      + 8LL)
                                                                          + 680LL))(
                                  *(_QWORD *)(*((_QWORD *)v15 + 2) + 768LL),
                                  *(_QWORD *)(v21 + 24));
                }
                v23 = 0;
              }
            }
            else
            {
              v23 = -1073741811;
            }
            goto LABEL_16;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v21 = 0LL;
    goto LABEL_10;
  }
  v23 = -1073741811;
  WdLogSingleEntry2(2LL, a1->hDevice, -1073741811LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
    a1->hDevice,
    -1073741811LL,
    0LL,
    0LL,
    0LL);
LABEL_19:
  if ( v30 && _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v30 + 2), v30);
  }
LABEL_22:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 )
  {
    LOBYTE(v24) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v32);
    }
  }
  return (unsigned int)v23;
}

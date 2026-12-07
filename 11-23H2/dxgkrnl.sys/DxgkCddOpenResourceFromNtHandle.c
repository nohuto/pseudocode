/*
 * XREFs of ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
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

__int64 __fastcall DxgkCddOpenResourceFromNtHandle(
        struct _D3DKMT_OPENRESOURCEFROMNTHANDLE *a1,
        int a2,
        struct _EPROCESS *a3,
        unsigned int *a4,
        void **a5,
        unsigned __int64 *a6)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r15
  int v10; // ebx
  HANDLE hNtHandle; // rcx
  NTSTATUS v12; // eax
  PVOID v13; // r13
  __int64 v14; // r8
  D3DKMT_HANDLE hDevice; // edx
  char v16; // si
  struct DXGDEVICE *v17; // r14
  __int64 v18; // rax
  __int64 v19; // r9
  D3DKMT_HANDLE hAllocation; // edi
  unsigned int v21; // eax
  __int64 v22; // r8
  int v23; // ecx
  __int64 v24; // rdi
  ADAPTER_RENDER *v25; // rsi
  __int64 v26; // rcx
  __int64 v27; // r8
  struct DXGDEVICE *v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  _BYTE v31[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h]
  char v33; // [rsp+70h] [rbp-90h]
  int v34; // [rsp+78h] [rbp-88h]
  struct DXGDEVICE *v35; // [rsp+80h] [rbp-80h] BYREF
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v38[16]; // [rsp+98h] [rbp-68h] BYREF
  int v39; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-50h]
  char v41; // [rsp+B8h] [rbp-48h]
  __int64 v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  __int64 v44; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v45[64]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v46[88]; // [rsp+118h] [rbp+18h] BYREF

  v39 = -1;
  v43 = (__int64)a4;
  v30 = (__int64)a3;
  v34 = a2;
  v42 = (__int64)a6;
  v40 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v41 = 1;
    v39 = 3034;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 3034);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v39, 3034);
  HandleInformation = 0LL;
  Current = DXGPROCESS::GetCurrent(v8, v7);
  if ( !Current )
  {
    v10 = -1073741811;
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
    goto LABEL_49;
  }
  hNtHandle = a1->hNtHandle;
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(
          hNtHandle,
          0x20000u,
          g_pDxgkSharedAllocationObjectType,
          1,
          &Object,
          &HandleInformation);
  v13 = Object;
  v14 = -1073741788LL;
  v10 = v12;
  if ( v12 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    goto LABEL_8;
  }
  if ( v12 < 0 )
  {
    v14 = v12;
LABEL_8:
    WdLogSingleEntry2(3LL, (__int64)a1->hNtHandle, v14);
    goto LABEL_47;
  }
  hDevice = a1->hDevice;
  v35 = 0LL;
  v16 = (HandleInformation.GrantedAccess & 1) == 0;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v29, hDevice, (struct _KTHREAD **)Current, &v35);
  v17 = v35;
  if ( !v35 )
  {
    v10 = -1073741811;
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
    goto LABEL_13;
  }
  if ( !a1->TotalPrivateDriverDataBufferSize && !a1->ResourcePrivateDriverDataSize )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v35, -1073741811LL);
    goto LABEL_13;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v38, v35);
  v18 = *((_QWORD *)v17 + 2);
  v33 = 0;
  v32 = *(_QWORD *)(v18 + 16);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v44, (__int64)v17, 0, v19, 0);
  v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)&v44, 0LL);
  if ( v10 >= 0 )
  {
    v10 = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
            v17,
            (__int64)a1,
            0,
            (__int64)v13,
            v34,
            (struct COREDEVICEACCESS *)&v44,
            v16,
            (struct _EPROCESS *)v30,
            (unsigned int *)v43,
            (unsigned __int64 *)v42);
    if ( v10 >= 0 )
    {
      hAllocation = a1->pOpenAllocationInfo2->hAllocation;
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
      v21 = (hAllocation >> 6) & 0xFFFFFF;
      if ( v21 < *((_DWORD *)Current + 74) )
      {
        v22 = *((_QWORD *)Current + 35);
        if ( ((hAllocation >> 25) & 0x60) == (*(_BYTE *)(v22 + 16LL * v21 + 8) & 0x60)
          && (*(_DWORD *)(v22 + 16LL * v21 + 8) & 0x2000) == 0 )
        {
          v23 = *(_DWORD *)(v22 + 16LL * v21 + 8) & 0x1F;
          if ( v23 )
          {
            if ( v23 == 5 )
            {
              v24 = *(_QWORD *)(v22 + 16LL * v21);
LABEL_30:
              _InterlockedAdd((volatile signed __int32 *)Current + 66, 0xFFFFFFFF);
              ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
              KeLeaveCriticalRegion();
              if ( v24 )
              {
                v25 = (ADAPTER_RENDER *)*((_QWORD *)v17 + 2);
                if ( !ADAPTER_RENDER::GdiNodeSupportsGpuVa(v25)
                  || (v10 = MapGpuVirtualAddressToAllocation(v25, (struct DXGALLOCATION *)v24), v10 >= 0) )
                {
                  if ( a5 )
                  {
                    *a5 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 2) + 760LL)
                                                                                        + 8LL)
                                                                            + 680LL))(
                                    *(_QWORD *)(*((_QWORD *)v17 + 2) + 768LL),
                                    *(_QWORD *)(v24 + 24));
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v46);
                  COREACCESS::~COREACCESS((COREACCESS *)v45);
                  if ( v33 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
                  }
                  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v38);
                  if ( !v29 )
                  {
                    goto LABEL_47;
                  }
                  goto LABEL_45;
                }
                DXGDEVICE::DestroyAllocationInternal(
                  v35,
                  0,
                  0LL,
                  *(struct DXGRESOURCE **)(v24 + 40),
                  0LL,
                  (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
              }
              else
              {
                v10 = -1073741811;
              }
              COREACCESS::~COREACCESS((COREACCESS *)v46);
              COREACCESS::~COREACCESS((COREACCESS *)v45);
              if ( v33 )
              {
                DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
              }
              DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v38);
              if ( !v29 )
              {
                goto LABEL_47;
              }
              goto LABEL_45;
            }
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v24 = 0LL;
      goto LABEL_30;
    }
  }
  COREACCESS::~COREACCESS((COREACCESS *)v46);
  COREACCESS::~COREACCESS((COREACCESS *)v45);
  if ( v33 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v38);
LABEL_13:
  if ( v29 )
  {
LABEL_45:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v29 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v29 + 2), v29);
    }
  }
LABEL_47:
  if ( v13 )
  {
    ObfDereferenceObject(v13);
  }
LABEL_49:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v39);
  }
  return (unsigned int)v10;
}

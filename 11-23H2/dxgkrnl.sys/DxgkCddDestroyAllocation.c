/*
 * XREFs of ?DxgkCddDestroyAllocation@@YAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkDestroyClientAllocation
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddDestroyAllocation(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  struct DXGDEVICE *v11; // rbx
  __int64 v12; // rax
  char *v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  __int64 v16; // r9
  unsigned int v17; // edx
  int v18; // edx
  __int64 v19; // rbx
  unsigned int v20; // ecx
  __int64 v21; // rcx
  unsigned int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 CurrentProcess; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rbx
  struct DXGDEVICE *v32; // rdi
  struct DXGDEVICE *v33; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v34; // [rsp+58h] [rbp-A8h] BYREF
  int v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  char v37; // [rsp+70h] [rbp-90h]
  _BYTE v38[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h]
  char v40; // [rsp+88h] [rbp-78h]
  _BYTE v41[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v42[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v43[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v44[64]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v45[64]; // [rsp+108h] [rbp+8h] BYREF
  struct DXGDEVICE *v46; // [rsp+148h] [rbp+48h]
  char v47; // [rsp+150h] [rbp+50h]

  v35 = -1;
  v3 = a2;
  v4 = (unsigned int)a1;
  v36 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v37 = 1;
    v35 = 3018;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3018);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v35, 3018);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v6, v5);
  v10 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    v22 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v29 = PsGetCurrentProcess(v28, v27);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v29,
      0LL,
      0LL,
      0LL);
    goto LABEL_29;
  }
  v33 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v34, v4, Current, &v33);
  v11 = v33;
  if ( v33 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v41, v33);
    v12 = *((_QWORD *)v11 + 2);
    v40 = 0;
    v39 = *(_QWORD *)(v12 + 16);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
    COREACCESS::COREACCESS((COREACCESS *)v44, *(struct DXGADAPTER *const *)(*((_QWORD *)v11 + 2) + 16LL));
    COREACCESS::COREACCESS((COREACCESS *)v45, *(struct DXGADAPTER *const *)(*((_QWORD *)v11 + 2) + 16LL));
    v46 = v11;
    v47 = 0;
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v43, v13);
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 200LL) == 4 )
    {
      goto LABEL_22;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v42,
      (struct DXGPROCESS *)v10);
    v14 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
    v15 = (unsigned int)v3 >> 30;
    if ( v14 < *(_DWORD *)(v10 + 296) )
    {
      v16 = *(_QWORD *)(v10 + 280);
      v17 = *(_DWORD *)(v16 + 16LL * v14 + 8);
      if ( v15 == ((v17 >> 5) & 3) && (v17 & 0x2000) == 0 )
      {
        v18 = v17 & 0x1F;
        if ( v18 )
        {
          if ( v18 == 5 )
          {
            v19 = *(_QWORD *)(v16 + 16LL * v14);
            if ( v19 )
            {
              if ( v14 < *(_DWORD *)(v10 + 296) )
              {
                v20 = *(_DWORD *)(v16 + 16LL * v14 + 8);
                if ( v15 == ((v20 >> 5) & 3) && (v20 & 0x2000) == 0 && (v20 & 0x1F) != 0 )
                {
                  *(_DWORD *)(v16 + 16 * (((unsigned __int64)(unsigned int)v3 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                }
              }
            }
            goto LABEL_19;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v19 = 0LL;
LABEL_19:
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v42);
    if ( !v19 )
    {
      v32 = v33;
      WdLogSingleEntry3(2LL, *(_QWORD *)(*((_QWORD *)v33 + 2) + 16LL), (__int64)v33, v3);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid allocation is passed to DxgkCddDestroyAllocation. DXGADAPTER 0x%I64x DXGDEVICE 0x%I64x DXGALLOCATION 0x%I64x",
        *(_QWORD *)(*((_QWORD *)v32 + 2) + 16LL),
        (__int64)v32,
        v3,
        0LL,
        0LL);
      v22 = -1073741811;
      goto LABEL_23;
    }
    v21 = *((unsigned int *)v33 + 152);
    if ( (_DWORD)v21 == 4 )
    {
      DxgkDestroyClientAllocation(v21, v33, 0, 0LL, *(struct DXGALLOCATION ***)(v19 + 40));
    }
    else
    {
      DXGDEVICE::DestroyAllocationInternal(
        v33,
        0,
        0LL,
        *(struct DXGRESOURCE **)(v19 + 40),
        (struct COREDEVICEACCESS *)v43,
        (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
    }
LABEL_22:
    v22 = 0;
LABEL_23:
    COREACCESS::~COREACCESS((COREACCESS *)v45);
    COREACCESS::~COREACCESS((COREACCESS *)v44);
    if ( v40 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v41);
    goto LABEL_26;
  }
  v30 = v4;
  v31 = v4;
  v22 = -1073741811;
  WdLogSingleEntry3(2LL, -1073741811LL, v30, v10);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
    -1073741811LL,
    v31,
    v10,
    0LL,
    0LL);
LABEL_26:
  if ( v34 && _InterlockedExchangeAdd64((volatile signed __int64 *)v34 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v34 + 2), v34);
  }
LABEL_29:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
  if ( v37 )
  {
    LOBYTE(v23) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v35);
    }
  }
  return v22;
}

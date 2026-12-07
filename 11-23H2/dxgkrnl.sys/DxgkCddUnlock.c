/*
 * XREFs of ?DxgkCddUnlock@@YAJPEAU_D3DKMT_UNLOCK@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddUnlock(struct _D3DKMT_UNLOCK *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  D3DKMT_HANDLE hDevice; // edx
  DXGDEVICE *v11; // rdi
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // r14
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 CurrentProcess; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  struct DXGDEVICE *v23; // [rsp+58h] [rbp-B0h] BYREF
  struct DXGDEVICE *v24; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-A0h] BYREF
  char v26; // [rsp+78h] [rbp-90h]
  _BYTE v27[24]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v28[8]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v29[64]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v30[88]; // [rsp+E0h] [rbp-28h] BYREF

  LODWORD(v25[0]) = -1;
  v25[1] = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v26 = 1;
    LODWORD(v25[0]) = 3007;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3007);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)v25, 3007);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  v9 = (__int64)Current;
  if ( Current )
  {
    hDevice = a1->hDevice;
    v23 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v24, hDevice, Current, &v23);
    v11 = v23;
    if ( v23 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v27, v23);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v28, (__int64)v11, 2, v12, 0);
      if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v28, 0LL) < 0 )
      {
        v15 = 0;
      }
      else
      {
        v13 = DXGDEVICE::Unlock(v11, a1, 0);
        v14 = v13;
        if ( v13 < 0 )
        {
          WdLogSingleEntry3(2LL, v13, (__int64)v11, v9);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x DxgkCddUnlock failed 0x%I64x 0x%I64x",
            v14,
            (__int64)v11,
            v9,
            0LL,
            0LL);
        }
        v15 = v14;
      }
      COREACCESS::~COREACCESS((COREACCESS *)v30);
      COREACCESS::~COREACCESS((COREACCESS *)v29);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v27);
    }
    else
    {
      v15 = -1073741811;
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
    }
    if ( v24 && _InterlockedExchangeAdd64((volatile signed __int64 *)v24 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v24 + 2), v24);
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v15 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v22 = PsGetCurrentProcess(v21, v20);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v22,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v25);
  if ( v26 )
  {
    LOBYTE(v16) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v25[0]);
    }
  }
  return v15;
}

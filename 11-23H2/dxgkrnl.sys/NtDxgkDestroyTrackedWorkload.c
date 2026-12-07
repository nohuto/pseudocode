/*
 * XREFs of NtDxgkDestroyTrackedWorkload
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGTRACKEDWORKLOADBYHANDLE@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?Release@DXGTRACKEDWORKLOAD@@QEAA_JXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall NtDxgkDestroyTrackedWorkload(DXGTRACKEDWORKLOAD *a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rdi
  unsigned int v4; // esi
  unsigned int *v5; // rax
  unsigned int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 v13; // rdi
  __int64 v14; // r9
  char *v15; // rdx
  unsigned int v16; // r9d
  unsigned int v17; // r11d
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r8
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // r8
  DXGTRACKEDWORKLOAD *v26; // [rsp+50h] [rbp-128h] BYREF
  int v27; // [rsp+58h] [rbp-120h] BYREF
  __int64 v28; // [rsp+60h] [rbp-118h]
  char v29; // [rsp+68h] [rbp-110h]
  struct DXGDEVICE *v30; // [rsp+70h] [rbp-108h] BYREF
  unsigned int v31[2]; // [rsp+78h] [rbp-100h] BYREF
  _QWORD v32[2]; // [rsp+80h] [rbp-F8h] BYREF
  DXGTRACKEDWORKLOAD *v33[2]; // [rsp+90h] [rbp-E8h] BYREF
  _BYTE v34[32]; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v35[160]; // [rsp+C0h] [rbp-B8h] BYREF

  v3 = (unsigned int *)a1;
  v26 = a1;
  v4 = 0;
  v27 = -1;
  v28 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2207;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2207);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v27, 2207);
  *(_QWORD *)v31 = 0LL;
  v5 = v3;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v5 = (unsigned int *)MmUserProbeAddress;
  }
  v6 = *v5;
  if ( *v5 < 8 )
  {
    WdLogSingleEntry1(3LL, 375LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v27);
      }
    }
    return 3221225485LL;
  }
  if ( v6 > 8 )
  {
    v6 = 8;
  }
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (unsigned int *)MmUserProbeAddress;
  }
  memmove(v31, v3, v6);
  v30 = 0LL;
  v26 = 0LL;
  Current = DXGPROCESS::GetCurrent(v11, v10);
  v13 = v31[1];
  DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE((DXGTRACKEDWORKLOADBYHANDLE *)v33, v31[1], Current, &v26, &v30);
  if ( !v26 )
  {
    v4 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)v13, 404LL);
LABEL_18:
    DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      LOBYTE(v24) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v27);
      }
    }
    return v4;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32, v30);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v35, (__int64)v30, 2, v14, 0);
  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v35, v15);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v34, Current);
  v16 = ((unsigned int)v13 >> 6) & 0xFFFFFF;
  v17 = *((_DWORD *)Current + 74);
  if ( v16 < v17
    && (v18 = *((_QWORD *)Current + 35), (((unsigned int)v13 >> 25) & 0x60) == (*(_BYTE *)(v18 + 16LL * v16 + 8) & 0x60))
    && (*(_DWORD *)(v18 + 16LL * v16 + 8) & 0x2000) == 0
    && (*(_DWORD *)(v18 + 16LL * v16 + 8) & 0x1F) == 0x13 )
  {
    v19 = *(_QWORD *)(v18 + 16LL * v16);
  }
  else
  {
    v19 = 0LL;
  }
  if ( v19 )
  {
    if ( v16 < v17 )
    {
      v22 = *((_QWORD *)Current + 35);
      v23 = *(_DWORD *)(v22 + 16LL * v16 + 8);
      if ( (((unsigned int)v13 >> 25) & 0x60) == (*(_BYTE *)(v22 + 16LL * v16 + 8) & 0x60)
        && (v23 & 0x2000) == 0
        && (v23 & 0x1F) != 0 )
      {
        *(_DWORD *)(v22 + 16LL * (((unsigned int)v13 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v34);
    if ( DXGTRACKEDWORKLOAD::Release(v26) != 1 )
    {
      WdLogSingleEntry1(1LL, 436LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ref == 1", 436LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
    if ( v32[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32);
    }
    goto LABEL_18;
  }
  WdLogSingleEntry1(3LL, v13);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v34);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
  if ( v32[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32);
  }
  DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v33);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v27);
  }
  return 0LL;
}

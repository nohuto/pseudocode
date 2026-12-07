/*
 * XREFs of NtDxgkResetTrackedWorkloadStatistics
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGTRACKEDWORKLOADBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ResetTrackedWorkloadUserStatistics@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall NtDxgkResetTrackedWorkloadStatistics(struct DXGDEVICE *a1)
{
  const void *v1; // rdx
  unsigned int *v2; // rax
  size_t v3; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v8; // rbx
  __int64 v9; // rdi
  struct DXGDEVICE *v10; // rsi
  __int64 v11; // r9
  int v12; // eax
  struct DXGDEVICE *v13; // rdx
  struct DXGDEVICE *v14; // [rsp+50h] [rbp-F8h] BYREF
  unsigned int v15[2]; // [rsp+58h] [rbp-F0h] BYREF
  DXGTRACKEDWORKLOAD *v16; // [rsp+60h] [rbp-E8h] BYREF
  DXGTRACKEDWORKLOAD *v17[2]; // [rsp+68h] [rbp-E0h] BYREF
  _BYTE v18[24]; // [rsp+78h] [rbp-D0h] BYREF
  _BYTE v19[160]; // [rsp+90h] [rbp-B8h] BYREF

  v1 = a1;
  v14 = a1;
  *(_QWORD *)v15 = 0LL;
  v2 = (unsigned int *)a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (unsigned int *)MmUserProbeAddress;
  }
  v3 = *v2;
  if ( (unsigned int)v3 >= 8 )
  {
    if ( (unsigned int)v3 > 8 )
    {
      v3 = 8LL;
    }
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v1 = (const void *)MmUserProbeAddress;
    }
    memmove(v15, v1, v3);
    v14 = 0LL;
    v16 = 0LL;
    Current = DXGPROCESS::GetCurrent(v6, v5);
    DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
      (DXGTRACKEDWORKLOADBYHANDLE *)v17,
      v15[1],
      Current,
      &v16,
      &v14);
    v8 = (struct _KTHREAD **)v16;
    if ( v16 )
    {
      v10 = v14;
      DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v18, v14);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v19, (__int64)v10, 0, v11, 0);
      v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v19, 0LL);
      v9 = v12;
      if ( v12 >= 0 )
      {
        LODWORD(v9) = DXGTRACKEDWORKLOAD::ResetTrackedWorkloadUserStatistics(v8, v13);
      }
      else
      {
        WdLogSingleEntry2(2LL, (__int64)v10, v12);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Failed to acquire device access, returning 0x%I64x",
          (__int64)v10,
          v9,
          0LL,
          0LL,
          0LL);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v19);
      DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v18);
    }
    else
    {
      LODWORD(v9) = -1073741811;
    }
    DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v17);
    return (unsigned int)v9;
  }
  else
  {
    WdLogSingleEntry1(3LL, 810LL);
    return 3221225485LL;
  }
}

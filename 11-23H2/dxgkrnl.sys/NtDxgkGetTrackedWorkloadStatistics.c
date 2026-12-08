/*
 * XREFs of NtDxgkGetTrackedWorkloadStatistics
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
 *     ?GetTrackedWorkloadUserStatistics@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAU_D3DKMT_GETTRACKEDWORKLOADSTATISTICS@@@Z
 *     ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 *     ?ReportStats@DXGTRACKEDWORKLOAD@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall NtDxgkGetTrackedWorkloadStatistics(struct DXGDEVICE *a1)
{
  unsigned int *v2; // rax
  size_t v3; // r8
  const void *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  DXGTRACKEDWORKLOAD *v9; // rbx
  __int64 v10; // rdi
  struct DXGDEVICE *v11; // r14
  __int64 v12; // r9
  int v13; // eax
  struct COREDEVICEACCESS *v14; // r8
  unsigned __int64 *v15; // rax
  struct DXGDEVICE *v16; // rdx
  char *v17; // rdx
  _QWORD *v18; // rdx
  _DWORD *v19; // rdx
  struct DXGDEVICE *v20; // [rsp+50h] [rbp-348h] BYREF
  DXGTRACKEDWORKLOAD *v21[2]; // [rsp+58h] [rbp-340h] BYREF
  DXGTRACKEDWORKLOAD *v22; // [rsp+68h] [rbp-330h] BYREF
  _BYTE v23[16]; // [rsp+70h] [rbp-328h] BYREF
  _BYTE v24[592]; // [rsp+80h] [rbp-318h] BYREF
  _BYTE v25[160]; // [rsp+2D0h] [rbp-C8h] BYREF

  v20 = a1;
  memset(v24, 0, sizeof(v24));
  v2 = (unsigned int *)a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (unsigned int *)MmUserProbeAddress;
  }
  v3 = *v2;
  if ( (unsigned int)v3 >= 0x250 )
  {
    if ( (unsigned int)v3 > 0x250 )
    {
      v3 = 592LL;
    }
    v5 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v5 = (const void *)MmUserProbeAddress;
    }
    memmove(v24, v5, v3);
    v20 = 0LL;
    v22 = 0LL;
    Current = DXGPROCESS::GetCurrent(v7, v6);
    DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
      (DXGTRACKEDWORKLOADBYHANDLE *)v21,
      *(unsigned int *)&v24[4],
      Current,
      &v22,
      &v20);
    v9 = v22;
    if ( v22 )
    {
      v11 = v20;
      DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v23, v20);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v25, (__int64)v11, 0, v12, 0);
      v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v25, 0LL);
      v10 = v13;
      if ( v13 >= 0 )
      {
        v15 = (unsigned __int64 *)&v24[16];
        if ( *((_DWORD *)v9 + 21) )
        {
          v15 = 0LL;
        }
        LODWORD(v10) = DXGTRACKEDWORKLOAD::ProcessActiveInstancePairs(v9, v11, v14, *(unsigned __int64 *)&v24[8], v15);
        if ( (int)v10 >= 0 )
        {
          LODWORD(v10) = DXGTRACKEDWORKLOAD::GetTrackedWorkloadUserStatistics(
                           v9,
                           v16,
                           (struct _D3DKMT_GETTRACKEDWORKLOADSTATISTICS *)v24);
          if ( (int)v10 >= 0 )
          {
            DXGTRACKEDWORKLOAD::ReportStats(v9);
            v17 = (char *)a1 + 536;
            if ( (unsigned __int64)a1 + 536 >= MmUserProbeAddress )
            {
              v17 = (char *)MmUserProbeAddress;
            }
            *(_OWORD *)v17 = *(_OWORD *)&v24[536];
            *((_OWORD *)v17 + 1) = *(_OWORD *)&v24[552];
            *((_QWORD *)v17 + 4) = *(_QWORD *)&v24[568];
            v18 = (_QWORD *)((char *)a1 + 576);
            if ( (unsigned __int64)a1 + 576 >= MmUserProbeAddress )
            {
              v18 = (_QWORD *)MmUserProbeAddress;
            }
            *v18 = *(_QWORD *)&v24[576];
            v19 = (_DWORD *)((char *)a1 + 584);
            if ( (unsigned __int64)a1 + 584 >= MmUserProbeAddress )
            {
              v19 = (_DWORD *)MmUserProbeAddress;
            }
            *v19 = *(_DWORD *)&v24[584];
          }
        }
      }
      else
      {
        WdLogSingleEntry2(2LL, (__int64)v11, v13);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Failed to acquire device access, returning 0x%I64x",
          (__int64)v11,
          v10,
          0LL,
          0LL,
          0LL);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v25);
      DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v23);
    }
    else
    {
      LODWORD(v10) = -1073741811;
    }
    DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v21);
    return (unsigned int)v10;
  }
  else
  {
    WdLogSingleEntry1(3LL, 706LL);
    return 3221225485LL;
  }
}

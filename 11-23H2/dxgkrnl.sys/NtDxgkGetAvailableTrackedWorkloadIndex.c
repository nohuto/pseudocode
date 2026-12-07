/*
 * XREFs of NtDxgkGetAvailableTrackedWorkloadIndex
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGTRACKEDWORKLOADBYHANDLE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?GetAvailableIndex@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_KPEAIPEAH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReportStats@DXGTRACKEDWORKLOAD@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall NtDxgkGetAvailableTrackedWorkloadIndex(struct DXGDEVICE *a1)
{
  unsigned int *v2; // rax
  size_t v3; // r8
  const void *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  DXGTRACKEDWORKLOAD *v9; // rsi
  __int64 v10; // rdi
  struct DXGDEVICE *v11; // r14
  __int64 v12; // r9
  int v13; // eax
  struct COREDEVICEACCESS *v14; // r8
  unsigned __int64 *v15; // rax
  _DWORD *v16; // rdx
  _DWORD *v17; // rdx
  unsigned int v18; // [rsp+50h] [rbp-348h] BYREF
  DXGTRACKEDWORKLOAD *v19; // [rsp+58h] [rbp-340h] BYREF
  struct DXGDEVICE *v20[2]; // [rsp+60h] [rbp-338h] BYREF
  DXGTRACKEDWORKLOAD *v21[2]; // [rsp+70h] [rbp-328h] BYREF
  _BYTE v22[8]; // [rsp+80h] [rbp-318h] BYREF
  __int64 v23; // [rsp+88h] [rbp-310h]
  char v24; // [rsp+90h] [rbp-308h]
  _BYTE v25[24]; // [rsp+98h] [rbp-300h] BYREF
  unsigned int v26[136]; // [rsp+B0h] [rbp-2E8h] BYREF
  _BYTE v27[160]; // [rsp+2D0h] [rbp-C8h] BYREF

  v20[1] = a1;
  memset(v26, 0, 0x218uLL);
  v2 = (unsigned int *)a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (unsigned int *)MmUserProbeAddress;
  }
  v3 = *v2;
  if ( (unsigned int)v3 < 0x218 )
  {
    WdLogSingleEntry1(3LL, 470LL);
    return 3221225485LL;
  }
  if ( (unsigned int)v3 > 0x218 )
  {
    v3 = 536LL;
  }
  v5 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v5 = (const void *)MmUserProbeAddress;
  }
  memmove(v26, v5, v3);
  v20[0] = 0LL;
  v19 = 0LL;
  Current = DXGPROCESS::GetCurrent(v7, v6);
  DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE((DXGTRACKEDWORKLOADBYHANDLE *)v21, v26[1], Current, &v19, v20);
  v9 = v19;
  if ( v19 )
  {
    v18 = 0;
    LODWORD(v19) = 0;
    v11 = v20[0];
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v25,
      v20[0]);
    v23 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL);
    v24 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v27, (__int64)v11, 0, v12, 0);
    v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v27, 0LL);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v15 = (unsigned __int64 *)&v26[4];
      if ( *((_DWORD *)v9 + 21) )
      {
        v15 = 0LL;
      }
      LODWORD(v10) = DXGTRACKEDWORKLOAD::GetAvailableIndex(v9, v11, v14, *(__int64 *)&v26[2], v15, &v18, (int *)&v19);
      if ( (int)v10 >= 0 )
      {
        DXGTRACKEDWORKLOAD::ReportStats(v9);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v27);
        if ( v24 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
        }
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v25);
        v16 = (_DWORD *)((char *)a1 + 528);
        if ( (unsigned __int64)a1 + 528 >= MmUserProbeAddress )
        {
          v16 = (_DWORD *)MmUserProbeAddress;
        }
        *v16 = v18;
        v17 = (_DWORD *)((char *)a1 + 532);
        if ( (unsigned __int64)a1 + 532 >= MmUserProbeAddress )
        {
          v17 = (_DWORD *)MmUserProbeAddress;
        }
        *v17 = (_DWORD)v19;
        goto LABEL_11;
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
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v27);
    if ( v24 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v25);
  }
  else
  {
    LODWORD(v10) = -1073741811;
  }
LABEL_11:
  DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v21);
  return (unsigned int)v10;
}

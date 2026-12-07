/*
 * XREFs of NtDxgkUpdateTrackedWorkload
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
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?ReportStats@DXGTRACKEDWORKLOAD@@QEAAXXZ
 *     ?UpdateTrackedWorkload@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEBU_D3DKMT_UPDATETRACKEDWORKLOAD@@_K@Z
 *     __security_check_cookie
 *     DxgkGetDeviceStateInternal
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall NtDxgkUpdateTrackedWorkload(struct DXGDEVICE *a1)
{
  unsigned int *v2; // rax
  size_t v3; // r8
  const void *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  DXGTRACKEDWORKLOAD *v9; // rbx
  __int64 v10; // rdi
  struct DXGDEVICE *v11; // rsi
  __int64 v12; // r9
  int v13; // eax
  struct COREDEVICEACCESS *v14; // r8
  unsigned __int64 *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r15
  int DeviceStateInternal; // eax
  struct DXGDEVICE *v20; // rdx
  int v21; // eax
  _DWORD *v22; // rdx
  _BYTE v23[8]; // [rsp+50h] [rbp-468h] BYREF
  __int64 v24; // [rsp+58h] [rbp-460h]
  char v25; // [rsp+60h] [rbp-458h]
  struct DXGDEVICE *v26; // [rsp+68h] [rbp-450h] BYREF
  int v27; // [rsp+70h] [rbp-448h]
  DXGTRACKEDWORKLOAD *v28[2]; // [rsp+78h] [rbp-440h] BYREF
  DXGTRACKEDWORKLOAD *v29; // [rsp+88h] [rbp-430h] BYREF
  _BYTE v30[16]; // [rsp+90h] [rbp-428h] BYREF
  struct DXGDEVICE *v31[2]; // [rsp+A0h] [rbp-418h] BYREF
  _OWORD v32[2]; // [rsp+B0h] [rbp-408h] BYREF
  __int128 v33; // [rsp+D0h] [rbp-3E8h]
  __int64 v34; // [rsp+E0h] [rbp-3D8h]
  _BYTE v35[600]; // [rsp+F0h] [rbp-3C8h] BYREF
  _BYTE v36[160]; // [rsp+350h] [rbp-168h] BYREF
  _BYTE v37[160]; // [rsp+3F0h] [rbp-C8h] BYREF

  v31[1] = a1;
  memset(v35, 0, sizeof(v35));
  v2 = (unsigned int *)a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (unsigned int *)MmUserProbeAddress;
  }
  v3 = *v2;
  if ( (unsigned int)v3 < 0x258 )
  {
    WdLogSingleEntry1(3LL, 568LL);
    return 3221225485LL;
  }
  if ( (unsigned int)v3 > 0x258 )
  {
    v3 = 600LL;
  }
  v5 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v5 = (const void *)MmUserProbeAddress;
  }
  memmove(v35, v5, v3);
  v31[0] = 0LL;
  v29 = 0LL;
  Current = DXGPROCESS::GetCurrent(v7, v6);
  DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
    (DXGTRACKEDWORKLOADBYHANDLE *)v28,
    *(unsigned int *)&v35[4],
    Current,
    &v29,
    v31);
  v9 = v29;
  if ( v29 )
  {
    v11 = v31[0];
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v30,
      v31[0]);
    v24 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL);
    v25 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v36, (__int64)v11, 0, v12, 0);
    v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v36, 0LL);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v15 = (unsigned __int64 *)&v35[80];
      if ( *((_DWORD *)v9 + 21) )
      {
        v15 = 0LL;
      }
      LODWORD(v10) = DXGTRACKEDWORKLOAD::ProcessActiveInstancePairs(v9, v11, v14, *(unsigned __int64 *)&v35[48], v15);
      if ( (int)v10 < 0 )
      {
        goto LABEL_14;
      }
      v18 = 0LL;
      if ( *((_DWORD *)v9 + 286) == 1 )
      {
        memset(v32, 0, sizeof(v32));
        v33 = 0LL;
        v34 = 0LL;
        LODWORD(v32[0]) = *((_DWORD *)v11 + 117);
        DWORD1(v32[0]) = 4;
        DeviceStateInternal = DxgkGetDeviceStateInternal((ULONG64)v32, 0, v16);
        LODWORD(v10) = DeviceStateInternal;
        if ( DeviceStateInternal < 0 )
        {
          WdLogSingleEntry2(3LL, DeviceStateInternal, 631LL);
          goto LABEL_14;
        }
        v18 = (unsigned int)(v33 + 1);
      }
      v26 = v11;
      v27 = 0;
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v37, (__int64)v11, 0, v17, 0);
      if ( *((_DWORD *)v9 + 286) == 1
        && (DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v26),
            v21 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v37, 0LL),
            v10 = v21,
            v21 < 0) )
      {
        WdLogSingleEntry2(2LL, (__int64)v11, v21);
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
      else
      {
        LODWORD(v10) = DXGTRACKEDWORKLOAD::UpdateTrackedWorkload(
                         v9,
                         v20,
                         (const struct _D3DKMT_UPDATETRACKEDWORKLOAD *)v35,
                         v18);
        if ( (int)v10 >= 0 )
        {
          DXGTRACKEDWORKLOAD::ReportStats(v9);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
          if ( v26 )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v26);
          }
          LODWORD(v29) = 1;
          v22 = (_DWORD *)((char *)a1 + 592);
          if ( (unsigned __int64)a1 + 592 >= MmUserProbeAddress )
          {
            v22 = (_DWORD *)MmUserProbeAddress;
          }
          *v22 = 1;
          goto LABEL_14;
        }
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
      if ( v26 )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v26);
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
LABEL_14:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
    if ( v25 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v30);
    goto LABEL_11;
  }
  LODWORD(v10) = -1073741811;
LABEL_11:
  DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v28);
  return (unsigned int)v10;
}

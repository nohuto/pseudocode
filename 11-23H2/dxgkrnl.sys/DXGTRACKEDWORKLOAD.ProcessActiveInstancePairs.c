/*
 * XREFs of ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 * Callers:
 *     ?GetAvailableIndex@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_KPEAIPEAH@Z
 *     NtDxgkGetTrackedWorkloadStatistics
 *     NtDxgkUpdateTrackedWorkload
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Add@CumulativeStats@@QEAAXN@Z
 *     ?Add@RollingStats@@QEAAXN@Z
 *     ?Boost@TrackedWorkloadMonitor@@QEAAXPEAVRollingStats@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentEffectivePowerLevel@TrackedWorkloadMonitor@@QEAAIXZ
 *     ?QPCFromGPUTimestamp@DXGTRACKEDWORKLOAD@@IEAA_N_K00PEA_K@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     DxgkLock2Internal
 *     DxgkLogInternalTriageEvent
 *     DxgkUnlock2Internal
 *     McTemplateK0pxqqxxxdx_EtwWriteTransfer
 */

__int64 __fastcall DXGTRACKEDWORKLOAD::ProcessActiveInstancePairs(
        DXGTRACKEDWORKLOAD *this,
        struct DXGDEVICE *a2,
        struct COREDEVICEACCESS *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  __int64 v5; // r15
  unsigned __int64 *pData; // rsi
  unsigned int v10; // r12d
  unsigned __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int *v14; // rbx
  unsigned __int64 v15; // rax
  struct DXGPROCESS *Current; // rax
  int v17; // eax
  __int64 v18; // rcx
  double v19; // xmm0_8
  __int64 v20; // rcx
  double v21; // xmm1_8
  __int64 v22; // rax
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  double v27; // xmm0_8
  __int64 v28; // rax
  double v29; // xmm6_8
  double v30; // xmm2_8
  double v31; // xmm1_8
  double v32; // xmm7_8
  int CurrentEffectivePowerLevel; // eax
  __int64 v34; // r8
  const EVENT_DESCRIPTOR *v35; // rdx
  __int64 v36; // rcx
  struct DXGPROCESS *v37; // rax
  __int64 v38; // [rsp+30h] [rbp-A9h]
  __int64 v39; // [rsp+38h] [rbp-A1h]
  __int64 v40; // [rsp+58h] [rbp-81h]
  __int64 v41; // [rsp+60h] [rbp-79h]
  struct _D3DKMT_UNLOCK2 v42; // [rsp+68h] [rbp-71h] BYREF
  struct _D3DKMT_LOCK2 v43; // [rsp+70h] [rbp-69h] BYREF
  char v44[8]; // [rsp+88h] [rbp-51h] BYREF
  PULONG_PTR PushLock; // [rsp+90h] [rbp-49h]
  int v46; // [rsp+98h] [rbp-41h]
  unsigned __int64 v47; // [rsp+138h] [rbp+5Fh] BYREF
  struct COREDEVICEACCESS *v48; // [rsp+148h] [rbp+6Fh]
  unsigned __int64 v49; // [rsp+150h] [rbp+77h]

  v49 = a4;
  v48 = a3;
  LODWORD(v5) = 0;
  if ( !*((_QWORD *)this + 39) )
  {
    return 0LL;
  }
  v42 = 0LL;
  memset(&v43, 0, sizeof(v43));
  if ( a4 < *((_QWORD *)this + 12) )
  {
    return (unsigned int)v5;
  }
  pData = a5;
  v10 = 0;
  v11 = -1LL;
  LODWORD(v48) = 0;
  if ( *((_DWORD *)this + 26) )
  {
    while ( 1 )
    {
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v44, (struct _KTHREAD **)this + 5, 0);
      DXGPUSHLOCK::AcquireExclusive(PushLock);
      v46 = 2;
      v14 = (unsigned int *)(*((_QWORD *)this + 4) + 136LL * v10);
      if ( !*((_BYTE *)v14 + 32) || *((_BYTE *)v14 + 104) )
      {
        goto LABEL_41;
      }
      v15 = *((_QWORD *)v14 + 2);
      if ( v15 > v49 )
      {
        v11 = *((_QWORD *)this + 12);
        if ( v11 >= v15 )
        {
          v11 = *((_QWORD *)v14 + 2);
        }
        goto LABEL_41;
      }
      if ( !pData )
      {
        v43.hDevice = *((_DWORD *)a2 + 117);
        v43.hAllocation = *((_DWORD *)this + 21);
        Current = DXGPROCESS::GetCurrent(v13, v12);
        v17 = DxgkLock2Internal(a2, *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL), (__int64)Current, &v43);
        v5 = v17;
        if ( v17 < 0 )
        {
          WdLogSingleEntry3(2LL, (__int64)this, v17, 1484LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"TrackedWorkload 0x%I64x: Unable to lock query result buffer, returning 0x%I64x",
            (__int64)this,
            v5,
            1484LL,
            0LL,
            0LL);
          DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v44);
          return (unsigned int)v5;
        }
        pData = (unsigned __int64 *)v43.pData;
      }
      v18 = pData[v14[2]] - pData[*v14];
      v19 = v18 < 0
          ? (double)(int)(v18 & 1 | ((unsigned __int64)v18 >> 1))
          + (double)(int)(v18 & 1 | ((unsigned __int64)v18 >> 1))
          : (double)(int)v18;
      v20 = *((_QWORD *)this + 39);
      if ( v20 < 0 )
      {
        v22 = *((_QWORD *)this + 39) & 1LL | (*((_QWORD *)this + 39) >> 1);
        v21 = (double)(int)v22 + (double)(int)v22;
      }
      else
      {
        v21 = (double)(int)v20;
      }
      *(double *)(*((_QWORD *)v14 + 16) + 16LL) = v19 / v21 * 1000.0 + *(double *)(*((_QWORD *)v14 + 16) + 16LL);
      if ( !*((_BYTE *)v14 + 12) )
      {
        break;
      }
LABEL_40:
      *(_BYTE *)(*v14 + *((_QWORD *)this + 11)) = 0;
      *(_BYTE *)(v14[2] + *((_QWORD *)this + 11)) = 0;
      *((_BYTE *)v14 + 32) = 0;
LABEL_41:
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v44);
      LODWORD(v48) = ++v10;
      if ( v10 >= *((_DWORD *)this + 26) )
      {
        goto LABEL_42;
      }
    }
    v23 = *((_QWORD *)v14 + 6);
    v24 = *((_QWORD *)v14 + 5);
    v47 = 0LL;
    if ( !DXGTRACKEDWORKLOAD::QPCFromGPUTimestamp(this, v24, v23, pData[v14[2]], &v47) )
    {
LABEL_39:
      **((_BYTE **)v14 + 16) = 0;
      goto LABEL_40;
    }
    v25 = *((_QWORD *)v14 + 3) - v47;
    v26 = *((_QWORD *)this + 40);
    if ( v26 < 0 )
    {
      v28 = *((_QWORD *)this + 40) & 1LL | (*((_QWORD *)this + 40) >> 1);
      v27 = (double)(int)v28 + (double)(int)v28;
    }
    else
    {
      v27 = (double)(int)v26;
    }
    v29 = (double)(int)v25 / v27 * 1000.0;
    if ( *((_BYTE *)v14 + 120) )
    {
      *((_QWORD *)this + 38) += v25 >> 63;
      CumulativeStats::Add((DXGTRACKEDWORKLOAD *)((char *)this + 192), v29);
    }
    RollingStats::Add((DXGTRACKEDWORKLOAD *)((char *)this + 120), *(double *)(*((_QWORD *)v14 + 16) + 16LL));
    v30 = DOUBLE_300_0;
    v31 = *(double *)(*((_QWORD *)v14 + 16) + 16LL);
    if ( v31 + v29 > 0.0 )
    {
      v30 = v31 * 100.0 / (v31 + v29);
    }
    v32 = fmin(300.0, fmax(5.0, v30));
    RollingStats::Add((DXGTRACKEDWORKLOAD *)((char *)this + 232), v32);
    if ( bTracingEnabled )
    {
      KeQueryPerformanceCounter(0LL);
      if ( v29 >= 0.0 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          CurrentEffectivePowerLevel = TrackedWorkloadMonitor::GetCurrentEffectivePowerLevel((DXGTRACKEDWORKLOAD *)((char *)this + 328));
          v41 = *((_QWORD *)this + 38);
          LODWORD(v40) = (int)v29;
          v35 = (const EVENT_DESCRIPTOR *)&TrackedWorkloadDeadline;
          goto LABEL_35;
        }
      }
      else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        CurrentEffectivePowerLevel = TrackedWorkloadMonitor::GetCurrentEffectivePowerLevel((DXGTRACKEDWORKLOAD *)((char *)this + 328));
        v41 = *((_QWORD *)this + 38);
        LODWORD(v40) = (int)v29;
        v35 = (const EVENT_DESCRIPTOR *)&TrackedWorkloadDeadlineMissed;
LABEL_35:
        LODWORD(v39) = (int)v32;
        LODWORD(v38) = CurrentEffectivePowerLevel;
        McTemplateK0pxqqxxxdx_EtwWriteTransfer(
          *((_QWORD *)v14 + 14),
          v35,
          v34,
          this,
          v34,
          v38,
          v39,
          *((_QWORD *)v14 + 14),
          *((_QWORD *)v14 + 3),
          v47,
          v40,
          v41,
          v42,
          *(_OWORD *)&v43.hDevice);
      }
    }
    if ( v29 < 0.0 )
    {
      TrackedWorkloadMonitor::Boost(
        (DXGTRACKEDWORKLOAD *)((char *)this + 328),
        (DXGTRACKEDWORKLOAD *)((char *)this + 232));
    }
    v10 = (unsigned int)v48;
    goto LABEL_39;
  }
LABEL_42:
  if ( !pData
    || (v36 = *((unsigned int *)this + 21), !(_DWORD)v36)
    || (v42.hDevice = *((_DWORD *)a2 + 117),
        v42.hAllocation = v36,
        v37 = DXGPROCESS::GetCurrent(v36, (__int64)a2),
        LODWORD(v5) = DxgkUnlock2Internal(a2, *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL), (__int64)v37, &v42),
        (int)v5 >= 0) )
  {
    if ( v11 != -1LL )
    {
      *((_QWORD *)this + 12) = v11;
    }
  }
  return (unsigned int)v5;
}

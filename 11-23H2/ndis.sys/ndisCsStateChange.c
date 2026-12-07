/*
 * XREFs of ?ndisCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 * Callers:
 *     ndisWnfPdcCallback
 * Callees:
 *     ?ComputeRoundedAverage@@YA_K_K0@Z
 *     ?ndisAoAcWriteRefcountRundown@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisNicAutoPowerSaverResetTelemetryData@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPublishSleepStudyCustomData@@YAX_KPEBU_GUID@@PEB_W0@Z
 *     ?ndisPublishSleepStudyCustomDataCsSpuriousWakeStats@@YAX_KPEBU_GUID@@PEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS@@PEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX@@@Z
 *     ?ndisPublishSleepStudyCustomDataCsTraffic@@YAX_KPEBU_GUID@@PEAU_NDIS_MINIPORT_CS_TRAFFIC_STATS@@2@Z
 *     ?ndisPublishSleepStudyNicAutoPowerSaverStats@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_KPEBU_GUID@@@Z
 *     ?NdisTraceLoggingCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_AOAC@@_KPEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS@@PEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX@@PEAU_NDIS_MINIPORT_CS_TRAFFIC_STATS@@5@Z
 *     ?NdisTraceLoggingPowerOnStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisTraceNicAutoPowerSaver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisUpdateMiniportCsTrafficStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CS_TRAFFIC_STATS@@@Z
 *     ?ndisWdfCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 *     __security_check_cookie
 *     McTemplateK0qxxq_EtwWriteTransfer
 *     McTemplateK0ujjpx_EtwWriteTransfer
 *     McTemplateK0ujqzr2jxx_EtwWriteTransfer
 *     McTemplateK0xqx_EtwWriteTransfer
 *     memset
 */

void __fastcall ndisCsStateChange(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned __int8 v1; // r15
  unsigned __int64 v2; // r14
  struct _NDIS_MINIPORT_AOAC *AoAc; // rbx
  unsigned int v4; // esi
  unsigned int Flags; // eax
  unsigned int v7; // r12d
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r13
  bool v11; // cc
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int128 v18; // xmm1
  _DEVICE_OBJECT *PhysicalDeviceObject; // rcx
  __int128 v20; // xmm0
  int v21; // eax
  __int128 v22; // xmm1
  int v23; // eax
  __int128 v24; // xmm0
  int v25; // eax
  __int128 v26; // xmm1
  int v27; // eax
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm0
  unsigned __int64 v32; // rcx
  wchar_t *v33; // rdx
  int v34; // r8d
  unsigned __int64 v35; // rax
  ULONGLONG v36; // rax
  ULONGLONG v37; // rax
  struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX *v38; // [rsp+28h] [rbp-E0h]
  unsigned __int8 NewIrql; // [rsp+58h] [rbp-B0h]
  KIRQL NewIrql_1; // [rsp+59h] [rbp-AFh]
  unsigned __int64 v41; // [rsp+5Ch] [rbp-ACh]
  int v42; // [rsp+64h] [rbp-A4h]
  unsigned int v43; // [rsp+68h] [rbp-A0h]
  _QWORD v44[3]; // [rsp+70h] [rbp-98h] BYREF
  GUID v45; // [rsp+88h] [rbp-80h] BYREF
  __int128 v46; // [rsp+98h] [rbp-70h] BYREF
  int v47; // [rsp+A8h] [rbp-60h]
  __int128 v48; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v49; // [rsp+C0h] [rbp-48h]
  __int128 v50; // [rsp+D0h] [rbp-38h]
  int v51; // [rsp+E0h] [rbp-28h]
  __int128 v52; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v53; // [rsp+F8h] [rbp-10h]
  __int128 v54; // [rsp+108h] [rbp+0h]
  __int128 v55; // [rsp+118h] [rbp+10h] BYREF
  __int128 v56; // [rsp+128h] [rbp+20h]
  __int128 v57; // [rsp+138h] [rbp+30h]

  v1 = ndisConnectedStandby;
  v2 = ndisLastCsScenarioInstanceId;
  AoAc = a1->AoAc;
  v4 = 0;
  v51 = 0;
  v47 = 0;
  Flags = a1->Flags;
  v7 = 0;
  NewIrql = ndisConnectedStandby;
  v41 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  *(_OWORD *)&v44[1] = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v46 = 0LL;
  if ( (Flags & 0x80u) == 0 )
  {
    NewIrql_1 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
    ndisAoAcWriteRefcountRundown(a1, AoAc);
    if ( v1 )
    {
      ndisTraceNicAutoPowerSaver(a1, 1);
      v8 = (_DWORD *)((char *)AoAc + 468);
      v9 = 0LL;
      v10 = 17LL;
      do
      {
        *(_QWORD *)((char *)AoAc + v9 + 536) = 0LL;
        v9 += 16LL;
        v11 = *v8 <= 0;
        v12 = 0LL;
        ++v8;
        if ( !v11 )
        {
          v12 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        *(_QWORD *)((char *)AoAc + v9 + 528) = v12;
        --v10;
      }
      while ( v10 );
      *((_QWORD *)AoAc + 102) = 0LL;
      *((_DWORD *)AoAc + 202) = 0;
      *((_QWORD *)AoAc + 106) = 0LL;
      *((_QWORD *)AoAc + 103) = 0LL;
      *((_QWORD *)AoAc + 104) = 0LL;
      *((_QWORD *)AoAc + 105) = 0LL;
      *((_DWORD *)AoAc + 270) = 0;
      *((_QWORD *)AoAc + 136) = 0LL;
      *((_QWORD *)AoAc + 137) = 0LL;
      *((_QWORD *)AoAc + 138) = 0LL;
      *((_QWORD *)AoAc + 139) = 0LL;
      *((_DWORD *)AoAc + 280) = 0;
      *((_QWORD *)AoAc + 141) = 0LL;
      *((_QWORD *)AoAc + 142) = 0LL;
      *((_QWORD *)AoAc + 143) = 0LL;
      memset((char *)AoAc + 904, 0, 0xA8uLL);
      v13 = *((_DWORD *)AoAc + 94);
      if ( (v13 & 0xFFFFFFFC) == 0 )
      {
        v14 = *((_QWORD *)AoAc + 104);
        if ( v13 != 2 )
        {
          v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        *((_QWORD *)AoAc + 104) = v14;
      }
    }
    else
    {
      v15 = (_QWORD *)((char *)AoAc + 544);
      v16 = 17LL;
      do
      {
        if ( *v15 )
        {
          *(v15 - 1) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *v15;
          *v15 = 0LL;
        }
        v15 += 2;
        --v16;
      }
      while ( v16 );
      if ( *((_QWORD *)AoAc + 105) )
      {
        *((_QWORD *)AoAc + 103) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)AoAc + 105);
        *((_QWORD *)AoAc + 105) = 0LL;
      }
      if ( *((_QWORD *)AoAc + 104) )
      {
        *((_QWORD *)AoAc + 102) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)AoAc + 104);
        *((_QWORD *)AoAc + 104) = 0LL;
      }
      if ( (byte_1C00F7643 & 4) != 0 )
      {
        McTemplateK0qxxq_EtwWriteTransfer(
          0xD6BF94D5E57A42BDuLL,
          *((_QWORD *)AoAc + 102) / 0x989680uLL,
          &a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          *((_QWORD *)AoAc + 102) / 0x989680uLL,
          *((_DWORD *)AoAc + 202));
      }
      v17 = *((_DWORD *)AoAc + 212);
      v18 = *(_OWORD *)((char *)AoAc + 920);
      PhysicalDeviceObject = a1->PhysicalDeviceObject;
      v55 = *(_OWORD *)((char *)AoAc + 904);
      v43 = v17;
      v20 = *(_OWORD *)((char *)AoAc + 936);
      v21 = *((_DWORD *)AoAc + 213);
      v56 = v18;
      HIDWORD(v41) = v21;
      v22 = *(_OWORD *)((char *)AoAc + 952);
      v23 = *((_DWORD *)AoAc + 262);
      v57 = v20;
      v51 = v23;
      v24 = *(_OWORD *)((char *)AoAc + 968);
      v25 = *((_DWORD *)AoAc + 267);
      v52 = v22;
      v47 = v25;
      v26 = *(_OWORD *)((char *)AoAc + 984);
      v27 = *((_DWORD *)AoAc + 202);
      v53 = v24;
      LODWORD(v41) = v27;
      v28 = *(_OWORD *)((char *)AoAc + 1000);
      v54 = v26;
      v29 = *(_OWORD *)((char *)AoAc + 1016);
      v48 = v28;
      v30 = *(_OWORD *)((char *)AoAc + 1032);
      v49 = v29;
      v50 = v30;
      v31 = *(_OWORD *)((char *)AoAc + 1052);
      v44[1] = PhysicalDeviceObject;
      v46 = v31;
      if ( *((_QWORD *)AoAc + 103) )
      {
        v45 = 0LL;
        if ( (byte_1C00F7645 & 0x10) != 0 )
        {
          McTemplateK0ujjpx_EtwWriteTransfer(
            (__int64)PhysicalDeviceObject,
            v16,
            &a1->InterfaceGuid,
            v2,
            (int)v38,
            (__int64)&a1->InterfaceGuid,
            (char)PhysicalDeviceObject,
            v2);
        }
        do
        {
          v32 = *((_QWORD *)AoAc + 2 * v4 + 67);
          if ( v32 )
          {
            v45 = GUID_CS_BLOCKER_GEN;
            v45.Data4[0] = v4;
            v33 = (&off_1C00D7BE0)[2 * (int)v4];
            v34 = *((_DWORD *)&off_1C00D7BE0 + 4 * (int)v4 + 2);
            v45.Data3 = a1->IfIndex;
            v35 = *((_QWORD *)AoAc + 103);
            v44[0] = v33;
            v42 = v34;
            if ( v32 > v35 )
            {
              *((_QWORD *)AoAc + 2 * v4 + 67) = v35;
              v32 = v35;
            }
            if ( (byte_1C00F7643 & 4) != 0 )
            {
              LODWORD(v38) = v4;
              McTemplateK0xqx_EtwWriteTransfer(
                v32,
                v32 / 0x989680,
                &a1->InterfaceGuid,
                a1->NetLuid.Value,
                v38,
                v32 / 0x989680);
              v32 = *((_QWORD *)AoAc + 2 * v4 + 67);
              v33 = (wchar_t *)v44[0];
              v34 = v42;
            }
            if ( (Microsoft_Windows_SleepStudyEnableBits & 1) != 0 )
            {
              McTemplateK0ujqzr2jxx_EtwWriteTransfer(
                v32,
                (__int64)v33,
                &a1->InterfaceGuid,
                v2,
                (__int64)&v44[1],
                v34,
                (__int64)v33,
                (__int64)&v45,
                v32,
                v2);
            }
          }
          ++v4;
        }
        while ( v4 < 0x11 );
        v1 = NewIrql;
      }
      ndisTraceNicAutoPowerSaver(a1, 0);
      NdisTraceLoggingPowerOnStatistics(a1);
      NdisTraceLoggingCsStateChange(
        a1,
        AoAc,
        v2,
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS *)&v48,
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX *)&v46,
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v55,
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v52);
      v7 = v43;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, NewIrql_1);
    if ( v1 )
    {
      ndisUpdateMiniportCsTrafficStatistics(a1, 0);
    }
    else
    {
      ndisPublishSleepStudyCustomData(v2, (const struct _GUID *)&v44[1], L"Power Transitions", (unsigned int)v41);
      ndisPublishSleepStudyCustomData(v2, (const struct _GUID *)&v44[1], L"Surprise Wakes", v7);
      ndisPublishSleepStudyCustomData(v2, (const struct _GUID *)&v44[1], L"Spurious Wakes", HIDWORD(v41));
      ndisPublishSleepStudyCustomDataCsSpuriousWakeStats(
        v2,
        (const struct _GUID *)&v44[1],
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS *)&v48,
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX *)&v46);
      ndisPublishSleepStudyCustomDataCsTraffic(
        v2,
        (const struct _GUID *)&v44[1],
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v55,
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v52);
      ndisPublishSleepStudyCustomData(
        v2,
        (const struct _GUID *)&v44[1],
        L"Last Wake IRP Latency (ms)",
        *((_QWORD *)AoAc + 137));
      ndisPublishSleepStudyCustomData(
        v2,
        (const struct _GUID *)&v44[1],
        L"Max Wake IRP Latency (ms)",
        *((_QWORD *)AoAc + 138));
      v36 = ComputeRoundedAverage(*((_QWORD *)AoAc + 139), *((unsigned int *)AoAc + 270));
      ndisPublishSleepStudyCustomData(v2, (const struct _GUID *)&v44[1], L"Avg Wake IRP Latency (ms)", v36);
      ndisPublishSleepStudyCustomData(
        v2,
        (const struct _GUID *)&v44[1],
        L"Last SetPowerOid Latency (ms)",
        *((_QWORD *)AoAc + 141));
      ndisPublishSleepStudyCustomData(
        v2,
        (const struct _GUID *)&v44[1],
        L"Max SetPowerOid Latency (ms)",
        *((_QWORD *)AoAc + 142));
      v37 = ComputeRoundedAverage(*((_QWORD *)AoAc + 143), *((unsigned int *)AoAc + 280));
      ndisPublishSleepStudyCustomData(v2, (const struct _GUID *)&v44[1], L"Avg SetPowerOid Latency (ms)", v37);
      ndisPublishSleepStudyNicAutoPowerSaverStats(a1, v2, (const struct _GUID *)&v44[1]);
    }
    ndisNicAutoPowerSaverResetTelemetryData(a1);
  }
  else
  {
    ndisWdfCsStateChange(a1, ndisConnectedStandby, ndisLastCsScenarioInstanceId);
  }
}

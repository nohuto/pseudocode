/*
 * XREFs of ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 * Callers:
 *     ?ndisAddWoLMagicPacket@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDisableRsc@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisGetMiniportOffloadCapability@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIovCreateDefaultNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIovDeleteDefaultNicSwitch@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDoProtocolRequest@@YAKPEAU_NDIS_OPEN_BLOCK@@EKPEAXJJE@Z
 *     ?ndisMediaDisconnectWorker@@YAXPEAX@Z
 *     ?ndisOidPMRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddWOLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueryDeviceOid@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@PEAU_NDIS_OID_REQUEST@@KPEAXI@Z
 *     ?ndisQueryMediaStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisQuerySetMiniportDeviceState@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@KE@Z
 *     ?ndisQuerySetMiniportEx2@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3KPEAPEAXPEAI5@Z
 *     ?ndisRejectUnsupportedPMOffloads@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRejectUnsupportedWoLPatterns@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateMiniportCsTrafficStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CS_TRAFFIC_STATS@@@Z
 *     ?ndisWdfSendPmParametersForSx@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 *     ndisMethodDeviceOid
 *     ndisMSendPmParametersOidForSx
 *     ndisQueryCustomGuids
 *     ndisQueryGuidData
 *     ndisQueryGuidDataSize
 * Callees:
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisDoDirectOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisMCoOidRequestToRequest@@YAHPEAX0PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     NdisMCoOidRequestComplete
 *     NdisMSleep
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qDqd
 */

__int64 __fastcall ndisQuerySetMiniportEx(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_CO_VC_PTR_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3,
        char a4,
        struct _NDIS_FILTER_BLOCK *a5,
        struct _NDIS_FILTER_BLOCK *a6)
{
  NDIS_OID Oid; // r12d
  void *MiniportContext; // r15
  ULONGLONG UnbiasedInterruptTime; // r14
  struct _NDIS_CO_VC_PTR_BLOCK *v11; // rbx
  signed __int32 v13; // eax
  unsigned int PnPFlags; // eax
  _DWORD *v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int i; // ebx
  unsigned int Flags; // eax
  unsigned int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // r8
  struct _NDIS_MINIPORT_AOAC *AoAc; // rax
  NDIS_STATUS v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  struct _NDIS_MINIPORT_AOAC *v31; // rdx
  unsigned __int64 v32; // rcx
  __int64 v33; // [rsp+30h] [rbp-58h]
  char v34; // [rsp+90h] [rbp+8h]
  ULONGLONG v36; // [rsp+A0h] [rbp+18h]

  Oid = a3->DATA.QUERY_INFORMATION.Oid;
  MiniportContext = 0LL;
  UnbiasedInterruptTime = 0LL;
  v36 = 0LL;
  v34 = 0;
  v11 = a2;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (__int64)a3,
      0xCu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      a3->DATA.QUERY_INFORMATION.Oid,
      a5);
  }
  v13 = _InterlockedIncrement((volatile signed __int32 *)&ndisPkgs);
  if ( !ImageSectionHandle )
  {
    if ( v13 == 1 )
    {
      ImageSectionHandle = MmLockPagableDataSection(AddressWithinSection);
      MmUnlockPagableImageSection(ImageSectionHandle);
    }
    else
    {
      do
      {
        NdisMSleep(0x32u);
      }
      while ( !ImageSectionHandle );
    }
  }
  MmLockPagableSectionByHandle(ImageSectionHandle);
  if ( a1->AoAc && a3->RequestType == NdisRequestSetInformation && a3->DATA.QUERY_INFORMATION.Oid == -50265855 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v36 = UnbiasedInterruptTime;
  }
  if ( (a1->DriverVerifyFlags & 0x400) == 0 )
  {
    a3->SupportedRevision = 1;
  }
  if ( *(_QWORD *)&a3->NdisReserved[32] && a4 )
  {
    v34 = 1;
  }
  PnPFlags = a1->PnPFlags;
  if ( (PnPFlags & 0x100) != 0 )
  {
    v22 = -1073676280;
  }
  else
  {
    if ( (PnPFlags & 0x4000) == 0 )
    {
      if ( a1->CurrentDevicePowerState > PowerDeviceD0 && a3->DATA.QUERY_INFORMATION.Oid != -50265855 )
      {
        v22 = -1071448017;
        goto LABEL_48;
      }
      *(_DWORD *)&a3->NdisReserved[16] |= 8u;
      KeInitializeEvent((PRKEVENT)&a3->NdisReserved[40], NotificationEvent, 0);
      v15 = &ndisDirectOidRequestPathOids;
      v16 = 0;
      while ( a3->DATA.QUERY_INFORMATION.Oid != *v15 )
      {
        ++v16;
        ++v15;
        if ( v16 >= 0x18 )
        {
          goto LABEL_16;
        }
      }
      *(_DWORD *)&a3->NdisReserved[16] |= 0x200000u;
LABEL_16:
      if ( KeGetCurrentIrql() < 2u )
      {
        for ( i = 0; i < 0x1388; ++i )
        {
          if ( (a1->Flags & 0x300000) == 0 )
          {
            break;
          }
          NdisMSleep(0x3E8u);
        }
        v11 = a2;
      }
      Flags = a1->Flags;
      if ( (Flags & 0x300000) != 0 )
      {
        v22 = -1073676275;
      }
      else
      {
        if ( (Flags & 0x20000) != 0 )
        {
          if ( v11 )
          {
            if ( !ndisReferenceVcPtr(v11, v17, v18) )
            {
              v22 = -1073676286;
              goto LABEL_47;
            }
            MiniportContext = v11->MiniportContext;
          }
          if ( a1->MajorNdisVersion < 6u )
          {
            v27 = ndisMCoOidRequestToRequest(a1, (__int64)MiniportContext, a3);
          }
          else
          {
            v27 = a1->DriverHandle->CoOidRequestHandler(a1->MiniportAdapterContext, MiniportContext, a3);
          }
          if ( v27 == 259 )
          {
            ndisWaitForKernelObject(&a3->NdisReserved[40]);
          }
          else
          {
            NdisMCoOidRequestComplete(a1, v11, a3, v27);
          }
          v22 = *(_DWORD *)&a3->NdisReserved[8];
          if ( a2 )
          {
            ndisDereferenceVcPtr(a2, v28, v29, v30);
          }
          goto LABEL_26;
        }
        if ( (*(_DWORD *)&a3->NdisReserved[16] & 0x200000) != 0 )
        {
          v21 = ndisDoDirectOidRequest(a3, a1, a6, a5);
        }
        else
        {
          v21 = ndisQueueOidRequest(a3, a1, a6, (struct _NDIS_MINIPORT_BLOCK *)a5);
        }
        v22 = v21;
        if ( v21 == 259 )
        {
          ndisWaitForKernelObject(&a3->NdisReserved[40]);
          v22 = *(_DWORD *)&a3->NdisReserved[8];
LABEL_26:
          UnbiasedInterruptTime = v36;
          goto LABEL_27;
        }
      }
LABEL_47:
      UnbiasedInterruptTime = v36;
      goto LABEL_48;
    }
    v22 = -1073741823;
  }
LABEL_48:
  if ( v34 == 1 && a4 )
  {
    ndisMDereferenceOpenUnlocked(*(_QWORD *)&a3->NdisReserved[32], 6u);
  }
LABEL_27:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v33) = Oid;
    WPP_RECORDER_SF_qDqd(
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      v24,
      0xDu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      v33,
      a5,
      v22);
  }
  AoAc = a1->AoAc;
  if ( AoAc && a3->RequestType == NdisRequestSetInformation && a3->DATA.QUERY_INFORMATION.Oid == -50265855 )
  {
    ++*((_DWORD *)AoAc + 280);
    *((_QWORD *)a1->AoAc + 141) = (KeQueryUnbiasedInterruptTime() - UnbiasedInterruptTime + 5000) / 0x2710;
    v31 = a1->AoAc;
    v32 = *((_QWORD *)v31 + 142);
    if ( v32 <= *((_QWORD *)v31 + 141) )
    {
      v32 = *((_QWORD *)v31 + 141);
    }
    *((_QWORD *)v31 + 142) = v32;
    *((_QWORD *)a1->AoAc + 143) += *((_QWORD *)a1->AoAc + 141);
  }
  return v22;
}

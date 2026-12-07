/*
 * XREFs of ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 * Callers:
 *     ?ndisDoDirectOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisReplayDirectOids@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@E@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisOidCloneForCompatibility@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqD
 *     WPP_RECORDER_SF_qqDD
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisMDoDirectOidRequest(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, char a3)
{
  char v3; // r15
  _KEVENT *AllDirectRequestsCompletedEvent; // r14
  unsigned int v7; // edi
  unsigned int DirectOidRequestCount; // edx
  unsigned int PnPFlags; // ecx
  NDIS_REQUEST_TYPE RequestType; // eax
  int v11; // ecx
  unsigned int v12; // eax
  KIRQL v13; // dl
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // r14
  NDIS_OID Oid; // r13d
  NDIS_STATUS v16; // eax
  struct _NDIS_OID_REQUEST *v17; // r15
  struct _NDIS_OID_REQUEST *v18; // rdx
  KIRQL v21; // dl
  KIRQL v22; // dl
  char v23[8]; // [rsp+30h] [rbp-30h]
  __int64 v24; // [rsp+38h] [rbp-28h]
  KIRQL NewIrql; // [rsp+A8h] [rbp+48h] BYREF
  char v26; // [rsp+B0h] [rbp+50h]
  struct _NDIS_OID_REQUEST *v27; // [rsp+B8h] [rbp+58h] BYREF

  v26 = a3;
  v3 = a3;
  AllDirectRequestsCompletedEvent = 0LL;
  v7 = -1073741823;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x12u,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      a2);
  }
  if ( !v3 && a1->SelectiveSuspend && !ndisSetBusyAsync((__int64)a1, 1, 0x32u, (__int64)a2, 0) )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x13u,
        (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
        a2);
    }
    v7 = 259;
    goto LABEL_26;
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  DirectOidRequestCount = a1->DirectOidRequestCount;
  a1->MiniportThread = KeGetCurrentThread();
  if ( DirectOidRequestCount >= 0x4E20 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqDD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x14u,
        (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
        a1,
        a2,
        20000,
        DirectOidRequestCount);
    }
    v7 = -1073741670;
    goto LABEL_53;
  }
  PnPFlags = a1->PnPFlags;
  if ( (PnPFlags & 0x20000) != 0 )
  {
    v7 = -1073676276;
LABEL_53:
    v22 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v22);
LABEL_54:
    if ( !v3 && a1->SelectiveSuspend )
    {
      ndisClearBusy(a1, 1, 50);
    }
    if ( AllDirectRequestsCompletedEvent )
    {
      KeSetEvent(AllDirectRequestsCompletedEvent, 0, 0);
    }
    goto LABEL_26;
  }
  if ( (a1->Flags & 0x80000) != 0 )
  {
    v7 = -1073676275;
    goto LABEL_53;
  }
  RequestType = a2->RequestType;
  if ( RequestType == NdisRequestQueryStatistics
    && ((PnPFlags & 0x800) != 0 || a1->CurrentDevicePowerState > PowerDeviceD0) )
  {
    v7 = -2147483633;
    goto LABEL_53;
  }
  v11 = PnPFlags & 0x20100;
  if ( v11 || a1->CurrentDevicePowerState > PowerDeviceD0 )
  {
    if ( (RequestType & 0xFFFFFFFD) != 0 )
    {
      if ( RequestType == NdisRequestSetInformation )
      {
        a2->DATA.QUERY_INFORMATION.BytesWritten = a2->DATA.QUERY_INFORMATION.InformationBufferLength;
        v7 = v11 == 0 ? 0xC023002F : 0;
      }
      else if ( RequestType == NdisRequestMethod )
      {
        a2->DATA.METHOD_INFORMATION.BytesRead = 0;
      }
    }
    else
    {
      a2->DATA.QUERY_INFORMATION.BytesWritten = 0;
    }
    goto LABEL_53;
  }
  v12 = DirectOidRequestCount + 1;
  v13 = NewIrql;
  a1->DirectOidRequestCount = v12;
  *(_DWORD *)&a2->NdisReserved[16] |= 0x10000u;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v13);
  v27 = 0LL;
  DriverHandle = a1->DriverHandle;
  Oid = a2->DATA.QUERY_INFORMATION.Oid;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v23 = a2->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xFu,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      *(_QWORD *)v23);
  }
  v16 = ndisOidCloneForCompatibility(&a1->Header, a2, 0, &v27);
  v17 = v27;
  v7 = v16;
  if ( !v16 )
  {
    if ( v27 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        v16 + 11,
        v16 + 16,
        (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
        a2,
        v27,
        v27->DATA.QUERY_INFORMATION.Oid);
    }
    v18 = a2;
    if ( v17 )
    {
      v18 = v17;
    }
    v7 = DriverHandle->MiniportDriverCharacteristics.DirectOidRequestHandler(a1->MiniportAdapterContext, v18);
  }
  if ( v7 != 259 && v17 )
  {
    ndisOidFreeInternalCloneRequest((struct _NDIS_FILTER_BLOCK *)a1, v17, 0, 0LL);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v24) = v7;
    *(_DWORD *)v23 = Oid;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x11u,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      *(_QWORD *)v23,
      v24);
  }
  if ( v7 != 259 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    if ( a1->DirectOidRequestCount-- == 1 )
    {
      if ( a1->AllDirectRequestsCompletedEvent )
      {
        AllDirectRequestsCompletedEvent = a1->AllDirectRequestsCompletedEvent;
        a1->AllDirectRequestsCompletedEvent = 0LL;
      }
      else
      {
        AllDirectRequestsCompletedEvent = 0LL;
      }
    }
    else
    {
      AllDirectRequestsCompletedEvent = 0LL;
    }
    v21 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v21);
    v3 = v26;
    goto LABEL_54;
  }
LABEL_26:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v24) = v7;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x15u,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      a2,
      v24);
  }
  return v7;
}

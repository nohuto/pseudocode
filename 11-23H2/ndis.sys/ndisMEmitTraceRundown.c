/*
 * XREFs of ndisMEmitTraceRundown
 * Callers:
 *     ?ndisEnableWppTracingCallback@@YAXPEBU_GUID@@_JEKE@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ndisAoAcTraceRundown
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_qqZ
 */

void __fastcall ndisMEmitTraceRundown(struct _NDIS_MINIPORT_BLOCK *a1)
{
  __int64 v2; // r9
  _NDIS_FILTER_BLOCK *i; // rdi
  _NDIS_OPEN_BLOCK *j; // rdi
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v6[8]; // [rsp+28h] [rbp-40h]
  char v7[8]; // [rsp+30h] [rbp-38h]
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      1u,
      2u,
      0xEu,
      (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids,
      (char)a1,
      (char)a1->DriverHandle,
      &a1->pAdapterInstanceName->Length);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDD(
        WPP_GLOBAL_Control->AutoLogContext,
        a1->DriverHandle->MajorNdisVersion,
        (a1->NetLuid.Value >> 24) & 0xFFFFFF,
        v2,
        MessageGuid,
        a1->DriverHandle->MajorNdisVersion);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v7 = a1->PnPDeviceState;
        *(_DWORD *)v6 = a1->State;
        WPP_RECORDER_SF_LL(
          WPP_GLOBAL_Control->AutoLogContext,
          1u,
          2u,
          0x10u,
          (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids,
          *(_QWORD *)v6,
          *(_QWORD *)v7);
      }
    }
  }
  if ( a1->AoAc )
  {
    ndisAoAcTraceRundown(a1);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  if ( a1->LowestFilter )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        1u,
        2u,
        0x12u,
        (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids);
    }
    for ( i = a1->LowestFilter; i; i = i->HigherFilter )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqZ(
          WPP_GLOBAL_Control->AutoLogContext,
          1u,
          2u,
          0x13u,
          (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids,
          (char)i,
          (char)i->FilterDriver,
          &i->FilterFriendlyName->Length);
      }
    }
  }
  else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      1u,
      2u,
      0x11u,
      (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids);
  }
  if ( a1->OpenQueue )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        1u,
        2u,
        0x15u,
        (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids);
    }
    for ( j = a1->OpenQueue; j; j = j->MiniportNextOpen )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqZ(
          WPP_GLOBAL_Control->AutoLogContext,
          1u,
          2u,
          0x16u,
          (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids,
          (char)j,
          (char)j->ProtocolHandle,
          &j->ProtocolHandle->Name.Length);
      }
    }
  }
  else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      1u,
      2u,
      0x14u,
      (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids);
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, NewIrql);
}

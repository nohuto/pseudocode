/*
 * XREFs of ?ndisSetMiniportPacketFilter@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callers:
 *     ?ndisOidPrePacketFilter@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisSetMiniportPacketFilter(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        int *a3)
{
  _X_FILTER *EthDB; // r13
  char v7; // si
  unsigned int v8; // ebp
  unsigned int *p_RequestBuffer; // r15
  KIRQL v10; // dl
  int v11; // ecx
  unsigned __int8 v12; // bp
  unsigned int v14; // ebp
  char v15[8]; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  KIRQL NewIrql; // [rsp+78h] [rbp+10h] BYREF

  EthDB = 0LL;
  NewIrql = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x3Au,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      a2);
  }
  *a3 = 0;
  v7 = 1;
  if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength >= 4 )
  {
    v8 = *(_DWORD *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    if ( a1->MiniportMediaType == NdisMedium802_3 )
    {
      EthDB = a1->EthDB;
    }
    p_RequestBuffer = &a1->RequestBuffer;
    a1->RequestBuffer = v8;
    if ( EthDB )
    {
      if ( (v8 & 0xFFFFFF7F) != (EthDB->MiniportPacketFilter & 0xFFFFFF7F) )
      {
        *p_RequestBuffer = v8 & 0xFFFFFF7F;
        v7 = 0;
      }
      if ( (a1->Flags & 0x20000) == 0 )
      {
        goto LABEL_10;
      }
      v14 = v8 & 0xFFFFFF5F;
      if ( v14 == (EthDB->MiniportPacketFilter & 0xFFFFFF5F) )
      {
        goto LABEL_10;
      }
      *p_RequestBuffer = v14;
    }
    v7 = 0;
LABEL_10:
    v10 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v10);
    v11 = *(_DWORD *)&a2->NdisReserved[16];
    v12 = 0;
    if ( (v11 & 0x80000) == 0 )
    {
      v12 = v7;
    }
    if ( v12 )
    {
      if ( !*a3 )
      {
        a2->DATA.QUERY_INFORMATION.BytesWritten = 4;
      }
    }
    else
    {
      *(_DWORD *)&a2->NdisReserved[16] = v11 | 0x800;
      a1->SetInfoBuf = a2->DATA.QUERY_INFORMATION.InformationBuffer;
      a1->SetInfoBufLen = a2->DATA.METHOD_INFORMATION.InputBufferLength;
      a2->DATA.QUERY_INFORMATION.InformationBuffer = p_RequestBuffer;
      a2->DATA.QUERY_INFORMATION.InformationBufferLength = 4;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = v12;
      WPP_RECORDER_SF_qDD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x3Cu,
        (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
        a1,
        v16,
        *a3);
    }
    return v12;
  }
  a2->DATA.QUERY_INFORMATION.BytesNeeded = 4;
  *a3 = -1073676268;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v15 = -1073676268;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x3Bu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      *(_QWORD *)v15);
  }
  return 1;
}

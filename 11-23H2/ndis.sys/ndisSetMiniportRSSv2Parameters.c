/*
 * XREFs of ?ndisSetMiniportRSSv2Parameters@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callers:
 *     ?ndisOidPreRSSv2Parameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAllocateCombinedRSSParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 *     ?ndisSetMiniportRSSv2ParametersHelper@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqDD
 *     WPP_RECORDER_SF_qqL
 */

unsigned __int8 __fastcall ndisSetMiniportRSSv2Parameters(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        int *a3)
{
  unsigned __int8 v6; // bp
  int v7; // eax
  int v8; // esi
  int v9; // r15d
  int CombinedRSSParameters; // eax
  KIRQL v11; // dl
  __int64 v13; // [rsp+38h] [rbp-40h]
  KIRQL NewIrql; // [rsp+88h] [rbp+10h] BYREF

  NewIrql = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x20u,
      (LPGUID)&WPP_aaef0678e9a53a35292f438c4061d952_Traceguids,
      a1,
      a2);
  }
  a2->DATA.QUERY_INFORMATION.BytesNeeded = 0;
  v6 = 1;
  v7 = ndisSetMiniportRSSv2ParametersHelper(a1, a2);
  v8 = v7;
  if ( v7 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqL(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x21u,
        (LPGUID)&WPP_aaef0678e9a53a35292f438c4061d952_Traceguids,
        a1,
        a2,
        v7);
    }
    v9 = v8;
  }
  else
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    CombinedRSSParameters = ndisAllocateCombinedRSSParameters(a1, a2, 0LL, 0LL, 0LL, 0LL);
    v11 = NewIrql;
    v8 = CombinedRSSParameters;
    a1->MiniportThread = 0LL;
    v9 = CombinedRSSParameters;
    KeReleaseSpinLock(&a1->Lock, v11);
    if ( !v9 )
    {
      v6 = 0;
      *a3 = v8;
      goto LABEL_13;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqL(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x22u,
        (LPGUID)&WPP_aaef0678e9a53a35292f438c4061d952_Traceguids,
        a1,
        a2,
        v9);
    }
  }
  *a3 = v9;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    return v6;
  }
  LODWORD(v13) = v8;
  WPP_RECORDER_SF_qqL(
    WPP_GLOBAL_Control->AutoLogContext,
    2u,
    0xBu,
    0x23u,
    (LPGUID)&WPP_aaef0678e9a53a35292f438c4061d952_Traceguids,
    a1,
    a2,
    v13);
LABEL_13:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = v6;
    WPP_RECORDER_SF_qqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x24u,
      (LPGUID)&WPP_aaef0678e9a53a35292f438c4061d952_Traceguids,
      a1,
      a2,
      v13,
      *a3);
  }
  return v6;
}

/*
 * XREFs of ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 * Callers:
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisWmiFindInstanceName@@YAJPEAPEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEA_WG@Z
 *     ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 *     NdisClCloseCall
 *     NdisClMakeCall
 *     NdisCmMakeCallComplete
 * Callees:
 *     WPP_RECORDER_SF_qDDLq
 */

char __fastcall ndisReferenceVcPtr(struct _NDIS_CO_VC_PTR_BLOCK *a1, __int64 a2, __int64 a3)
{
  char v4; // si
  unsigned int *p_CallFlags; // rdi
  KIRQL v6; // al
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-48h]

  v4 = 0;
  p_CallFlags = &a1->CallFlags;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDDLq(WPP_GLOBAL_Control->AutoLogContext, (__int64)a1->pVcFlags, a3, 0x1Cu, v9, (char)a1);
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  if ( (*p_CallFlags & 0x80000000) == 0 )
  {
    ++a1->References;
    v4 = 1;
  }
  KeReleaseSpinLock(&a1->Lock, v6);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDDLq(WPP_GLOBAL_Control->AutoLogContext, (__int64)a1->pVcFlags, v7, 0x1Du, v9, (char)a1);
  }
  return v4;
}

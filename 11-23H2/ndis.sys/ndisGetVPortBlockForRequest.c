/*
 * XREFs of ?ndisGetVPortBlockForRequest@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisAllocateCombinedRSSParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 *     ?ndisGetCombinedRSSParameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 *     ?ndisSetOpenRSSv2Parameters@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     ?ndisIovFindVPortByVPortIdInternal@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIsTargetNonDefaultVPort@@YAEPEBU_NDIS_OID_REQUEST@@PEAK@Z
 *     WPP_RECORDER_SF_Dq
 */

struct _NDIS_MINIPORT_BLOCK *__fastcall ndisGetVPortBlockForRequest(
        struct _NDIS_MINIPORT_BLOCK *a1,
        const struct _NDIS_OID_REQUEST *a2)
{
  char IsTargetNonDefaultVPort; // al
  struct _NDIS_MINIPORT_BLOCK *v3; // r10
  int v4; // edx
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortIdInternal; // rbx
  __int64 v6; // r8
  __int64 v7; // r11
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0;
  IsTargetNonDefaultVPort = ndisIsTargetNonDefaultVPort(a2, (NDIS_OBJECT_HEADER *)&v9);
  VPortByVPortIdInternal = ndisIovFindVPortByVPortIdInternal(v3, IsTargetNonDefaultVPort != 0 ? v9 : 0);
  if ( !VPortByVPortIdInternal && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dq(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      v6,
      0xBu,
      (LPGUID)&WPP_aaef0678e9a53a35292f438c4061d952_Traceguids,
      v4,
      v7);
  }
  return VPortByVPortIdInternal;
}

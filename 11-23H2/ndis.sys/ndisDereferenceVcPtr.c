/*
 * XREFs of ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 * Callers:
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 *     ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 *     NdisClMakeCall
 *     NdisCmAddPartyComplete
 *     NdisCmCloseCallComplete
 *     NdisCmDropPartyComplete
 *     NdisCmMakeCallComplete
 *     NdisCoDeleteVc
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDLLq
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisDereferenceVcPtr(struct _NDIS_CO_VC_PTR_BLOCK *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _NDIS_CO_VC_PTR_BLOCK *v4; // rbx
  _NDIS_CO_VC_BLOCK **p_VcBlock; // r14
  KIRQL v6; // al
  bool v7; // zf
  KIRQL v8; // r12
  KSPIN_LOCK *v9; // rdi
  unsigned int *pVcFlags; // rdx
  char v11; // r15
  KIRQL v12; // al
  int MessageGuid; // [rsp+20h] [rbp-48h]

  v4 = a1;
  p_VcBlock = &a1->VcBlock;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDLLq(WPP_GLOBAL_Control->AutoLogContext, (__int64)a1->pVcFlags, a3, a4, MessageGuid, (char)a1);
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&v4->Lock);
  v7 = v4->References-- == 1;
  v8 = v6;
  v9 = (KSPIN_LOCK *)*p_VcBlock;
  if ( v7 )
  {
    pVcFlags = v4->pVcFlags;
    if ( (*pVcFlags & 8) != 0 )
    {
      *pVcFlags &= ~8u;
    }
    if ( v4->CallMiniportDeleteVc )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x1Fu,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
      }
      KeReleaseSpinLockFromDpcLevel(&v4->Lock);
      v4->WCoDeleteVcHandler(v4->MiniportContext);
      KeAcquireSpinLockAtDpcLevel(&v4->Lock);
    }
    if ( v4 == (struct _NDIS_CO_VC_PTR_BLOCK *)v9[5] )
    {
      v11 = 0;
    }
    else
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x20u,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
      }
      v11 = 1;
    }
    KeReleaseSpinLock(&v4->Lock, v8);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x21u,
        (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
        v4,
        *p_VcBlock);
    }
    ExFreePoolWithTag(v4, 0);
    v4 = 0LL;
    v12 = KeAcquireSpinLockRaiseToDpc(v9 + 1);
    if ( v11 )
    {
      v9[4] = 0LL;
    }
    else
    {
      v9[5] = 0LL;
    }
    if ( v9[4] || v9[5] )
    {
      KeReleaseSpinLock(v9 + 1, v12);
    }
    else
    {
      KeReleaseSpinLock(v9 + 1, v12);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x22u,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
          v9);
      }
      ExFreePoolWithTag(v9, 0);
    }
  }
  else
  {
    KeReleaseSpinLock(&v4->Lock, v6);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x23u,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
      v4);
  }
}

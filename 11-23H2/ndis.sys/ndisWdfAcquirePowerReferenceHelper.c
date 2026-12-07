/*
 * XREFs of ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callers:
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdfSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 * Callees:
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qd
 */

void __fastcall ndisWdfAcquirePowerReferenceHelper(struct _NDIS_MINIPORT_BLOCK *a1, char a2, char a3)
{
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // ebx

  CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(a1);
  v9 = ((__int64 (__fastcall *)(_QWORD))CxBlockFromMiniport->Chars.EvtCxPowerReference)(*(_QWORD *)(v7 + 24));
  if ( v9 >= 0 )
  {
    if ( v9 == 259 )
    {
      return;
    }
  }
  else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xFu,
      0x20u,
      (LPGUID)&WPP_64b9953f987037c4a892513bd407e9c6_Traceguids,
      a1,
      v9);
  }
  if ( a2 || a3 )
  {
    ndisWdfSelectiveSuspendResumeOperations(a1, v8, v9 < 0);
  }
}

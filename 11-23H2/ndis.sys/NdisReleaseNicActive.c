/*
 * XREFs of NdisReleaseNicActive
 * Callers:
 *     ?ndisCleanUpForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisAoAcIsTempRefNeededAfterDeref@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisSetTempRefTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisValidComponentId@@YAEW4_NDIS_PM_COMPONENT_ID@@@Z
 *     McTemplateK0xqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_qL
 */

char __fastcall NdisReleaseNicActive(__int64 a1, int a2)
{
  struct _NDIS_MINIPORT_BLOCK *v2; // rdi
  unsigned __int8 IsTempRefNeededAfterDeref; // r13
  int v4; // r14d
  int v7; // r15d
  __int64 AoAc; // rbx
  unsigned int *v9; // rax
  KIRQL v10; // r12
  int active; // eax
  __int64 v12; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]

  v2 = *(struct _NDIS_MINIPORT_BLOCK **)(a1 + 16);
  IsTempRefNeededAfterDeref = 0;
  v4 = 0;
  v7 = 0;
  AoAc = (__int64)v2->AoAc;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x34u,
      (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
      a1,
      a2);
  }
  LOBYTE(v9) = ndisValidComponentId(a2);
  if ( (_BYTE)v9 && v2->AoAc )
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
    if ( *(_DWORD *)(a1 + 848) && *(int *)(AoAc + 52) > 0 )
    {
      active = ndisAoAcActiveRefSubtract(AoAc, a2, 1);
      v7 = --*(_DWORD *)(a1 + 848);
      v4 = active;
      IsTempRefNeededAfterDeref = ndisAoAcIsTempRefNeededAfterDeref((struct _NDIS_MINIPORT_AOAC *)AoAc);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v10);
    if ( (byte_1C00F7643 & 4) != 0 )
    {
      LODWORD(v16) = v4;
      LODWORD(v15) = v7;
      LODWORD(MessageGuid) = a2;
      McTemplateK0xqqq_EtwWriteTransfer(
        v12,
        &NicActiveReleased,
        &v2->InterfaceGuid,
        v2->NetLuid.Value,
        MessageGuid,
        v15,
        v16);
    }
    if ( IsTempRefNeededAfterDeref )
    {
      ndisSetTempRefTimer(v2, *(_DWORD *)(AoAc + 284));
    }
    v9 = &WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = v7;
      LODWORD(v15) = v4;
      LOBYTE(v9) = WPP_RECORDER_SF_DD(
                     WPP_GLOBAL_Control->AutoLogContext,
                     4u,
                     0xEu,
                     0x35u,
                     (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
                     v15,
                     v16);
    }
  }
  return (char)v9;
}

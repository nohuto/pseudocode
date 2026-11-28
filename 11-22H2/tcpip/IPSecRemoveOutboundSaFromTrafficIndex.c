/*
 * XREFs of IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C02667FC
 * Callers:
 *     IPSecDeleteOutboundSa @ 0x1C025C1AC (IPSecDeleteOutboundSa.c)
 *     IPSecUpdateOutboundSaV4 @ 0x1C026B800 (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x1C026BA68 (IPSecUpdateOutboundSaV6.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C0054E4C (WfpRestructureHashtable.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WfpHashtableRemove @ 0x1C017C6D8 (WfpHashtableRemove.c)
 */

char __fastcall IPSecRemoveOutboundSaFromTrafficIndex(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 112);
  if ( (v1 & 4) != 0 )
  {
    WfpHashtableRemove(&gIPsecMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16));
    WfpRestructureHashtable(&gIPsecMasterHashTable);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) &= ~4u;
    v1 = *(_DWORD *)(a1 + 112);
  }
  if ( (v1 & 0x80u) != 0 )
  {
    WfpHashtableRemove(&gIPsecMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 40));
    LOBYTE(v1) = WfpRestructureHashtable(&gIPsecMasterHashTable);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      LOBYTE(v1) = WPP_SF_D(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     0x11u,
                     (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
                     *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) &= ~0x80u;
  }
  return v1;
}

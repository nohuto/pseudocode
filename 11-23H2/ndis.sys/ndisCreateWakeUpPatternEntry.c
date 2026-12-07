/*
 * XREFs of ?ndisCreateWakeUpPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_PACKET_PATTERN@@K@Z
 * Callers:
 *     ?ndisSetAddWakeUpPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisSetOpenAddWakeUpPattern@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_
 */

struct _NDIS_PACKET_PATTERN_ENTRY *__fastcall ndisCreateWakeUpPatternEntry(
        struct _NDIS_PM_PACKET_PATTERN *Src,
        unsigned int a2)
{
  __int64 MaskSize; // r8
  unsigned int v5; // esi
  struct _NDIS_PACKET_PATTERN_ENTRY *Pool2; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *v7; // rbx
  struct _NDIS_PACKET_PATTERN_ENTRY *result; // rax

  MaskSize = Src->MaskSize;
  v5 = MaskSize + 24;
  if ( MaskSize + 24 <= (unsigned __int64)(Src->PatternOffset + Src->PatternSize) )
  {
    v5 = Src->PatternOffset + Src->PatternSize;
  }
  Pool2 = (struct _NDIS_PACKET_PATTERN_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 + 296, 'kpDN');
  v7 = Pool2;
  if ( Pool2 )
  {
    memmove(&Pool2->48, Src, v5);
    v7->Priority = Src->Priority;
    result = v7;
    v7->Size = v5 + 296;
    v7->PortNumber = a2;
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x1Cu,
        (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids);
    }
    return 0LL;
  }
  return result;
}

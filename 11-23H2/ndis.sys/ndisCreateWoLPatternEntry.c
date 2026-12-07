/*
 * XREFs of ?ndisCreateWoLPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_WOL_PATTERN@@K@Z
 * Callers:
 *     ?ndisMiniportPreAddWoLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisSourcePreAddWoLPattern@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callees:
 *     ?ndisGetWoLPatternSize@@YAIPEAU_NDIS_PM_WOL_PATTERN@@@Z
 *     memmove
 *     WPP_RECORDER_SF_
 */

struct _NDIS_PACKET_PATTERN_ENTRY *__fastcall ndisCreateWoLPatternEntry(
        struct _NDIS_PM_WOL_PATTERN *Src,
        unsigned int a2)
{
  unsigned int WoLPatternSize; // eax
  size_t v5; // rbp
  unsigned int v6; // edi
  struct _NDIS_PACKET_PATTERN_ENTRY *Pool2; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *v8; // rbx
  unsigned __int16 v9; // r9
  struct _NDIS_PACKET_PATTERN_ENTRY *result; // rax

  WoLPatternSize = ndisGetWoLPatternSize(Src);
  v5 = WoLPatternSize;
  v6 = WoLPatternSize + 108;
  if ( WoLPatternSize + 108 < 0x130 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = 59;
      goto LABEL_8;
    }
  }
  else
  {
    Pool2 = (struct _NDIS_PACKET_PATTERN_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'wpDN');
    v8 = Pool2;
    if ( Pool2 )
    {
      memmove(&Pool2->48, Src, v5);
      v8->Priority = v8->Pattern.MaskSize;
      result = v8;
      v8->Size = v6;
      v8->PortNumber = a2;
      return result;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = 60;
LABEL_8:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        v9,
        (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids);
    }
  }
  return 0LL;
}

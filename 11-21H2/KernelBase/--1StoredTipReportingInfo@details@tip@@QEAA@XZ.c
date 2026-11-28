/*
 * XREFs of ??1StoredTipReportingInfo@details@tip@@QEAA@XZ @ 0x18013F954
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ @ 0x180140A30 (-_Destroy@-$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip@@U-$allocator@VStoredTipRe.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

void __fastcall tip::details::StoredTipReportingInfo::~StoredTipReportingInfo(PVOID *this, void *a2)
{
  if ( (unsigned __int64)this[31] >= 0x10 )
    tip::details_abi::RtlFreeFastFailOnErr(this[28], a2);
  this[30] = 0LL;
  this[31] = (PVOID)15;
  *((_BYTE *)this + 224) = 0;
  if ( (unsigned __int64)this[27] >= 0x10 )
    tip::details_abi::RtlFreeFastFailOnErr(this[24], a2);
  this[26] = 0LL;
  this[27] = (PVOID)15;
  *((_BYTE *)this + 192) = 0;
  if ( (unsigned __int64)this[23] >= 0x10 )
    tip::details_abi::RtlFreeFastFailOnErr(this[20], a2);
  this[22] = 0LL;
  this[23] = (PVOID)15;
  *((_BYTE *)this + 160) = 0;
  if ( (unsigned __int64)this[19] >= 0x10 )
    tip::details_abi::RtlFreeFastFailOnErr(this[16], a2);
  this[18] = 0LL;
  this[19] = (PVOID)15;
  *((_BYTE *)this + 128) = 0;
}

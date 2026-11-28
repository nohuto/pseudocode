/*
 * XREFs of ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x18011E640
 * Callers:
 *     ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x18011E2AC (--$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

void __fastcall tld::Provider::InitFail(tld::Provider *this, int a2)
{
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(qword_1803B3670);
  dword_1803B3654 = a2;
  qword_1803B3670 = &unk_1802ADE78;
}

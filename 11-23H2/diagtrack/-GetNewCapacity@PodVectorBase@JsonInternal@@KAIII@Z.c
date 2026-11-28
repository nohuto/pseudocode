/*
 * XREFs of ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180087930
 * Callers:
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180085548 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x180085A78 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x180085D10 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086074 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x18008680C (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180086B50 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180087260 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087980 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1800887C0 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x180088C4C (--$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$ba.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1800A494C (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::PodVectorBase::GetNewCapacity(unsigned int a1)
{
  unsigned int v1; // edx
  __int64 result; // rax

  v1 = a1;
  if ( a1 <= 0xF )
    return 15LL;
  _BitScanReverse(&a1, a1);
  result = (unsigned int)((2 << a1) - 1);
  if ( !(2 << a1) )
  {
    if ( v1 == -1 )
      std::_Xlength_error("JsonVector - exceeded maximum capacity");
    return 4294967294LL;
  }
  return result;
}

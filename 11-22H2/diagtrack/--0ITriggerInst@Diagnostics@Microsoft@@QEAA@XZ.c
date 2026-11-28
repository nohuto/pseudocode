/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030804
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180076F84 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C531C (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x180155738 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027F4E4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027F708 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x1802B1ECC (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D64B8 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18027EFA8 (--$make_shared@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAggreg.c)
 */

// Hidden C++ exception states: #wind=9
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(LARGE_INTEGER *this)
{
  __int64 v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent((Microsoft::Diagnostics::IAsimovEvent *)this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ITriggerInst::`vftable';
  this[88].QuadPart = 0LL;
  this[90].QuadPart = 0LL;
  this[91].QuadPart = 7LL;
  LOWORD(this[88].LowPart) = 0;
  this[92].QuadPart = 0LL;
  this[94].QuadPart = 0LL;
  this[95].QuadPart = 7LL;
  LOWORD(this[92].LowPart) = 0;
  this[96].QuadPart = 0LL;
  this[98].QuadPart = 0LL;
  this[99].QuadPart = 0LL;
  this[100].QuadPart = 0LL;
  this[101].QuadPart = 0LL;
  this[102].QuadPart = 0LL;
  this[103].QuadPart = 0LL;
  this[104].QuadPart = 0LL;
  this[105].QuadPart = 0LL;
  this[106].QuadPart = 0LL;
  this[107].QuadPart = 0LL;
  this[108].QuadPart = 0LL;
  this[109].QuadPart = 0LL;
  *(GUID *)&this[110].LowPart = GUID_NULL;
  this[112].QuadPart = 0LL;
  this[113].QuadPart = 0LL;
  this[114].QuadPart = 0LL;
  this[115].QuadPart = 0LL;
  QueryPerformanceCounter(this + 97);
  v2 = std::make_shared<Microsoft::Diagnostics::AggregateEventMetadata,>(v4);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    &this[104],
    v2);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return this;
}

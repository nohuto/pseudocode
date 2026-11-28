/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800605AC
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180080720 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9AB4 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x18012AFE0 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x180276640 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 * Callees:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800606CC (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(LARGE_INTEGER *this)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent((Microsoft::Diagnostics::IAsimovEvent *)this);
  this[82].QuadPart = 0LL;
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  this[81].QuadPart = (LONGLONG)&Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  this[85].QuadPart = 0LL;
  this[86].QuadPart = 7LL;
  LOWORD(this[83].LowPart) = 0;
  this[89].QuadPart = 0LL;
  this[90].QuadPart = 7LL;
  LOWORD(this[87].LowPart) = 0;
  this[91].QuadPart = 0LL;
  this[93].QuadPart = 0LL;
  this[94].QuadPart = 0LL;
  this[95].QuadPart = 0LL;
  this[96].QuadPart = 0LL;
  this[97].QuadPart = 0LL;
  this[98].QuadPart = 0LL;
  this[99].QuadPart = 0LL;
  this[100].HighPart = -1;
  this[100].LowPart = 0;
  LOBYTE(this[101].LowPart) = 0;
  this[102].QuadPart = 0LL;
  this[103].QuadPart = 0LL;
  this[104].QuadPart = 0LL;
  this[105].QuadPart = 0LL;
  this[106].QuadPart = 0LL;
  this[107].QuadPart = 0LL;
  this[108].QuadPart = 0LL;
  this[109].QuadPart = 0LL;
  this[110].QuadPart = 0LL;
  this[111].LowPart = 0;
  this[112].QuadPart = 0LL;
  this[113].QuadPart = 0LL;
  QueryPerformanceCounter(this + 92);
  return this;
}

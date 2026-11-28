/*
 * XREFs of ??0IAgentIoReceiver@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DD7EC
 * Callers:
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DD578 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ECCF8 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1801379D8 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@UEscalat.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::IAgentIoReceiver *__fastcall Microsoft::Diagnostics::IAgentIoReceiver::IAgentIoReceiver(
        Microsoft::Diagnostics::IAgentIoReceiver *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::IAgentIoReceiver *)((char *)this + 8));
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>((_QWORD *)this + 11);
  return this;
}

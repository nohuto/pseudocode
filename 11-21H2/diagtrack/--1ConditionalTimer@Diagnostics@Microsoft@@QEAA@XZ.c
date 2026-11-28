/*
 * XREFs of ??1ConditionalTimer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B1F68
 * Callers:
 *     ??1?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801B1EC8 (--1-$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@VConditionalTimer@Dia.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??1?$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@UConfig@ConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801B1EA4 (--1-$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@UConfig@Condit.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::~ConditionalTimer(void **this, __int64 a2)
{
  std::_Func_class<void,>::_Tidy((__int64)(this + 10), a2);
  std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>(this + 9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 1));
}

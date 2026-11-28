/*
 * XREFs of ??_GTriggerAggregator@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B268
 * Callers:
 *     ??1?$unique_ptr@VTriggerAggregator@Diagnostics@Microsoft@@U?$default_delete@VTriggerAggregator@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199E68 (--1-$unique_ptr@VTriggerAggregator@Diagnostics@Microsoft@@U-$default_delete@VTriggerAggregator@D.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019C744 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029E89C (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::TriggerAggregator *__fastcall Microsoft::Diagnostics::TriggerAggregator::`scalar deleting destructor'(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  Microsoft::Diagnostics::TriggerAggregator::~TriggerAggregator(this);
  operator delete(this);
  return this;
}

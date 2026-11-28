/*
 * XREFs of ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019C1C4
 * Callers:
 *     ??1?$unique_ptr@VTriggerListener@Diagnostics@Microsoft@@U?$default_delete@VTriggerListener@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019ADD8 (--1-$unique_ptr@VTriggerListener@Diagnostics@Microsoft@@U-$default_delete@VTriggerListener@Diagn.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D674 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B614 (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(
        Microsoft::Diagnostics::TriggerListener *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::TriggerListener::~TriggerListener(this, a2, a3, a4);
  operator delete(this);
  return this;
}

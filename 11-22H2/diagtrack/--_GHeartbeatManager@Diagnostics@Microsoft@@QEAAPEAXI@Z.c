/*
 * XREFs of ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019BE18
 * Callers:
 *     ??1?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AB0C (--1-$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U-$default_delete@VHeartbeatManager@Dia.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D674 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1HeartbeatManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B214 (--1HeartbeatManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ConnectivityHeartBeat **__fastcall Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::ConnectivityHeartBeat **this)
{
  Microsoft::Diagnostics::HeartbeatManager::~HeartbeatManager(this);
  operator delete(this);
  return this;
}

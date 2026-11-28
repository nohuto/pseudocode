/*
 * XREFs of ??1HeartbeatManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A2E4
 * Callers:
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019AEE8 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199AFC (--1-$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U-$default_delete@VConnectivityHea.c)
 */

void __fastcall Microsoft::Diagnostics::HeartbeatManager::~HeartbeatManager(
        Microsoft::Diagnostics::ConnectivityHeartBeat **this)
{
  _Mtx_destroy_in_situ((_Mtx_t)(this + 61));
  std::unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>::~unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>(this + 60);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::HeartBeat *)this);
}

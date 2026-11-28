/*
 * XREFs of ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180283164
 * Callers:
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802830BC (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180283390 (--_GTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180284064 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AriaTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180284DCC (--1AriaTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$0 @ 0x1803299E8 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$0 @ 0x180329B57 (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$0 @ 0x180329CC0 (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018F6EC (--1-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     ??1?$unique_ptr@VIEventStore@Diagnostics@Microsoft@@U?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18028309C (--1-$unique_ptr@VIEventStore@Diagnostics@Microsoft@@U-$default_delete@VIEventStore@Diagnostics@M.c)
 */

void __fastcall Microsoft::Diagnostics::Tenant::~Tenant(Microsoft::Diagnostics::Tenant *this)
{
  std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::~unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>((__int64 (__fastcall ****)(_QWORD, __int64))this + 15);
  std::unique_ptr<Microsoft::Diagnostics::IEventStore>::~unique_ptr<Microsoft::Diagnostics::IEventStore>((_QWORD *)this + 14);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
}

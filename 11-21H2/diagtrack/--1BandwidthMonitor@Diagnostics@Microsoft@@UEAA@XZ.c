/*
 * XREFs of ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019930C
 * Callers:
 *     ??_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801993D0 (--_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1SevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019F300 (--1SevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C4FC (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x180166B70 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801C55A4 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::BandwidthMonitor::`vftable';
  Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(this);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((Microsoft::Diagnostics::BandwidthMonitor *)((char *)this + 72));
  std::vector<unsigned __int64>::_Tidy((__int64)this + 48);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::BandwidthMonitor *)((char *)this + 16));
}

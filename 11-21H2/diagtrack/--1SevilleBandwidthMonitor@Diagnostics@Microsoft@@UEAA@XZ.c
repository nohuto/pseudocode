/*
 * XREFs of ??1SevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019F300
 * Callers:
 *     ??_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019FF00 (--_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::~SevilleBandwidthMonitor(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336));
  Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(this);
}

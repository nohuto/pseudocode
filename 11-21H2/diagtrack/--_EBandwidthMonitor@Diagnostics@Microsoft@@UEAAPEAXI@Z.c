/*
 * XREFs of ??_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801993D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019930C (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::BandwidthMonitor *__fastcall Microsoft::Diagnostics::BandwidthMonitor::`vector deleting destructor'(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        char a2)
{
  Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FDD0
 * Callers:
 *     ??1?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EAB4 (--1-$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U-$default_delete@VLatencyData@Diagnostics@M.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A13C4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A8F00 (--1LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::LatencyData *__fastcall Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(
        Microsoft::Diagnostics::LatencyData *this)
{
  Microsoft::Diagnostics::LatencyData::~LatencyData(this);
  operator delete(this);
  return this;
}

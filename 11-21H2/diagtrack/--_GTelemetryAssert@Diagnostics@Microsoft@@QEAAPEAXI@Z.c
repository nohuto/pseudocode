/*
 * XREFs of ??_GTelemetryAssert@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FFA0
 * Callers:
 *     ??1?$unique_ptr@VTelemetryAssert@Diagnostics@Microsoft@@U?$default_delete@VTelemetryAssert@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EC68 (--1-$unique_ptr@VTelemetryAssert@Diagnostics@Microsoft@@U-$default_delete@VTelemetryAssert@Diagn.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A13C4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1TelemetryAssert@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F368 (--1TelemetryAssert@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::TelemetryAssert::`scalar deleting destructor'(char **this)
{
  Microsoft::Diagnostics::TelemetryAssert::~TelemetryAssert(this);
  operator delete(this);
  return this;
}

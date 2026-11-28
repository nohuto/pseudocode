/*
 * XREFs of ??_GTelemetryAssert@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019C140
 * Callers:
 *     ??1?$unique_ptr@VTelemetryAssert@Diagnostics@Microsoft@@U?$default_delete@VTelemetryAssert@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AD58 (--1-$unique_ptr@VTelemetryAssert@Diagnostics@Microsoft@@U-$default_delete@VTelemetryAssert@Diagn.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D674 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1TelemetryAssert@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B4B0 (--1TelemetryAssert@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::TelemetryAssert::`scalar deleting destructor'(char **this)
{
  Microsoft::Diagnostics::TelemetryAssert::~TelemetryAssert(this);
  operator delete(this);
  return this;
}

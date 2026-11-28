/*
 * XREFs of ??_GDerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180255220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802550A0 (--1DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DerivedTelemetryEventDef *__fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::DerivedTelemetryEventDef *this,
        char a2)
{
  Microsoft::Diagnostics::DerivedTelemetryEventDef::~DerivedTelemetryEventDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ??_GDerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802540A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180253F20 (--1DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ.c)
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

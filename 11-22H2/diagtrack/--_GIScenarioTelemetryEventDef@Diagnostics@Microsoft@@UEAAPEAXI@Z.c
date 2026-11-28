/*
 * XREFs of ??_GIScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180255260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180255140 (--1IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IScenarioTelemetryEventDef *__fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::IScenarioTelemetryEventDef *this,
        char a2)
{
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::~IScenarioTelemetryEventDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

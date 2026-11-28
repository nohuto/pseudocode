/*
 * XREFs of ??_ETelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180056A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180056A60 (--1TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::TelemetryProtocolFilterDef *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::`vector deleting destructor'(
        Microsoft::Diagnostics::TelemetryProtocolFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::TelemetryProtocolFilterDef::~TelemetryProtocolFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x98uLL);
  return this;
}

/*
 * XREFs of ?RunDiagnosticsFromLongPowerButtonHold@BlackScreenDiagnostics@@YAXAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RunDiagnostics@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@SAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 */

void __fastcall BlackScreenDiagnostics::RunDiagnosticsFromLongPowerButtonHold(
        BlackScreenDiagnostics *this,
        const struct _GUID *a2)
{
  BlackScreenDiagnostics::CBlackScreenDiagnosticReport::RunDiagnostics(1u, 1u, (unsigned __int16 *)this);
}

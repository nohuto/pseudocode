/*
 * XREFs of ?RunDiagnosticsFromHotkey@BlackScreenDiagnostics@@YAXXZ
 * Callers:
 *     ?NotifyWndProc@CDwmAppHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnHotKeyDetected@HotKeyCallback@@UEAAJIII_K0@Z
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?RunDiagnostics@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@SAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 *     __security_check_cookie
 */

void __fastcall BlackScreenDiagnostics::RunDiagnosticsFromHotkey(BlackScreenDiagnostics *this)
{
  __int64 v1; // [rsp+20h] [rbp-28h] BYREF
  UUID Uuid; // [rsp+28h] [rbp-20h] BYREF

  Beep(0x1EEu, 0xC8u);
  Uuid = 0LL;
  UuidCreate(&Uuid);
  if ( *std::chrono::steady_clock::now(&v1) - qword_140016D40 < 30000000000LL )
  {
    BlackScreenDiagnostics::CBlackScreenDiagnosticReport::RunDiagnostics(0, 4u, (unsigned __int16 *)&Uuid);
  }
  else
  {
    BlackScreenDiagnostics::CBlackScreenDiagnosticReport::RunDiagnostics(0, 7u, (unsigned __int16 *)&Uuid);
    qword_140016D40 = *std::chrono::steady_clock::now(&v1);
  }
}

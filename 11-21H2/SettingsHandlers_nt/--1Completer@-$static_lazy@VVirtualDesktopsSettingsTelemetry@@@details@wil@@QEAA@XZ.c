/*
 * XREFs of ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180099158
 * Callers:
 *     ??$ShellModePreferenceSettingChanged@AEAIAEAI@ShellModeSettingsTelemetry@@SAXAEAI0@Z @ 0x180098CBC (--$ShellModePreferenceSettingChanged@AEAIAEAI@ShellModeSettingsTelemetry@@SAXAEAI0@Z.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x180196338 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x180198960 (-Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18009A65C (-Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer(__int64 a1)
{
  DWORD v1; // edx
  LPINIT_ONCE v3; // rbx
  _RTL_RUN_ONCE v4; // rax

  v1 = *(_DWORD *)(a1 + 8);
  if ( !v1 )
  {
    v3 = *(LPINIT_ONCE *)a1;
    v3[2].Ptr = WindowManagementLogging::Provider();
    v4.Ptr = v3[1].Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    HIDWORD(v3[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
    v1 = *(_DWORD *)(a1 + 8);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, v1, (LPVOID)(*(_QWORD *)a1 + 8LL));
}

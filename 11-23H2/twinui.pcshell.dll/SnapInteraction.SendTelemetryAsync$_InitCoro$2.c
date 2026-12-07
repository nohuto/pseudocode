/*
 * XREFs of SnapInteraction::SendTelemetryAsync$_InitCoro$2
 * Callers:
 *     ?SendTelemetryAsync@SnapInteraction@@YA?AUfire_and_forget@winrt@@U?$com_ptr@UIApplicationView@@@3@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@@Z
 * Callees:
 *     _SnapInteraction::SendTelemetryAsync_::_5_::_parameters_::_parameters_
 *     SnapInteraction::SendTelemetryAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapInteraction::SendTelemetryAsync__InitCoro_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5)
{
  _DWORD *v6; // r10
  _BYTE *v7; // r11

  SnapInteraction::SendTelemetryAsync_::_5_::_parameters_::_parameters_((_QWORD *)(a3 + 34), a4, a5);
  *(_QWORD *)a3 = SnapInteraction::SendTelemetryAsync__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *v6 != 0 ? 2 : 65538;
  *v7 = 0;
  *(_BYTE *)(a3 + 33) = 0;
  SnapInteraction::SendTelemetryAsync__ResumeCoro_1(a3);
}

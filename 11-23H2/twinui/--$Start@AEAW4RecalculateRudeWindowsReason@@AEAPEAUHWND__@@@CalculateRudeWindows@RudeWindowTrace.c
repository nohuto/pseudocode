/*
 * XREFs of ??$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTraceLogging@@SA?AV01@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@Z @ 0x1800C1AB8
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18002B620 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C1B08 (--0-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x1800C1C58 (-StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@.c)
 */

// Hidden C++ exception states: #wind=1
struct wil::details::IFailureCallback *__fastcall RudeWindowTraceLogging::CalculateRudeWindows::Start<enum RecalculateRudeWindowsReason &,HWND__ * &>(
        struct wil::details::IFailureCallback *a1,
        unsigned int *a2,
        _QWORD *a3)
{
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(a1);
  *(_QWORD *)a1 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(a1, *a2, *a3);
  return a1;
}

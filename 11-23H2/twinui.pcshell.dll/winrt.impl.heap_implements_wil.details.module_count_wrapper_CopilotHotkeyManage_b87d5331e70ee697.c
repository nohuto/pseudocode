/*
 * XREFs of ??0?$heap_implements@V?$module_count_wrapper@VCopilotHotkeyManager@@@details@wil@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??$make@V?$module_count_wrapper@VCopilotHotkeyManager@@@details@wil@@$$V@winrt@@YA?A_PXZ
 * Callees:
 *     ??0?$module_count_wrapper@VCopilotHotkeyManager@@@details@wil@@QEAA@XZ
 */

CopilotHotkeyManager *__fastcall winrt::impl::heap_implements<wil::details::module_count_wrapper<CopilotHotkeyManager>>::heap_implements<wil::details::module_count_wrapper<CopilotHotkeyManager>>(
        CopilotHotkeyManager *a1)
{
  wil::details::module_count_wrapper<CopilotHotkeyManager>::module_count_wrapper<CopilotHotkeyManager>(a1);
  *(_QWORD *)a1 = &wil::details::module_count_wrapper<CopilotHotkeyManager>::`vftable'{for `winrt::impl::producer_convert<CopilotHotkeyManager,IImmersiveWindowMessageNotification,void>'};
  *((_QWORD *)a1 + 1) = &winrt::impl::heap_implements<wil::details::module_count_wrapper<CopilotHotkeyManager>>::`vftable'{for `winrt::impl::producer_convert<CopilotHotkeyManager,IApplicationViewChangeListener,void>'};
  *((_QWORD *)a1 + 2) = &winrt::impl::heap_implements<wil::details::module_count_wrapper<CopilotHotkeyManager>>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  *((_QWORD *)a1 + 3) = &wil::details::module_count_wrapper<CopilotHotkeyManager>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  *((_QWORD *)a1 + 4) = &wil::details::module_count_wrapper<CopilotHotkeyManager>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  *((_QWORD *)a1 + 6) = &wil::details::module_count_wrapper<CopilotHotkeyManager>::`vftable'{for `winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>'};
  *((_QWORD *)a1 + 13) = &winrt::impl::heap_implements<wil::details::module_count_wrapper<CopilotHotkeyManager>>::`vftable'{for `CWRLImpWndProc<CopilotHotkeyManager>'};
  return a1;
}

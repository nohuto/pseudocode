/*
 * XREFs of ??0Guid@Platform@@QEAA@AEBU_GUID@@@Z
 * Callers:
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall Platform::Guid::Guid(struct _GUID *this, const struct _GUID *a2)
{
  *this = *a2;
  return this;
}

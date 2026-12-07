/*
 * XREFs of ?ComputeCloseButtonBehavior@@YA?AW4SwitchItemCloseButtonBehavior@Switcher@Experiences@ComposableShell@WindowsInternal@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callers:
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ComputeCloseButtonBehavior(char a1)
{
  return (a1 & 1) == 0;
}

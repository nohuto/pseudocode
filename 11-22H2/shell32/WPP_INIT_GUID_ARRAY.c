/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x1801A8A9A
 * Callers:
 *     DllMain @ 0x18010EDA0 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
  qword_1808279C8 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_1808279D0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_1808279D8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_1808279E0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_1808279E8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}

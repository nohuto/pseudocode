/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x1802A1418
 * Callers:
 *     DllMain @ 0x180118470 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
  qword_1807584B8 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_1807584C0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_1807584C8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_1807584D0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_1807584D8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}

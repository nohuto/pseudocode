/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x1801A8F0A
 * Callers:
 *     DllMain @ 0x1801107A8 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
  qword_180827AC8 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_180827AD0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_180827AD8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_180827AE0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_180827AE8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}

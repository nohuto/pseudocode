/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x1800FFF18
 * Callers:
 *     DllMain @ 0x1800A51EC (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_APPPOS;
  qword_18054C0D8 = (__int64)&WPP_ThisDir_CTLGUID_AUTOPLAYLIB;
  qword_18054C0E0 = (__int64)&WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB;
  qword_18054C0E8 = (__int64)&WPP_ThisDir_CTLGUID_MTCUILIB;
  qword_18054C0F0 = (__int64)&WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB;
  result = &WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  qword_18054C0F8 = (__int64)&WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  return result;
}

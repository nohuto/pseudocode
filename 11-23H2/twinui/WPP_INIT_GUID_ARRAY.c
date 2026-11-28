/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x1800FF898
 * Callers:
 *     DllMain @ 0x1800A509C (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_APPPOS;
  qword_18054B0B8 = (__int64)&WPP_ThisDir_CTLGUID_AUTOPLAYLIB;
  qword_18054B0C0 = (__int64)&WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB;
  qword_18054B0C8 = (__int64)&WPP_ThisDir_CTLGUID_MTCUILIB;
  qword_18054B0D0 = (__int64)&WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB;
  result = &WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  qword_18054B0D8 = (__int64)&WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  return result;
}

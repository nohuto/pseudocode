/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x1800E1DEA
 * Callers:
 *     DllMain @ 0x1800B3D60 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_APPPOS;
  qword_180550208 = (__int64)&WPP_ThisDir_CTLGUID_AUTOPLAYLIB;
  qword_180550210 = (__int64)&WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB;
  qword_180550218 = (__int64)&WPP_ThisDir_CTLGUID_MTCUILIB;
  qword_180550220 = (__int64)&WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB;
  result = &WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  qword_180550228 = (__int64)&WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  return result;
}

/*
 * XREFs of ?AddTail@?$TList@VCKsNotificationsMonitor@@@@QEAAPEAXPEAVCKsNotificationsMonitor@@@Z
 * Callers:
 *     ?KsNotifications_ProcessPnpInterface@@YAXPEAUIMMDevice@@PEBG1@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall TList<CKsNotificationsMonitor>::AddTail(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rcx

  v3 = operator new(0x18uLL);
  v4 = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  *v3 = 0LL;
  v3[1] = 0LL;
  v3[2] = a2;
  v3[1] = qword_1801D4578;
  *v3 = 0LL;
  if ( qword_1801D4578 )
  {
    *(_QWORD *)qword_1801D4578 = v3;
  }
  else
  {
    g_lstKsNotificationMonitors = (__int64)v3;
  }
  ++dword_1801D4580;
  qword_1801D4578 = (__int64)v3;
  return v4;
}

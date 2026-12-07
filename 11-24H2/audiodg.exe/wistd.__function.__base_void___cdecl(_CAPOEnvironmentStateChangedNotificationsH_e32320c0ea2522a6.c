/*
 * XREFs of wistd::__function::__base_void___cdecl(_CAPOEnvironmentStateChangedNotificationsHandler::RegisterForEnvironmentalStateChangedNotifications_::_2_::WnfPayload4k_const_&)_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall wistd::__function::__base_void___cdecl__CAPOEnvironmentStateChangedNotificationsHandler::RegisterForEnvironmentalStateChangedNotifications_::_2_::WnfPayload4k_const____::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = off_14009EDE8;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}

/*
 * XREFs of ??$?4V_lambda_84a890c214e6961c14fd338a84c1624a_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_84a890c214e6961c14fd338a84c1624a_@@@Z @ 0x180034D58
 * Callers:
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@Z @ 0x1800350CC (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNot_ea_1800350CC.c)
 * Callees:
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x180034FDC (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 */

_QWORD *__fastcall wistd::function<long (unsigned long)>::operator=<_lambda_84a890c214e6961c14fd338a84c1624a_,void>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax

  wistd::function<long (unsigned long)>::operator=(a1);
  a1[1] = &wistd::__function::__func<_lambda_f19397b0ba9bea65fde7493cba96cfab_,long (unsigned long)>::`vftable';
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  a1[3] = a2[1];
  result = a1;
  a1[14] = a1 + 1;
  return result;
}

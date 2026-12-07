/*
 * XREFs of ??$?4V_lambda_d7f2c0e91ba15f46da1322999375cb4b_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_d7f2c0e91ba15f46da1322999375cb4b_@@@Z
 * Callers:
 *     ??$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@Z
 * Callees:
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z
 */

_QWORD *__fastcall wistd::function<long (unsigned long)>::operator=<_lambda_d7f2c0e91ba15f46da1322999375cb4b_,void>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax

  wistd::function<long (unsigned long)>::operator=((__int64)a1);
  a1[1] = &wistd::__function::__func<_lambda_7586a4fe9a4ba5d7caeaf2bdc49c3e6d_,long (unsigned long)>::`vftable';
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

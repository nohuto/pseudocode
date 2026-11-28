/*
 * XREFs of ??$?4V_lambda_27d28960fd94344a001d31746e2fc2ed_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_27d28960fd94344a001d31746e2fc2ed_@@@Z @ 0x180034F24
 * Callers:
 *     ??$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@ZW42@PEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@Z1PEAVCGlobalRudeWindowManager@@@Z @ 0x180034AD4 (--$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDes.c)
 * Callees:
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x180034FDC (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 */

_QWORD *__fastcall wistd::function<long (unsigned long)>::operator=<_lambda_27d28960fd94344a001d31746e2fc2ed_,void>(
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

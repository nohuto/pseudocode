/*
 * XREFs of ??1_lambda_d96d6d5f958b26f7de2c10fac46da517_@@QEAA@XZ
 * Callers:
 *     ??$Register@UIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVTouchEdgeGestureManager@@@SmartCookie@@QEAAJPEAUIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVTouchEdgeGestureManager@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall _lambda_d96d6d5f958b26f7de2c10fac46da517_::~_lambda_d96d6d5f958b26f7de2c10fac46da517_(
        _lambda_d96d6d5f958b26f7de2c10fac46da517_ *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

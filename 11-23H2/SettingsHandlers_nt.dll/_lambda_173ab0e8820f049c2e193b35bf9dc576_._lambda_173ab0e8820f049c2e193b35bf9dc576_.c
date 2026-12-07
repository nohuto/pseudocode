/*
 * XREFs of _lambda_173ab0e8820f049c2e193b35bf9dc576_::_lambda_173ab0e8820f049c2e193b35bf9dc576_
 * Callers:
 *     ?SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall lambda_173ab0e8820f049c2e193b35bf9dc576_::_lambda_173ab0e8820f049c2e193b35bf9dc576_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rcx

  v5 = *a2;
  *a1 = *a2;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  a1[1] = a3;
  return a1;
}

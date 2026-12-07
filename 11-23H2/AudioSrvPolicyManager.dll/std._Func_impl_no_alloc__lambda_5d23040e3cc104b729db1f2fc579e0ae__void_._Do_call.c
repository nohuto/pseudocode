/*
 * XREFs of std::_Func_impl_no_alloc__lambda_5d23040e3cc104b729db1f2fc579e0ae__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSmtcSubscriptionState@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0005@@H@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_5d23040e3cc104b729db1f2fc579e0ae__void_::_Do_call(__int64 a1)
{
  return CApplicationManager::SetSmtcSubscriptionState(
           (_RTL_CRITICAL_SECTION *)a1,
           *(struct CProcess **)(a1 + 8),
           *(_DWORD *)(a1 + 16),
           *(_DWORD *)(a1 + 20));
}

/*
 * XREFs of BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807___
 * Callers:
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807_____lambda_63a9111c818b37cb53cf2f0e28025807__const_&_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807_(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807_____lambda_63a9111c818b37cb53cf2f0e28025807__const___(
    &v6,
    a2);
  v3 = v6;
  if ( v6 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v6);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}

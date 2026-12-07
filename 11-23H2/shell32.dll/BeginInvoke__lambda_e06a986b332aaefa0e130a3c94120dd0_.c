/*
 * XREFs of BeginInvoke__lambda_e06a986b332aaefa0e130a3c94120dd0___
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_e06a986b332aaefa0e130a3c94120dd0_____lambda_e06a986b332aaefa0e130a3c94120dd0__const_&_
 */

__int64 __fastcall BeginInvoke__lambda_e06a986b332aaefa0e130a3c94120dd0_(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_e06a986b332aaefa0e130a3c94120dd0_____lambda_e06a986b332aaefa0e130a3c94120dd0__const___(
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

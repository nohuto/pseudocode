/*
 * XREFs of BeginInvoke__lambda_e06a986b332aaefa0e130a3c94120dd0___ @ 0x1804D4BD4
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x1804DBBA0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV-$CLocalSimpleArray@UTranslateR.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_e06a986b332aaefa0e130a3c94120dd0_____lambda_e06a986b332aaefa0e130a3c94120dd0__const_&_ @ 0x1804D5AD0 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_e06a986b332aaefa0e130a3c94120dd0____.c)
 */

__int64 __fastcall BeginInvoke__lambda_e06a986b332aaefa0e130a3c94120dd0_(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_e06a986b332aaefa0e130a3c94120dd0_____lambda_e06a986b332aaefa0e130a3c94120dd0__const___(&v5);
  v2 = v5;
  if ( v5 )
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v5);
  else
    v3 = -2147024882;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v3;
}

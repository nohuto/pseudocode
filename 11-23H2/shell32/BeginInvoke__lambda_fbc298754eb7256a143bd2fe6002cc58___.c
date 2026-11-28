/*
 * XREFs of BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___ @ 0x1804D4C78
 * Callers:
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1804DEB60 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____lambda_fbc298754eb7256a143bd2fe6002cc58__const_&_ @ 0x1804D5B60 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58____.c)
 */

__int64 __fastcall BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58_(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____lambda_fbc298754eb7256a143bd2fe6002cc58__const___(&v5);
  v2 = v5;
  if ( v5 )
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v5);
  else
    v3 = -2147024882;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v3;
}

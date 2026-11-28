/*
 * XREFs of BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807___ @ 0x18044D178
 * Callers:
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ @ 0x180459A48 (-_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807_____lambda_63a9111c818b37cb53cf2f0e28025807__const_&_ @ 0x18044E338 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807____.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807_(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807_____lambda_63a9111c818b37cb53cf2f0e28025807__const___(&v5);
  v2 = v5;
  if ( v5 )
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v5);
  else
    v3 = -2147024882;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v3;
}

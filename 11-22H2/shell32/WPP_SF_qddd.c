/*
 * XREFs of WPP_SF_qddd @ 0x1804E33AC
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1804DA720 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1804DC670 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1804DC760 (-OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_qddd(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+70h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, a2, &v5);
}

/*
 * XREFs of ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1802E5058
 * Callers:
 *     ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1802E44F8 (-OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1801431E0 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1802E39BC (--$_StoreException@Vexception_ptr@std@@@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diag.c)
 *     ?_CancelInternal@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEBA_NXZ @ 0x1802E47B8 (-_CancelInternal@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set_exception(
        __int64 **a1,
        void *a2)
{
  char v4; // bl
  _BYTE v6[16]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-30h] BYREF
  void *v8; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+18h]

  v9 = 0LL;
  v4 = 0;
  v10 = 0LL;
  v8 = retaddr;
  __ExceptionPtrCopy(v6, a2);
  __ExceptionPtrCopy(v7, v6);
  if ( Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_StoreException<std::exception_ptr>(
         (__int64)a1,
         v7,
         (const struct Concurrency::details::_TaskCreationCallstack *)&v8) )
  {
    v4 = Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelInternal(a1);
  }
  __ExceptionPtrDestroy(v6);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v9);
  __ExceptionPtrDestroy(a2);
  return v4;
}

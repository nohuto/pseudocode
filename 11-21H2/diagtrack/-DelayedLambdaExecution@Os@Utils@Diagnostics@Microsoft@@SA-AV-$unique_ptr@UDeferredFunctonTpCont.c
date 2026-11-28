/*
 * XREFs of ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x1800F2008
 * Callers:
 *     _lambda_c2e867ee3c6c6392306a101030c17ba0_::operator() @ 0x1800F024C (_lambda_c2e867ee3c6c6392306a101030c17ba0_--operator().c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800F0B94 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F3314 (--4-$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F3A50 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
PVOID *__fastcall Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(
        PVOID *a1,
        __int64 a2,
        unsigned int a3,
        DWORD a4)
{
  __int64 v5; // rbp
  _QWORD *v8; // rbx
  PVOID v9; // rbx
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v11; // r9
  __int64 v12; // rdx
  _FILETIME pftDueTime; // [rsp+28h] [rbp-50h] BYREF
  PVOID *v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = a3;
  v15 = a1;
  v16 = a2;
  v8 = operator new(0x48uLL);
  memset_0(v8, 0, 0x48uLL);
  v8[8] = 0LL;
  *a1 = v8;
  std::function<void (void)>::operator=(v8 + 1, a2);
  v9 = *a1;
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::Utils::Os::StdFunctionToTimerCallback, *a1, 0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xAC8,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
      v11);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v9,
    ThreadpoolTimer);
  pftDueTime = (_FILETIME)(-10000 * v5);
  SetThreadpoolTimer(*(PTP_TIMER *)*a1, &pftDueTime, 0, a4);
  std::_Func_class<void,>::_Tidy(a2, v12);
  return a1;
}

/*
 * XREFs of ?RuntimeClassInitialize@?$EventInvocationContext@$00@details@wil@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@V?$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIEventInvocationContext@details@wil@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::details::EventInvocationContext<1>::RuntimeClassInitialize(char *pv)
{
  CO_MTA_USAGE_COOKIE *v1; // rdi
  CO_MTA_USAGE_COOKIE v3; // rbp
  DWORD LastError; // ebx
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  _TP_WORK *ThreadpoolWork; // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CO_MTA_USAGE_COOKIE *)(pv + 72);
  v3 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)pv + 9);
  if ( v3 )
  {
    LastError = GetLastError();
    CoDecrementMTAUsage(v3);
    SetLastError(LastError);
  }
  *v1 = 0LL;
  v5 = CoIncrementMTAUsage(v1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork(wil::details::EventInvocationContext<1>::AsyncEventWorkCallback, pv, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      (_TP_WORK **)pv + 10,
      ThreadpoolWork);
    if ( *((_QWORD *)pv + 10) )
    {
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x1B6,
               (__int64)"onecore\\internal\\sdk\\inc\\wil\\WrlEvent.h",
               v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      436LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\WrlEvent.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
}

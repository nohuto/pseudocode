/*
 * XREFs of ?ApplicationGoodFaithPLMExemptionExpired@CApplicationManager@@QEAAJPEAVCApplication@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_4f6995f726a64759246c4e881da68fc8__void_::_Do_call
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GoodFaithPLMExemptionExpired@CApplication@@QEAAJXZ
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::ApplicationGoodFaithPLMExemptionExpired(
        _RTL_CRITICAL_SECTION *this,
        const wchar_t **a2)
{
  CApplicationManager *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rbx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  v3 = g_ApplicationManager;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x23u, &WPP_7bcb4e64156732b2305239eaa24ad5b8_Traceguids, a2[3]);
  }
  v4 = (_RTL_CRITICAL_SECTION *)((char *)v3 + 32);
  EnterCriticalSection(v4);
  v6 = v4;
  LODWORD(v4) = CApplication::GoodFaithPLMExemptionExpired((CApplication *)a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v6);
  return (unsigned int)v4;
}

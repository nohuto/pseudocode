/*
 * XREFs of ?OnApplicationStateChanged@CApplicationManager@@QEAAJPEBG_KKW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0002@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_55bbdd01f859b2b681de89e14de0bd19__void_::_Do_call
 * Callees:
 *     ??1?$com_ptr_t@VCApplication@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCApplication@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCApplication@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2194114874@@@details@wil@@QEAA_NXZ
 *     ?GetApplication@CApplicationManager@@QEAAJPEBG_KKPEAPEAVCApplication@@HPEAH@Z
 *     ?MarkAsPendingTermination@CApplication@@QEAAXXZ
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?ReviveProcessesPendingTermination@CApplication@@QEAAXXZ
 *     WPP_SF_Ss
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::OnApplicationStateChanged(
        CApplication *a1,
        wchar_t *a2,
        __int64 a3,
        int a4,
        int a5)
{
  CApplicationManager *v8; // rbp
  _RTL_CRITICAL_SECTION *v9; // rbx
  __int64 v10; // r8
  int v11; // edi
  const char *v12; // rax
  int Application; // ebx
  char IsEnabled; // al
  volatile int *v15; // rdx
  CApplication *v16; // rbx
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+48h] [rbp-20h] BYREF
  CApplication *v20; // [rsp+70h] [rbp+8h] BYREF

  v20 = a1;
  v8 = g_ApplicationManager;
  v9 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v19 = v9;
  v11 = a5;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v12 = "LAUNCHED";
    if ( a5 )
    {
      v12 = "PENDING_TERMINATION";
    }
    WPP_SF_Ss(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)"PENDING_TERMINATION", v10, a2, v12);
  }
  v20 = 0LL;
  Application = CApplicationManager::GetApplication(v8, a2, a3, a4, &v20, 0, 0LL);
  if ( Application >= 0 )
  {
    v18 = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2194114874>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2194114874>::GetImpl'::`2'::impl);
    v16 = v20;
    if ( IsEnabled )
    {
      wil::com_ptr_t<CApplication,wil::err_returncode_policy>::operator=(&v18, (volatile int *)v20);
    }
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        if ( *((_DWORD *)v16 + 52) )
        {
          CApplicationManager::OnApplicationClosed(v8, a2, *((CApplication **)v16 + 87), a4);
        }
        CApplication::MarkAsPendingTermination(v16);
      }
    }
    else
    {
      CApplication::ReviveProcessesPendingTermination(v16);
    }
    wil::com_ptr_t<CApplication,wil::err_returncode_policy>::~com_ptr_t<CApplication,wil::err_returncode_policy>(
      &v18,
      v15);
    Application = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v19);
  return (unsigned int)Application;
}

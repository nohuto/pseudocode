/*
 * XREFs of ??0GuidedSnapAssistControl@@QEAA@AEBV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@wil@@PEAUISnapAssistCallback@@@Z
 * Callers:
 *     ??$make_shared@VGuidedSnapAssistControl@@AEBV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@wil@@PEAVCSnapAssistControllerBase@@@std@@YA?AV?$shared_ptr@VGuidedSnapAssistControl@@@0@AEBV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@wil@@$$QEAPEAVCSnapAssistControllerBase@@@Z
 * Callees:
 *     ??$capture@UIMultitaskingViewVisibilityService@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIMultitaskingViewTaskScheduler@@AEBU3@@winrt@@YA?AU?$com_ptr@UIMultitaskingViewVisibilityService@@@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIMultitaskingViewTaskScheduler@@1@Z
 *     ??$com_weak_copy@AEAPEAUISnapAssistCallback@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@AEAPEAUISnapAssistCallback@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GuidedSnapAssistControl::GuidedSnapAssistControl(
        __int64 a1,
        __int64 *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 *v5; // r14
  RTL_SRWLOCK *v6; // rdi
  __int64 v7; // rsi
  RTL_SRWLOCK *v8; // rsi
  PVOID Ptr; // rcx
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  RTL_SRWLOCK v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v15 = a3;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = (RTL_SRWLOCK *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  v7 = *a2;
  if ( *(_QWORD *)(a1 + 16) != *a2 )
  {
    if ( *v5 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)(a1 + 16));
    }
    *v5 = v7;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  v16 = *a2;
  v8 = (RTL_SRWLOCK *)winrt::capture<IMultitaskingViewVisibilityService,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IMultitaskingViewTaskScheduler *,_GUID const &>(
                        &v14,
                        (__int64 (__fastcall *)(_QWORD, SID *, void *, __int64 *))IUnknown_QueryService,
                        &v16);
  if ( v6 != v8 )
  {
    if ( v6->Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v6);
    }
    Ptr = v8->Ptr;
    v8->Ptr = 0LL;
    v6->Ptr = Ptr;
  }
  if ( v14.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v14);
  }
  v10 = wil::com_weak_copy<ISnapAssistCallback * &>((__int64 *)&v14, &v15);
  v11 = *v10;
  *v10 = 0LL;
  v12 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = v11;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  return a1;
}

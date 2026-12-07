/*
 * XREFs of ??1?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _AppViewEventHelpers::details::EventRegistration_IApplicationViewCollection_IApplicationViewChangeListener_::Unregister_::_1_::dtor$0
 *     _AppViewEventHelpers::details::EventRegistration_IImmersiveShellHookService_IImmersiveShellHookNotification_::Unregister_::_1_::dtor$0
 * Callees:
 *     ??1?$function@$$A6AJK@Z@wistd@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_ptr<SmartCookie>::~unique_ptr<SmartCookie>(SmartCookie **a1)
{
  SmartCookie *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    SmartCookie::Unregister(*a1);
    wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)v1);
    operator delete(v1);
  }
}

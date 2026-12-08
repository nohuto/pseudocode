/*
 * XREFs of ??0?$com_ptr_t@UIDuckingController@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIDuckingController@@@Z
 * Callers:
 *     ??0DeactivatableDuckingDescriptor@@QEAA@PEAUIDuckingController@@AEBV?$shared_ptr@VDuckingDescriptor@@@std@@@Z
 *     ?OnRenderCommunicationsStreamStateChanged@CDuckingManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     std::_Func_impl_no_alloc__lambda_1e03ffd0b3816784b19a9acf2aab20e8__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_aa732a8a991b7eb0f1632fe44cffa677__void_::_Copy
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall wil::com_ptr_t<IDuckingController,wil::err_returncode_policy>::com_ptr_t<IDuckingController,wil::err_returncode_policy>(
        _QWORD *a1,
        _RTL_CRITICAL_SECTION *a2)
{
  *a1 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))a2->DebugInfo->CriticalSection)(a2);
  }
  return a1;
}

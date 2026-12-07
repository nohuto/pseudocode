/*
 * XREFs of ?EnsureBamExemption@CProcess@@IEAAXXZ
 * Callers:
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?UpdateStreamCountAndProcessCategory@CProcess@@IEAAXPEBGKHHPEAHPEAW4_APPLICATION_CATEGORY@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CancelDeferredBamExemptionRelease@CProcess@@IEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

void __fastcall CProcess::EnsureBamExemption(CProcess *this)
{
  void *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  CProcess::CancelDeferredBamExemptionRelease(this);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 536));
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 536);
  if ( ((*((_QWORD *)this + 72) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v2 = (void *)*((_QWORD *)this + 19);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 72,
      0LL);
    NtAcquireProcessActivityReference((PHANDLE)this + 72, v2, 0);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v3);
}

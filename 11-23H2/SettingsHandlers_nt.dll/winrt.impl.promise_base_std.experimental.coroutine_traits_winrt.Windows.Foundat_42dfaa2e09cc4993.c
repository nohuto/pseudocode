/*
 * XREFs of ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 * Callers:
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$9
 * Callees:
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::unhandled_exception(
        __int64 a1)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF
  RTL_SRWLOCK *SRWLock; // [rsp+58h] [rbp+10h]

  SRWLock = (RTL_SRWLOCK *)(a1 + 48);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  __ExceptionPtrCreate((__int64)v2);
  __ExceptionPtrCurrentException((__int64)v2);
  __ExceptionPtrAssign(a1 + 32, (__int64)v2);
  __ExceptionPtrDestroy((__int64)v2);
  __ExceptionPtrCopy((__int64)v3, a1 + 32);
  try
  {
    std::rethrow_exception(v3);
  }
  catch ( winrt::hresult_canceled )
  {
    *(_DWORD *)(a1 + 88) = 2;
  }
  catch ( ... )
  {
    *(_DWORD *)(a1 + 88) = 3;
  }
  ReleaseSRWLockExclusive_0(SRWLock);
}

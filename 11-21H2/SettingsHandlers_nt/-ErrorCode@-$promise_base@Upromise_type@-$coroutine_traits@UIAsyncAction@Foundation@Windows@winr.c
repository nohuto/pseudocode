/*
 * XREFs of ?ErrorCode@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA?AUhresult@3@XZ @ 0x18012B410
 * Callers:
 *     ?get_ErrorCode@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncInfo@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAUhresult@3@@Z @ 0x18012F050 (-get_ErrorCode@-$produce@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt.c)
 * Callees:
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x180010307 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ReleaseSRWLockExclusive_0 @ 0x180010313 (ReleaseSRWLockExclusive_0.c)
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x18005B6BC (--0exception_ptr@std@@QEAA@AEBV01@@Z.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1800F2794 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::ErrorCode(
        __int64 a1,
        _DWORD *a2)
{
  std::exception_ptr *v5; // rcx
  __int64 *v6; // rdx
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *SRWLock; // [rsp+40h] [rbp+8h]
  __int64 v10; // [rsp+48h] [rbp+10h]

  SRWLock = (RTL_SRWLOCK *)(a1 + 48);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  if ( *(_DWORD *)(a1 + 88) == 3 || *(_DWORD *)(a1 + 88) == 2 )
  {
    v5 = std::exception_ptr::exception_ptr((std::exception_ptr *)v8, (const struct std::exception_ptr *)(a1 + 32));
    try
    {
      std::rethrow_exception(v5);
      JUMPOUT(0x18012B47DLL);
    }
    catch ( ... )
    {
      v6 = &v7;
      winrt::to_hresult(v6[9]);
      return (_DWORD *)v10;
    }
  }
  *a2 = 0;
  ReleaseSRWLockExclusive_0(SRWLock);
  return a2;
}

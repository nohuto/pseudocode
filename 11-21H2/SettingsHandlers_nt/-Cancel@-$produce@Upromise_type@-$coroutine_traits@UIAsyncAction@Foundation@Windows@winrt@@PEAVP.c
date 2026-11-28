/*
 * XREFs of ?Cancel@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncInfo@Foundation@Windows@winrt@@@impl@winrt@@UEAAHXZ @ 0x18012B120
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x180010307 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ReleaseSRWLockExclusive_0 @ 0x180010313 (ReleaseSRWLockExclusive_0.c)
 *     WINRT_IMPL_SysFreeString @ 0x18001038B (WINRT_IMPL_SysFreeString.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x18012F318 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncInfo>::Cancel(
        __int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rbx
  void (__fastcall *v8)(_QWORD); // rax
  __int64 result; // rax
  _BYTE v10[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+48h] [rbp-20h]
  int v14; // [rsp+4Ch] [rbp-1Ch]
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF
  int v16; // [rsp+70h] [rbp+8h] BYREF
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = 0LL;
  v2 = a1 + 24;
  if ( !a1 )
    v2 = 48LL;
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)v2);
  v3 = a1 + 64;
  if ( !a1 )
    v3 = 88LL;
  if ( *(_DWORD *)v3 )
    goto LABEL_16;
  *(_DWORD *)v3 = 2;
  bstrString = 0LL;
  v13 = -1430532899;
  v14 = -2147023673;
  v15 = 0LL;
  winrt::hresult_error::originate(&bstrString, 2147943623LL, 0LL);
  __ExceptionPtrCreate(v10);
  __ExceptionPtrCopyException(v10, &bstrString, &TI2_AUhresult_canceled_winrt__);
  __ExceptionPtrCopy(v11, v10);
  __ExceptionPtrDestroy(v10);
  if ( v15 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v15);
  if ( bstrString )
  {
    WINRT_IMPL_SysFreeString(bstrString);
    bstrString = 0LL;
  }
  v4 = a1 + 8;
  if ( !a1 )
    v4 = 32LL;
  __ExceptionPtrAssign((void *)v4, v11);
  __ExceptionPtrDestroy(v11);
  v5 = a1 + 40;
  if ( !a1 )
    v5 = 64LL;
  if ( &v17 == (__int64 *)v5 )
  {
LABEL_16:
    v6 = v17;
  }
  else
  {
    v6 = *(_QWORD *)v5;
    *(_QWORD *)v5 = 0LL;
    v17 = v6;
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)v2);
  try
  {
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    v7 = a1 + 48;
    if ( !a1 )
      v7 = 72LL;
    v8 = (void (__fastcall *)(_QWORD))_InterlockedExchange64((volatile __int64 *)v7, 1LL);
    if ( (unsigned __int64)v8 >= 2 )
      v8(*(_QWORD *)(v7 + 8));
    *(_QWORD *)v7 = 0LL;
    if ( v17 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v17);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v16);
  }
  return result;
}

/*
 * XREFs of _lambda_647596ef7550220ffa525a1b7cd9dfa2_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_647596ef7550220ffa525a1b7cd9dfa2___::Run
 * Callees:
 *     ??0?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIUnknown@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIImmersiveWindowMessageService@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_647596ef7550220ffa525a1b7cd9dfa2_::operator()(__int64 a1)
{
  IAgileReference *v2; // r14
  IUnknown *v3; // rbx
  HRESULT AgileReference; // ebx
  __int64 v5; // rdi
  void (__fastcall *v7)(__int64, __int64 *); // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  const char *v14; // r9
  __int64 result; // rax
  int v16; // [rsp+20h] [rbp-38h]
  int v17[2]; // [rsp+20h] [rbp-38h]
  __int64 v18[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+8h] BYREF
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF
  IAgileReference *v22; // [rsp+70h] [rbp+18h] BYREF
  _QWORD *v23; // [rsp+78h] [rbp+20h]

  try
  {
    v2 = 0LL;
    v22 = 0LL;
    v3 = **(IUnknown ***)a1;
    if ( v3 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_6723b702_a620_59ad_be1b_dbb8d6f48dd4,
                         v3,
                         &ppAgileReference);
      v2 = ppAgileReference;
      ppAgileReference = 0LL;
      v22 = v2;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppAgileReference);
      if ( AgileReference < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          904LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)(unsigned int)AgileReference,
          v16);
      }
    }
    v21 = 0LL;
    (*(void (__fastcall **)(_QWORD, IAgileReference **))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 280LL) + 208LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 280LL),
      &ppAgileReference);
    v5 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v5 + 112) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        910LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)0x8007139FLL,
        v16);
    }
    if ( *(_BYTE *)(v5 + 184) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        913LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)0x8000000ALL,
        v16);
    }
    if ( *(_DWORD *)(v5 + 480) != 4 || *(_DWORD *)(v5 + 484) != 4 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        922LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)0x8007139FLL,
        v16);
    }
    v7 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 232LL);
    wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset(&v21);
    v7(v5, &v21);
    v8 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(v8 + 184) = 1;
    v22 = 0LL;
    v9 = *(_QWORD *)(v8 + 192);
    *(_QWORD *)(v8 + 192) = v2;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( ppAgileReference )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)ppAgileReference);
    }
    wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
      &ppAgileReference,
      *(_QWORD *)(a1 + 8));
    *(_QWORD *)v17 = *(_QWORD *)(a1 + 8);
    wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
      v18,
      (__int64)ppAgileReference);
    v10 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>>((__int64)v10);
      v11[2] = *(_QWORD *)v17;
      v12 = v18[0];
      v18[0] = 0LL;
      v11[3] = v12;
      *v11 = off_1807E02C8;
    }
    else
    {
      v11 = 0LL;
    }
    v23 = v11;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v18);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 48LL))(v21, v11);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        951LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v13,
        v17[0]);
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppAgileReference);
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>(&v21);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v22);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3B9,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v14);
  }
  return result;
}

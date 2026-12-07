/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___
 * Callers:
 *     wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_&)_::operator()
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___(
        __int64 a1,
        __int128 *a2)
{
  __int64 **v3; // rax
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  __int128 v7; // xmm6
  _DWORD *v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  v16 = 0LL;
  v3 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v16,
                     &v15);
  v5 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((_QWORD *)(v4 + 48), *v3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)(unsigned int)v5);
    goto LABEL_5;
  }
  v7 = *a2;
  v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (__int64)v8;
  if ( !v8 )
  {
    v15 = 0LL;
    v6 = -2147024882;
    v12 = 2147942414LL;
    v13 = 80LL;
    goto LABEL_9;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(v8);
  v15 = v9;
  *(_QWORD *)v9 = off_180443C18;
  *(_QWORD *)(v9 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_OWORD *)(v9 + 48) = v7;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v9);
  v6 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 81LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v6;
}

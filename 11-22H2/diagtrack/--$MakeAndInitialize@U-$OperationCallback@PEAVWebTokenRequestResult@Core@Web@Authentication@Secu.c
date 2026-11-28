/*
 * XREFs of ??$MakeAndInitialize@U?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@U1@$$V@Details@WRL@Microsoft@@YAJPEAPEAU?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@@Z @ 0x180162180
 * Callers:
 *     ??$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJAEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@@Z @ 0x1800F9198 (--$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F9160 (-InternalRelease@-$ComPtr@U-$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows.c)
 *     ??1?$MakeAllocator@U?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18011FA98 (--1-$MakeAllocator@U-$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801693D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,>(
        _QWORD *a1)
{
  _DWORD *v2; // rax
  _QWORD *v3; // rbx
  void *v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v5 = v2;
  if ( !v2 )
    return 2147942414LL;
  *(_QWORD *)v2 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vftable';
  v2[3] = 1;
  *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *v3 = &OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vftable';
  v6 = v3;
  v5 = 0LL;
  v3[2] = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
  *a1 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v6);
  Microsoft::WRL::Details::MakeAllocator<OperationCallback<Windows::Security::Credentials::WebAccountProvider *>>::~MakeAllocator<OperationCallback<Windows::Security::Credentials::WebAccountProvider *>>(&v5);
  return 0LL;
}

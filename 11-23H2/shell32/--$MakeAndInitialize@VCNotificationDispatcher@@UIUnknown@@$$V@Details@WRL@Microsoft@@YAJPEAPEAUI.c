/*
 * XREFs of ??$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180651F9C
 * Callers:
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x18065239C (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180161D38 (--1-$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1806520DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase.c)
 *     ??1?$ComPtr@VCLambdaCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18065219C (--1-$ComPtr@VCLambdaCommandHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNotificationDispatcher,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  _QWORD *v3; // rdi
  signed int Error; // ebx
  __int64 v5; // rax
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>(v2);
    v7 = 0LL;
    *v3 = &CNotificationDispatcher::`vftable'{for `IObjectWithBackReferences'};
    v3[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>'};
    v8 = v3;
    v3[10] = &CNotificationDispatcher::`vftable';
    v5 = SHCreateWorkerWindowW(CNotificationDispatcherBase::s_WndProc, 0LL, 0LL);
    v3[3] = v5;
    if ( v5 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v3)(
                v3,
                &GUID_00000000_0000_0000_c000_000000000046,
                a1);
      (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
      return (unsigned int)Error;
    }
    Microsoft::WRL::ComPtr<CLambdaCommandHandler>::~ComPtr<CLambdaCommandHandler>(&v8);
  }
  else
  {
    Error = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>(&v7);
  return (unsigned int)Error;
}

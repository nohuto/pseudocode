/*
 * XREFs of ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x18024B504
 * Callers:
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x18024EED0 (CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CharmsBarStyleFlyoutExperienceManager@@QEAA@XZ @ 0x18024BA3C (--0CharmsBarStyleFlyoutExperienceManager@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CharmsBarStyleFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,enum LIGHT_DISMISS_FLAGS &,unsigned short const * &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        _QWORD *a5)
{
  void *v9; // rax
  int v10; // ebx
  CharmsBarStyleFlyoutExperienceManager *v11; // rdi
  __int64 v13[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v14; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x1F0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v9;
  v13[0] = (__int64)v9;
  if ( v9 )
  {
    v11 = CharmsBarStyleFlyoutExperienceManager::CharmsBarStyleFlyoutExperienceManager((CharmsBarStyleFlyoutExperienceManager *)v9);
    v13[0] = (__int64)v11;
    v14 = 0LL;
    v10 = (*(__int64 (__fastcall **)(CharmsBarStyleFlyoutExperienceManager *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 56LL))(
            v11,
            *a2,
            *a3,
            *a4,
            *a5);
    if ( v10 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(CharmsBarStyleFlyoutExperienceManager *, GUID *, _QWORD *))v11)(
              v11,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
      return (unsigned int)v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
  return (unsigned int)v10;
}

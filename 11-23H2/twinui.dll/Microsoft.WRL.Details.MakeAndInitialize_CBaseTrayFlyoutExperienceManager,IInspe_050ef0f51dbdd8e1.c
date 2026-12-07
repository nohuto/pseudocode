/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Z
 * Callers:
 *     BaseTrayFlyoutExperienceManager_CreateInstance
 * Callees:
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCBaseTrayFlyoutExperienceManager@@@WRL@Microsoft@@QEAAXPEAVCBaseTrayFlyoutExperienceManager@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  CBaseTrayFlyoutExperienceManager *v6; // rax
  int v7; // edi
  CBaseTrayFlyoutExperienceManager *v8; // rax
  CBaseTrayFlyoutExperienceManager *v9; // rbx
  unsigned int v11; // ebx
  CBaseTrayFlyoutExperienceManager *v12; // [rsp+40h] [rbp+8h] BYREF
  CBaseTrayFlyoutExperienceManager *v13; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (CBaseTrayFlyoutExperienceManager *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  v12 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
    return (unsigned int)v7;
  }
  v8 = CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(v6, 56, 57);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<CBaseTrayFlyoutExperienceManager>::Attach((__int64 *)&v12, (__int64)v8);
  v13 = 0LL;
  v9 = v12;
  v7 = (*(__int64 (__fastcall **)(CBaseTrayFlyoutExperienceManager *, _QWORD, _QWORD))(*(_QWORD *)v12 + 80LL))(
         v12,
         *a2,
         *a3);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    goto LABEL_5;
  }
  v11 = (**(__int64 (__fastcall ***)(CBaseTrayFlyoutExperienceManager *, GUID *, _QWORD *))v9)(
          v9,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v11;
}

/*
 * XREFs of ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x180286314
 * Callers:
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x180285EE0 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z @ 0x1800B65E4 (-Attach@-$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microso.c)
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z @ 0x18010EE24 (--$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z @ 0x180285860 (--0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        struct SystemSettings::DataModel::IPackageInfo *a2,
        struct SystemSettings::StorageSenseHandlers::AppEnumNotification *a3)
{
  __int64 (__fastcall *v5)(struct SystemSettings::DataModel::IPackageInfo *, __int64 *); // rbx
  int v6; // edi
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64 *); // rdi
  __int64 v10; // rdi
  __int64 v11; // rbx
  void *v12; // rax
  __int64 v13; // rax
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  void *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+78h] [rbp+38h] BYREF
  struct SystemSettings::StorageSenseHandlers::AppEnumNotification *v19; // [rsp+80h] [rbp+40h] BYREF
  __int64 v20; // [rsp+88h] [rbp+48h] BYREF

  v19 = a3;
  v20 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, __int64 *))(*(_QWORD *)a2 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v6 = v5(a2, &v20);
  if ( v6 >= 0 )
  {
    v18 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 56LL))(v20, &v18);
    if ( v6 >= 0 )
    {
      *(_DWORD *)v19 += v18 - 1;
      v7 = 0;
      do
      {
        if ( v7 >= v18 )
          break;
        v15 = 0LL;
        v8 = v20;
        v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v6 = v9(v8, v7, &v15);
        if ( v6 >= 0 )
        {
          v10 = v15;
          v11 = 0LL;
          v16 = 0LL;
          v12 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
          v17[0] = v12;
          if ( v12 )
          {
            v13 = SystemSettings::StorageSenseHandlers::CAppTileData::CAppTileData(
                    (__int64)v12,
                    *((_DWORD *)this + 69),
                    v10);
            Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>::Attach(
              &v16,
              v13);
            v17[0] = 0LL;
            v11 = v16;
          }
          Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(v17);
          if ( v11 )
          {
            v6 = 0;
            *((_QWORD *)v19 + 1) = v11;
            v17[0] = &v19;
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
              (__int64)this,
              (_QWORD **)v17);
          }
          else
          {
            v6 = -2147024882;
          }
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        ++v7;
      }
      while ( v6 >= 0 );
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)v6;
}

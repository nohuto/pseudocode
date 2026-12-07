/*
 * XREFs of ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@V?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultHash@PEAUHSTRING__@@@2345@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@5678@$$QEAUpermission@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@5678@@Z
 *     ??0?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::GeneratePackageList(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        int a2,
        _QWORD *a3)
{
  __int64 *v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rsi
  _DWORD *v9; // rax
  int v10; // ebx
  __int64 *v11; // r15
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rsi
  int v16; // eax
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF
  void *v19; // [rsp+58h] [rbp+20h] BYREF

  *((_DWORD *)this + 14) = a2;
  v5 = (__int64 *)((char *)this + 72);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  *v5 = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *> const &,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *> const &,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::permission>(
    &v18,
    v6,
    v7);
  v8 = v18;
  if ( !v18 )
  {
    goto LABEL_5;
  }
  v9 = operator new(4LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v9 )
  {
    *(_QWORD *)(v8 + 144) = 0LL;
LABEL_5:
    v10 = -2147024882;
    goto LABEL_6;
  }
  *v9 = 1;
  *(_QWORD *)(v8 + 144) = v9;
  *(_BYTE *)(v8 + 152) = 1;
  v10 = 0;
  v18 = 0LL;
  *v5 = v8;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( v10 < 0 )
  {
    goto LABEL_22;
  }
  v11 = (__int64 *)((char *)this + 80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  v10 = 0;
  v18 = 0LL;
  v12 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v12;
  v15 = 0LL;
  if ( v12 )
  {
    v15 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IPackageInfo *>>::Vector<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IPackageInfo *>>(
            (__int64)v12,
            v13,
            v14);
    v18 = v15;
    v19 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v19);
  if ( v15 )
  {
    v18 = 0LL;
    *v11 = v15;
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( v10 < 0 )
  {
    goto LABEL_22;
  }
  if ( !*((_BYTE *)this + 60) )
  {
    v10 = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppPackageList *, unsigned __int64))(*(_QWORD *)this + 64LL))(
            this,
            ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
    *((_BYTE *)this + 60) = 1;
    if ( v10 < 0 )
    {
      goto LABEL_22;
    }
  }
  v16 = (*((_BYTE *)this + 56) & 2) != 0
      ? SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList(this)
      : SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByShellFolder(this);
  v10 = v16;
  if ( v16 < 0 )
  {
    goto LABEL_22;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)*v11 + 64LL))(*v11, a3);
  if ( v10 < 0 )
  {
    goto LABEL_22;
  }
  if ( !*a3 )
  {
    v10 = -2147418113;
LABEL_22:
    *a3 = 0LL;
  }
  return (unsigned int)v10;
}

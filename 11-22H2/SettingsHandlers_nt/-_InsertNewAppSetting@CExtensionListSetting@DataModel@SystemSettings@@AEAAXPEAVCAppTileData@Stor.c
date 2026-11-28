/*
 * XREFs of ?_InsertNewAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z @ 0x1800A8A7C
 * Callers:
 *     ?HandleNotification@CExtensionListSetting@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z @ 0x1800A8430 (-HandleNotification@CExtensionListSetting@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800460C4 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180050C10 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A79C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CExtensionListItemSetting@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandlers@2@@Z @ 0x1800A6EDC (--0CExtensionListItemSetting@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandler.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CExtensionListSetting::_InsertNewAppSetting(
        SystemSettings::DataModel::CExtensionListSetting *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2)
{
  SystemSettings::DataModel::CExtensionListItemSetting *v4; // rbx
  void *v5; // rax
  unsigned int v6; // r8d
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  SystemSettings::DataModel::CExtensionListItemSetting *v8; // [rsp+40h] [rbp+18h]

  v4 = 0LL;
  v8 = 0LL;
  v5 = operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CExtensionListItemSetting::CExtensionListItemSetting(
           (SystemSettings::DataModel::CExtensionListItemSetting *)v5,
           a2);
    v8 = v4;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  if ( v4 )
  {
    *((_QWORD *)v4 + 13) = this;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v4 + 216,
                *(char **)(*((_QWORD *)this + 11) + 24LL),
                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
        *((_QWORD *)this + 26),
        0,
        (__int64)v4,
        1);
  }
  if ( *((_BYTE *)this + 265)
    && (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
              *((_QWORD *)this + 26),
              &v7) >= 0
    && (_DWORD)v7 )
  {
    *((_BYTE *)this + 265) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E7A90, v6);
  }
  if ( v4 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CExtensionListItemSetting *))(*(_QWORD *)v4 + 16LL))(v4);
}

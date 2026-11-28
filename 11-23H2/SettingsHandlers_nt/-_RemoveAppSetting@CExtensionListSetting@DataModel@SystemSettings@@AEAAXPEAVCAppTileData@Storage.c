/*
 * XREFs of ?_RemoveAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z @ 0x1800A8B84
 * Callers:
 *     ?HandleNotification@CExtensionListSetting@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z @ 0x1800A8430 (-HandleNotification@CExtensionListSetting@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18003B080 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180049574 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180050C10 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1800A787C (-CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CExtensionListSetting::_RemoveAppSetting(
        SystemSettings::DataModel::CExtensionListSetting *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2)
{
  int Size; // ebx
  unsigned int i; // esi
  __int64 v5; // rbx
  unsigned int v6; // r8d
  HSTRING v7[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+28h] BYREF
  HSTRING v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v7[0] = 0LL;
  if ( (*(int (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *, HSTRING *))(*(_QWORD *)a2 + 56LL))(
         a2,
         v7) >= 0 )
  {
    v10 = 0LL;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)this + 26),
             &v8);
    for ( i = 0; Size >= 0 && i < v8; ++i )
    {
      v5 = *((_QWORD *)this + 26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               v5,
               i,
               &v10);
      if ( Size >= 0 )
      {
        v9 = 0LL;
        Size = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 48LL))(v10, &v9);
        if ( Size >= 0 && !(unsigned int)Windows::Internal::String::CompareOrdinal(v7, &v9) )
        {
          Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
            *((_QWORD *)this + 26),
            i,
            0);
          if ( !*((_BYTE *)this + 265)
            && (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                      *((_QWORD *)this + 26),
                      &v8) >= 0
            && !v8 )
          {
            *((_BYTE *)this + 265) = 1;
            SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E7A90, v6);
          }
          Windows::Internal::String::~String(&v9);
          break;
        }
        Windows::Internal::String::~String(&v9);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Windows::Internal::String::~String(v7);
}

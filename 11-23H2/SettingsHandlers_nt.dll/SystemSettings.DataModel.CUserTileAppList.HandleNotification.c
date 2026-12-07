/*
 * XREFs of ?HandleNotification@CUserTileAppList@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CUserTileAppSetting@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandlers@2@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CUserTileAppList::HandleNotification(
        SystemSettings::DataModel::CUserTileAppList *this,
        struct SystemSettings::StorageSenseHandlers::AppEnumNotification *a2)
{
  SystemSettings::DataModel::CUserTileAppSetting *v4; // rbx
  void *v5; // rax
  int Size; // ebx
  unsigned int i; // esi
  __int64 v8; // rbx
  HSTRING v9[2]; // [rsp+20h] [rbp-10h] BYREF
  void *v10; // [rsp+58h] [rbp+28h] BYREF
  SystemSettings::DataModel::CUserTileAppSetting *v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF

  if ( *((_DWORD *)a2 + 1) )
  {
    if ( *((_DWORD *)a2 + 1) == 2 )
    {
      v9[0] = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)a2 + 1) + 56LL))(*((_QWORD *)a2 + 1), v9) >= 0 )
      {
        v12 = 0LL;
        Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                 *((_QWORD *)this + 30),
                 &v10);
        for ( i = 0; Size >= 0 && i < (unsigned int)v10; ++i )
        {
          v8 = *((_QWORD *)this + 30);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                   v8,
                   i,
                   &v12);
          if ( Size >= 0 )
          {
            v11 = 0LL;
            Size = (*(__int64 (__fastcall **)(__int64, SystemSettings::DataModel::CUserTileAppSetting **))(*(_QWORD *)v12 + 48LL))(
                     v12,
                     &v11);
            if ( Size >= 0 && !(unsigned int)Windows::Internal::String::CompareOrdinal(v9, (HSTRING *)&v11) )
            {
              Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                *((_QWORD *)this + 30),
                i,
                0);
              Windows::Internal::String::~String((HSTRING *)&v11);
              break;
            }
            Windows::Internal::String::~String((HSTRING *)&v11);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
      Windows::Internal::String::~String(v9);
    }
  }
  else
  {
    v4 = 0LL;
    v11 = 0LL;
    v5 = operator new(224LL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v5;
    if ( v5 )
    {
      v4 = SystemSettings::DataModel::CUserTileAppSetting::CUserTileAppSetting(
             (SystemSettings::DataModel::CUserTileAppSetting *)v5,
             *((struct SystemSettings::StorageSenseHandlers::CAppTileData **)a2 + 1));
      v11 = v4;
      v10 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v10);
    if ( v4 )
    {
      *((_QWORD *)v4 + 13) = ((unsigned __int64)this + 32) & -(__int64)(this != 0LL);
      if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                  *((_QWORD *)this + 30),
                  0,
                  (__int64)v4,
                  1) >= 0 )
      {
        ++*((_DWORD *)this + 66);
      }
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CUserTileAppSetting *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
}

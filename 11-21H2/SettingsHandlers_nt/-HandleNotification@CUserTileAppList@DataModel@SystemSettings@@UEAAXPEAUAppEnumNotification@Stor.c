/*
 * XREFs of ?HandleNotification@CUserTileAppList@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z @ 0x180186240
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180034900 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180045F30 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ??$Make@VCUserTileAppSetting@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserTileAppSetting@DataModel@SystemSettings@@@12@AEAPEAVCAppTileData@StorageSenseHandlers@SystemSettings@@@Z @ 0x180181A50 (--$Make@VCUserTileAppSetting@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::DataModel::CUserTileAppList::HandleNotification(
        SystemSettings::DataModel::CUserTileAppList *this,
        struct SystemSettings::StorageSenseHandlers::AppEnumNotification *a2)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // ebx
  bool i; // sf
  __int64 v6; // rsi
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // rcx
  HSTRING string2; // [rsp+20h] [rbp-10h] BYREF
  HSTRING string1; // [rsp+28h] [rbp-8h] BYREF
  RTL_SRWLOCK *result; // [rsp+58h] [rbp+28h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  if ( *((_DWORD *)a2 + 1) )
  {
    if ( *((_DWORD *)a2 + 1) == 2 )
    {
      string1 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)a2 + 1) + 56LL))(*((_QWORD *)a2 + 1), &string1) >= 0 )
      {
        v14 = 0LL;
        v4 = 0;
        for ( i = (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                         *((_QWORD *)this + 30),
                         &v13) < 0; !i && v4 < v13; i = v8 < 0 )
        {
          v6 = *((_QWORD *)this + 30);
          v7 = v14;
          if ( v14 )
          {
            v14 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                 v6,
                 v4,
                 &v14);
          if ( v8 >= 0 )
          {
            string2 = 0LL;
            v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 48LL))(v14, &string2);
            if ( v8 >= 0 )
            {
              LODWORD(result) = 0;
              WindowsCompareStringOrdinal(string1, string2, (INT32 *)&result);
              if ( !(_DWORD)result )
              {
                Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                  *((_QWORD *)this + 30),
                  v4,
                  0);
                if ( string2 )
                  WindowsDeleteString(string2);
                break;
              }
            }
            if ( string2 )
              WindowsDeleteString(string2);
          }
          ++v4;
        }
        v9 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      if ( string1 )
        WindowsDeleteString(string1);
    }
  }
  else
  {
    Microsoft::WRL::Details::Make<SystemSettings::DataModel::CUserTileAppSetting,SystemSettings::StorageSenseHandlers::CAppTileData * &>(
      &result,
      (void **)a2 + 1);
    v3 = result;
    if ( result )
    {
      result[13].Ptr = (PVOID)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL));
      if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                  *((_QWORD *)this + 30),
                  0,
                  (__int64)v3,
                  1) >= 0 )
        ++*((_DWORD *)this + 64);
    }
    if ( v3 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v3->Ptr + 2))(v3);
  }
}

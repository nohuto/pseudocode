/*
 * XREFs of ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?GetLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        struct SInputMethodNotification *a2)
{
  int v4; // ecx
  unsigned int i; // r12d
  __int64 v6; // rbx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  char v10; // si
  __int64 v11; // rax
  __int16 LangId; // bx
  const WCHAR *v13; // rcx
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[1952]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t v18[16]; // [rsp+7F0h] [rbp+6F0h] BYREF

  if ( *((SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting **)a2 + 1) == this )
  {
    v4 = *(_DWORD *)a2;
    if ( ((*(_DWORD *)a2 - 1) & 0xFFFFFFFD) != 0 )
    {
      if ( v4 == 4 )
      {
        --*((_DWORD *)this + 64);
        v14 = 0;
        if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                    *((_QWORD *)this + 30),
                    &v14) >= 0 )
        {
          for ( i = 0; i < v14; ++i )
          {
            v15 = 0LL;
            v6 = *((_QWORD *)this + 30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                        v6,
                        i,
                        &v15) >= 0 )
            {
              string[0] = 0LL;
              v7 = v15;
              v8 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 48LL);
              WindowsDeleteString(0LL);
              string[0] = 0LL;
              if ( v8(v7, string) >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
                if ( CompareStringOrdinal((LPCWCH)(*((_QWORD *)a2 + 2) + 888LL), -1, StringRawBuffer, -1, 1) == 2 )
                {
                  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                    *((_QWORD *)this + 30),
                    i,
                    0);
                  WindowsDeleteString(string[0]);
                  string[0] = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
                  return;
                }
              }
              WindowsDeleteString(string[0]);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          }
        }
      }
      else if ( v4 == 5 )
      {
        v10 = 0;
        *((_BYTE *)a2 + 4) = 0;
        v14 = 0;
        if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                    *((_QWORD *)this + 30),
                    &v14) >= 0
          && v14 > 1 )
        {
          v11 = *((_QWORD *)a2 + 2);
          if ( *(_BYTE *)(v11 + 1405) )
          {
            std::wstring::wstring((__int64)v18, (_WORD *)(v11 + 888));
            LangId = InputMethodUtil::GetLangId(v18);
            std::wstring::_Tidy_deallocate((__int64)v18);
            if ( *((_DWORD *)this + 64) > 1u )
            {
              goto LABEL_22;
            }
            v13 = (const WCHAR *)&unk_1802EFC00;
            do
            {
              if ( *v13 == LangId )
              {
                break;
              }
              ++v13;
            }
            while ( v13 != L"Software\\Microsoft\\Input\\TIPC" );
            if ( v13 != L"Software\\Microsoft\\Input\\TIPC" )
            {
LABEL_22:
              v10 = 1;
            }
            *((_BYTE *)a2 + 4) = v10;
          }
          else
          {
            *((_BYTE *)a2 + 4) = *(_DWORD *)(v11 + 1400) != 1;
          }
        }
      }
    }
    else
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      memcpy_0(v17, *((const void **)a2 + 2), 0x794uLL);
      if ( (int)SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(v17, 0, &v15) >= 0 )
      {
        if ( *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
        {
          ++*((_DWORD *)this + 64);
        }
        if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                    *((_QWORD *)this + 30),
                    0,
                    v15,
                    1) < 0
          && *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
        {
          --*((_DWORD *)this + 64);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
  }
}

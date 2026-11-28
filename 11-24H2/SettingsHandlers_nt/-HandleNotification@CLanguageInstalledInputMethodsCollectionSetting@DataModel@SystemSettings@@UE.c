/*
 * XREFs of ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x18013CEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C9A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180040F40 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180043940 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     __std_find_trivial_2 @ 0x180060FA0 (__std_find_trivial_2.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18008AA08 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z @ 0x18013B1A4 (-CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDAT.c)
 *     ?GetLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013B794 (-GetLangId@InputMethodUtil@@YAGAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     memcpy_0 @ 0x1802AE6A8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        struct SInputMethodNotification *a2)
{
  int v4; // ecx
  unsigned int i; // r12d
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rbx
  int (__fastcall *v8)(volatile signed __int32 *, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  char v10; // si
  __int64 v11; // rax
  __int16 LangId; // bx
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[1952]; // [rsp+50h] [rbp-B0h] BYREF
  void *v17[4]; // [rsp+7F0h] [rbp+6F0h] BYREF

  if ( *((SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting **)a2 + 1) == this )
  {
    v4 = *(_DWORD *)a2;
    if ( ((*(_DWORD *)a2 - 1) & 0xFFFFFFFD) != 0 )
    {
      if ( v4 == 4 )
      {
        --*((_DWORD *)this + 64);
        v13 = 0;
        if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                    *((_QWORD *)this + 30),
                    &v13) >= 0 )
        {
          for ( i = 0; i < v13; ++i )
          {
            v14 = 0LL;
            v6 = *((_QWORD *)this + 30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                        v6,
                        i,
                        &v14) >= 0 )
            {
              string[0] = 0LL;
              v7 = v14;
              v8 = *(int (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v14 + 48LL);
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
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
                  return;
                }
              }
              WindowsDeleteString(string[0]);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          }
        }
      }
      else if ( v4 == 5 )
      {
        v10 = 0;
        *((_BYTE *)a2 + 4) = 0;
        v13 = 0;
        if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                    *((_QWORD *)this + 30),
                    &v13) >= 0
          && v13 > 1 )
        {
          v11 = *((_QWORD *)a2 + 2);
          if ( *(_BYTE *)(v11 + 1405) )
          {
            std::wstring::wstring(v17, (_WORD *)(v11 + 888));
            LangId = InputMethodUtil::GetLangId((const wchar_t *)v17);
            std::wstring::_Tidy_deallocate(v17);
            if ( *((_DWORD *)this + 64) > 1u
              || _std_find_trivial_2(&xmmword_180366920, (const __m128i *)L"Software\\Microsoft\\Input\\TIPC", LangId) != (const __m128i *)L"Software\\Microsoft\\Input\\TIPC" )
            {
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
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      memcpy_0(v16, *((const void **)a2 + 2), 0x794uLL);
      if ( (int)SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(v16, 0, &v14) >= 0 )
      {
        if ( *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
          ++*((_DWORD *)this + 64);
        if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                    *((_QWORD *)this + 30),
                    0,
                    v14,
                    1) < 0
          && *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
        {
          --*((_DWORD *)this + 64);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
  }
}

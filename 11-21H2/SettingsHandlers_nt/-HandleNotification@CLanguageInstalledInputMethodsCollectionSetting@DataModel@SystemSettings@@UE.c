/*
 * XREFs of ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800E8BA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     swscanf @ 0x1800100AC (swscanf.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180034900 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180045F30 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z @ 0x1800E5FB8 (-CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDAT.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        struct SInputMethodNotification *a2)
{
  int v4; // ecx
  unsigned int v5; // r12d
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  char v11; // si
  __int64 v12; // rax
  _WORD *v13; // rdx
  unsigned __int64 v14; // r13
  const wchar_t *v15; // rcx
  __int16 v16; // bx
  wchar_t *v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[1952]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *Buffer[3]; // [rsp+7F0h] [rbp+6F0h] BYREF
  unsigned __int64 v24; // [rsp+808h] [rbp+708h]

  if ( *((SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting **)a2 + 1) != this )
    return;
  v4 = *(_DWORD *)a2;
  if ( ((*(_DWORD *)a2 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( v4 == 4 )
    {
      --*((_DWORD *)this + 62);
      v19 = 0;
      if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                  *((_QWORD *)this + 30),
                  &v19) < 0 )
        return;
      v5 = 0;
      if ( !v19 )
        return;
      while ( 1 )
      {
        v20 = 0LL;
        if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                    *((_QWORD *)this + 30),
                    v5,
                    &v20) >= 0 )
        {
          string[0] = 0LL;
          v6 = v20;
          v7 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 48LL);
          WindowsDeleteString(0LL);
          string[0] = 0LL;
          if ( v7(v6, string) >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
            if ( CompareStringOrdinal((LPCWCH)(*((_QWORD *)a2 + 2) + 888LL), -1, StringRawBuffer, -1, 1) == 2 )
            {
              Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                *((_QWORD *)this + 30),
                v5,
                0);
              WindowsDeleteString(string[0]);
              string[0] = 0LL;
              v10 = v20;
              if ( v20 )
              {
                v20 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              }
              return;
            }
          }
          WindowsDeleteString(string[0]);
        }
        v9 = v20;
        if ( v20 )
        {
          v20 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        if ( ++v5 >= v19 )
          return;
      }
    }
    if ( v4 == 5 )
    {
      v11 = 0;
      *((_BYTE *)a2 + 4) = 0;
      v19 = 0;
      if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                  *((_QWORD *)this + 30),
                  &v19) >= 0
        && v19 > 1 )
      {
        v12 = *((_QWORD *)a2 + 2);
        if ( *(_BYTE *)(v12 + 1405) )
        {
          v13 = (_WORD *)(v12 + 888);
          Buffer[2] = 0LL;
          v24 = 7LL;
          LOWORD(Buffer[0]) = 0;
          v14 = -1LL;
          do
            ++v14;
          while ( v13[v14] );
          std::wstring::assign((char **)Buffer, v13, v14);
          LOWORD(v19) = 0;
          v15 = (const wchar_t *)Buffer;
          if ( v24 >= 8 )
            v15 = Buffer[0];
          if ( swscanf(v15, L"%04hX", &v19) == 1 )
            v16 = v19;
          else
            v16 = 0;
          if ( v24 >= 8 )
            std::_Deallocate<16,0>((char *)Buffer[0], 2 * v24 + 2);
          if ( *((_DWORD *)this + 62) > 1u )
            goto LABEL_35;
          v17 = (wchar_t *)&unk_1802B55C8;
          do
          {
            if ( *v17 == v16 )
              break;
            ++v17;
          }
          while ( v17 != L"SystemSettings.DataModel.LanguageIMESettingDBHolder" );
          if ( v17 != L"SystemSettings.DataModel.LanguageIMESettingDBHolder" )
LABEL_35:
            v11 = 1;
          *((_BYTE *)a2 + 4) = v11;
        }
        else
        {
          *((_BYTE *)a2 + 4) = *(_DWORD *)(v12 + 1400) != 1;
        }
      }
    }
  }
  else
  {
    v20 = 0LL;
    memcpy_0(v22, *((const void **)a2 + 2), 0x794uLL);
    if ( (int)SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(v22, 0, &v20) >= 0 )
    {
      if ( *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
        ++*((_DWORD *)this + 62);
      if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                  *((_QWORD *)this + 30),
                  0,
                  v20,
                  1) < 0
        && *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
      {
        --*((_DWORD *)this + 62);
      }
    }
    v18 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
}

/*
 * XREFs of ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x18017B73C
 * Callers:
 *     ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x18017C390 (-OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@.c)
 *     ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x18017C714 (-OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z.c)
 *     ?OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z @ 0x18017C974 (-OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180034900 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
        SystemSettings::DataModel::CRadioInstanceListBase *this,
        const WCHAR *a2,
        unsigned int *a3)
{
  char v5; // r12
  unsigned int v6; // esi
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v14; // [rsp+90h] [rbp+48h] BYREF
  LPCWCH lpString2; // [rsp+98h] [rbp+50h]
  HSTRING string; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+60h] BYREF

  lpString2 = a2;
  v5 = 0;
  *a3 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *))(*(_QWORD *)this + 264LL))(this) >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)this + 6);
    if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                *((_QWORD *)this + 35),
                &v14) >= 0 )
    {
      v6 = 0;
      while ( v6 < v14 )
      {
        v17 = 0LL;
        v7 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               *((_QWORD *)this + 35),
               v6,
               &v17);
        if ( v7 >= 0 )
        {
          string = 0LL;
          v8 = v17;
          v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 48LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v7 = v9(v8, &string);
          if ( v7 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            if ( CompareStringOrdinal(StringRawBuffer, -1, lpString2, -1, 0) == 2 )
            {
              *a3 = v6;
              v5 = 1;
              WindowsDeleteString(string);
              string = 0LL;
              v12 = v17;
              if ( v17 )
              {
                v17 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
              break;
            }
          }
          WindowsDeleteString(string);
        }
        v11 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ++v6;
        if ( v7 < 0 )
          break;
      }
    }
    if ( this != (SystemSettings::DataModel::CRadioInstanceListBase *)-240LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)this + 6);
  }
  return v5;
}

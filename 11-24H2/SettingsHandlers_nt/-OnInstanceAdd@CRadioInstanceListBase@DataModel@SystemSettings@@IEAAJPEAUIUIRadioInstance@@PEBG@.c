/*
 * XREFs of ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1802093EC
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180208CC0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023AF0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C9A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180043940 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC0C0 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCSlideshowFolder@Personalization@System.c)
 *     ??$Make@VCRadioInstance@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstance@DataModel@SystemSettings@@@12@XZ @ 0x180207ED0 (--$Make@VCRadioInstance@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRad.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x18020895C (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x180208DBC (-Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceAdd(
        _RTL_CRITICAL_SECTION *this,
        struct IUIRadioInstance *a2,
        const WCHAR *a3)
{
  int Size; // edi
  __int64 (__fastcall *v7)(struct IUIRadioInstance *, unsigned __int16 **); // rbx
  SystemSettings::DataModel::CRadioInstance *v8; // rbx
  unsigned int v9; // r15d
  __int64 v10; // rax
  __int64 v11; // rax
  volatile signed __int32 *v13; // [rsp+20h] [rbp-39h] BYREF
  SystemSettings::DataModel::CRadioInstance *v14; // [rsp+28h] [rbp-31h] BYREF
  unsigned __int16 *v15; // [rsp+30h] [rbp-29h] BYREF
  __int64 v16; // [rsp+38h] [rbp-21h]
  __int64 v17; // [rsp+40h] [rbp-19h]
  _BYTE v18[24]; // [rsp+48h] [rbp-11h]
  __int64 v19; // [rsp+60h] [rbp+7h]
  _RTL_CRITICAL_SECTION *v20; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v21; // [rsp+70h] [rbp+17h] BYREF
  __int128 v22; // [rsp+80h] [rbp+27h]
  unsigned int v23; // [rsp+C0h] [rbp+67h] BYREF
  int v24; // [rsp+D8h] [rbp+7Fh] BYREF

  Size = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this);
  if ( Size >= 0
    && (*(unsigned __int8 (__fastcall **)(_RTL_CRITICAL_SECTION *, struct IUIRadioInstance *))&this->DebugInfo[5].EntryCount)(
         this,
         a2) )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v7 = *(__int64 (__fastcall **)(struct IUIRadioInstance *, unsigned __int16 **))(*(_QWORD *)a2 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    Size = v7(a2, &v15);
    if ( Size >= 0
      && !SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
            (SystemSettings::DataModel::CRadioInstanceListBase *)this,
            (const WCHAR *)v15,
            &v23) )
    {
      Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRadioInstance,>((__int64 *)&v14);
      v8 = v14;
      if ( v14 )
      {
        v24 = 0;
        Size = SystemSettings::DataModel::CRadioInstance::Initialize((HSTRING *)v14, a2);
        if ( Size >= 0 )
        {
          EnterCriticalSection(this + 6);
          v20 = this + 6;
          v13 = 0LL;
          Size = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v14,
                   (__int64 *)&v13);
          if ( Size >= 0 )
          {
            v9 = 0;
            if ( a3 )
            {
              if ( *a3 )
              {
                v23 = 0;
                if ( SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
                       (SystemSettings::DataModel::CRadioInstanceListBase *)this,
                       a3,
                       &v23) )
                {
                  v9 = v23 + 1;
                }
              }
            }
            Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                     (__int64)this[7].DebugInfo,
                     &v24);
            if ( Size >= 0 )
              Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                       (__int64)this[7].DebugInfo,
                       v9,
                       v13,
                       0);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v20);
          if ( Size >= 0 )
          {
            if ( !v24 )
            {
              *(_DWORD *)v18 = 4;
              *(_OWORD *)&v18[8] = 0LL;
              v19 = 0LL;
              v10 = *(_QWORD *)&this[5].LockCount;
              v21 = *(_OWORD *)v18;
              v22 = 0uLL;
              (*(void (__fastcall **)(LONG *, __int128 *))(v10 + 8))(&this[5].LockCount, &v21);
            }
            *(_DWORD *)v18 = 5;
            *(_OWORD *)&v18[8] = 0LL;
            v19 = 0LL;
            v11 = *(_QWORD *)&this[5].LockCount;
            v21 = *(_OWORD *)v18;
            v22 = 0uLL;
            (*(void (__fastcall **)(LONG *, __int128 *))(v11 + 8))(&this[5].LockCount, &v21);
          }
        }
      }
      else
      {
        Size = -2147024882;
      }
      if ( v8 )
        (*(void (__fastcall **)(SystemSettings::DataModel::CRadioInstance *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  return (unsigned int)Size;
}

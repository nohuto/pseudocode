/*
 * XREFs of ?SetProperty@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E9B60
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800235F0 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::SetProperty(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  PCWSTR v12; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  v15 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v15);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Bcp47tag", -1, 0) == 2 )
    {
      v10 = v15;
      v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = v11(v10, &string);
      if ( v8 >= 0 )
      {
        v12 = WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (_QWORD *)this + 28,
               (__int64)v12,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      WindowsDeleteString(string);
    }
    else
    {
      v8 = SystemSettings::DataModel::CSettingBase::SetProperty(this, a2, a3);
    }
  }
  v13 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v8;
}

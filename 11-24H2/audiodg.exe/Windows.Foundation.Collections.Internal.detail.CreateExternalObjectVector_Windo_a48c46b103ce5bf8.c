/*
 * XREFs of ??$CreateExternalObjectVector@VAudioDeviceModule@Devices@Media@Windows@@V?$Vector@PEAVAudioDeviceModule@Devices@Media@Windows@@U?$DefaultEqualityPredicate@PEAVAudioDeviceModule@Devices@Media@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVAudioDeviceModule@Devices@Media@Windows@@@6784@U?$DefaultVectorOptions@PEAVAudioDeviceModule@Devices@Media@Windows@@@6784@@Internal@Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAVAudioDeviceModule@Devices@Media@Windows@@U?$DefaultEqualityPredicate@PEAVAudioDeviceModule@Devices@Media@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVAudioDeviceModule@Devices@Media@Windows@@@6784@U?$DefaultVectorOptions@PEAVAudioDeviceModule@Devices@Media@Windows@@@6784@@1234@@Z
 * Callers:
 *     ?FindAllById@AudioDeviceModulesManager@Devices@Media@Windows@@UEAAJPEAUHSTRING__@@PEAPEAU?$IVectorView@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@4@@Z
 *     ?FindAllByIdAndInstance@AudioDeviceModulesManager@Devices@Media@Windows@@AEAAJPEAUHSTRING__@@IPEAPEAU?$IVectorView@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@4@@Z
 *     ?GetAudioModules@AudioDeviceBroker@Internal@Devices@Media@Windows@@UEAAJPEAPEAU?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@5@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPA@AA
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Media::Devices::AudioDeviceModule,Windows::Foundation::Collections::Internal::Vector<Windows::Media::Devices::AudioDeviceModule *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Media::Devices::AudioDeviceModule *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Media::Devices::AudioDeviceModule *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Media::Devices::AudioDeviceModule *>>>(
        __int64 a1,
        __int64 *a2)
{
  int ActivationFactory; // ebx
  HRESULT v4; // eax
  IUnknownVtbl *lpVtbl; // rbx
  IUnknownVtbl *v6; // rcx
  IUnknownVtbl *v7; // rcx
  IUnknownVtbl *v9; // rax
  IUnknownVtbl *v10; // rcx
  struct IUnknown v11; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown v12; // [rsp+28h] [rbp-D8h] BYREF
  const WCHAR *v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-C0h] BYREF
  GUID v15; // [rsp+58h] [rbp-A8h]
  GUID v16; // [rsp+68h] [rbp-98h]
  GUID v17; // [rsp+78h] [rbp-88h]
  GUID v18; // [rsp+88h] [rbp-78h]
  GUID v19; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING string; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v22; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v24; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v25; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v26; // [rsp+110h] [rbp+10h] BYREF
  __int64 v27; // [rsp+128h] [rbp+28h]

  v13[0] = L"Windows.Foundation.Collections.IVector`1<Windows.Media.Devices.AudioDeviceModule>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, v13);
  v13[0] = L"Windows.Foundation.Collections.IVectorView`1<Windows.Media.Devices.AudioDeviceModule>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, v13);
  v13[0] = L"Windows.Foundation.Collections.IIterator`1<Windows.Media.Devices.AudioDeviceModule>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, v13);
  v14[0] = v23;
  v14[1] = v25;
  v14[2] = v27;
  v15 = GUID_86cfac36_47c1_4b33_9852_8773ec4be123;
  v16 = GUID_325cb078_f603_522b_8afe_04b0bfcfa0e9;
  v17 = GUID_b9f55617_48ec_5ad7_95ca_33395284f28b;
  v18 = GUID_7eeb51c3_d70e_548a_85c2_3cf71b4a124c;
  v19 = GUID_b4cbbfb7_9851_56c9_839d_a10a8b1bb234;
  v11.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Foundation.Collections.Detail.Vector", 0x2Cu, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    RaiseException(v4, 1u, 0, 0LL);
    __debugbreak();
    goto LABEL_13;
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)string,
                        (__int64)&GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9,
                        (__int64)&v11);
  if ( ActivationFactory < 0 )
  {
LABEL_13:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
    return (unsigned int)ActivationFactory;
  }
  v12.lpVtbl = 0LL;
  lpVtbl = v11.lpVtbl;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
  ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{240,{flat}}(
                        (__int64)lpVtbl,
                        (__int64)v14,
                        (__int64)&v12);
  if ( ActivationFactory < 0 )
  {
    v6 = v12.lpVtbl;
    if ( v12.lpVtbl )
    {
      v12.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))v6->QueryInterface + 2))(v6);
    }
    v7 = v11.lpVtbl;
    if ( v11.lpVtbl )
    {
      v11.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))v7->QueryInterface + 2))(v7);
    }
    return (unsigned int)ActivationFactory;
  }
  v9 = v12.lpVtbl;
  v12.lpVtbl = 0LL;
  *a2 = (__int64)v9;
  v10 = v11.lpVtbl;
  if ( v11.lpVtbl )
  {
    v11.lpVtbl = 0LL;
    (*((void (__fastcall **)(IUnknownVtbl *))v10->QueryInterface + 2))(v10);
  }
  return 0LL;
}

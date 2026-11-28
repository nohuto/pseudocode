/*
 * XREFs of ?GetSystemProfileResourceMap@@YAJPEBG0PEAPEAUIResourceManager@Core@Resources@ApplicationModel@Windows@@PEAPEAUIResourceMap@2345@@Z @ 0x180055FA4
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180037E70 (-GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x18003F834 (-GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180036450 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18005021C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall GetSystemProfileResourceMap(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IResourceManager **a3,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap **a4)
{
  HRESULT v4; // eax
  int ActivationFactory; // ebx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID, __int64 *); // rdi
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, PVOID, const wchar_t **); // rdi
  unsigned int v18; // r8d
  HSTRING_HEADER *v19; // rax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rcx
  const wchar_t *v23; // [rsp+28h] [rbp-29h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-21h] BYREF
  __int64 v25; // [rsp+38h] [rbp-19h] BYREF
  __int64 v26; // [rsp+40h] [rbp-11h] BYREF
  __int64 v27; // [rsp+48h] [rbp-9h] BYREF
  __int64 v28; // [rsp+50h] [rbp-1h] BYREF
  const wchar_t *v29; // [rsp+58h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+78h] [rbp+27h] BYREF
  HSTRING_HEADER v32; // [rsp+80h] [rbp+2Fh] BYREF

  v29 = L"Resources";
  v23 = L"Windows.UI.SettingsHandlers-nt";
  v24 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(
         L"Windows.ApplicationModel.Resources.Core.ResourceManager",
         0x37u,
         &hstringHeader,
         &string);
  if ( v4 < 0 )
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
  ActivationFactory = RoGetActivationFactory(string, &GUID_1cc0fdfc_69ee_4e43_9901_47f12687baf7, &v24);
  if ( ActivationFactory < 0 )
    goto LABEL_15;
  v28 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
  v7 = **v24;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  ActivationFactory = v7(v6, &GUID_4a8eac58_b652_459d_8de1_239471e8b22b, &v28);
  if ( ActivationFactory >= 0 )
  {
    v27 = 0LL;
    v8 = v28;
    v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    ActivationFactory = v9(v8, &v27);
    if ( ActivationFactory >= 0 )
    {
      v26 = 0LL;
      v10 = v27;
      v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      ActivationFactory = v11(v10, &v26);
      if ( ActivationFactory >= 0 )
      {
        v25 = 0LL;
        v12 = v26;
        v13 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v26 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)&v23, v14);
        ActivationFactory = v13(v12, v15[1].Reserved.Reserved1, &v25);
        if ( ActivationFactory >= 0 )
        {
          v23 = 0LL;
          v16 = v25;
          v17 = *(__int64 (__fastcall **)(__int64, PVOID, const wchar_t **))(*(_QWORD *)v25 + 72LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)&v29, v18);
          ActivationFactory = v17(v16, v19[1].Reserved.Reserved1, &v23);
          if ( ActivationFactory >= 0 )
          {
            v20 = (struct Windows::ApplicationModel::Resources::Core::IResourceMap *)v23;
            v23 = 0LL;
            SystemSettings::DataModel::Details::s_handlersResourceMap = v20;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  if ( ActivationFactory < 0 )
LABEL_15:
    SystemSettings::DataModel::Details::s_handlersResourceMap = 0LL;
  string = 0LL;
  v21 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
  if ( v24 )
  {
    v24 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v21)[2])(v21);
  }
  return (unsigned int)ActivationFactory;
}

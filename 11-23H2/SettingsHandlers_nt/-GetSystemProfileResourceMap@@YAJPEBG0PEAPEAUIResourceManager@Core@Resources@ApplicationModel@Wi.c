/*
 * XREFs of ?GetSystemProfileResourceMap@@YAJPEBG0PEAPEAUIResourceManager@Core@Resources@ApplicationModel@Windows@@PEAPEAUIResourceMap@2345@@Z @ 0x180055A90
 * Callers:
 *     ?GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x180054FB4 (-GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800258F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GetSystemProfileResourceMap(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IResourceManager **a3,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap **a4)
{
  __int64 v4; // rbx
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
  const wchar_t *v22; // [rsp+20h] [rbp-29h] BYREF
  __int64 v23; // [rsp+28h] [rbp-21h] BYREF
  __int64 v24; // [rsp+30h] [rbp-19h] BYREF
  __int64 v25; // [rsp+38h] [rbp-11h] BYREF
  __int64 v26; // [rsp+40h] [rbp-9h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-1h] BYREF
  const wchar_t *v28; // [rsp+50h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+70h] [rbp+27h]
  HSTRING_HEADER v31; // [rsp+78h] [rbp+2Fh] BYREF

  v28 = L"Resources";
  v22 = L"Windows.UI.SettingsHandlers-nt";
  v27 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Resources.Core.ResourceManager",
    0x38u,
    0x37u);
  v4 = v30;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_1cc0fdfc_69ee_4e43_9901_47f12687baf7, &v27);
  if ( ActivationFactory < 0 )
    goto LABEL_13;
  v26 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
  v7 = **v27;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  ActivationFactory = v7(v6, &GUID_4a8eac58_b652_459d_8de1_239471e8b22b, &v26);
  if ( ActivationFactory >= 0 )
  {
    v25 = 0LL;
    v8 = v26;
    v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    ActivationFactory = v9(v8, &v25);
    if ( ActivationFactory >= 0 )
    {
      v24 = 0LL;
      v10 = v25;
      v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      ActivationFactory = v11(v10, &v24);
      if ( ActivationFactory >= 0 )
      {
        v23 = 0LL;
        v12 = v24;
        v13 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v24 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)&v22, v14);
        ActivationFactory = v13(v12, v15[1].Reserved.Reserved1, &v23);
        if ( ActivationFactory >= 0 )
        {
          v22 = 0LL;
          v16 = v23;
          v17 = *(__int64 (__fastcall **)(__int64, PVOID, const wchar_t **))(*(_QWORD *)v23 + 72LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)&v28, v18);
          ActivationFactory = v17(v16, v19[1].Reserved.Reserved1, &v22);
          if ( ActivationFactory >= 0 )
          {
            v20 = (struct Windows::ApplicationModel::Resources::Core::IResourceMap *)v22;
            v22 = 0LL;
            SystemSettings::DataModel::Details::s_handlersResourceMap = v20;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  if ( ActivationFactory < 0 )
LABEL_13:
    SystemSettings::DataModel::Details::s_handlersResourceMap = 0LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return (unsigned int)ActivationFactory;
}

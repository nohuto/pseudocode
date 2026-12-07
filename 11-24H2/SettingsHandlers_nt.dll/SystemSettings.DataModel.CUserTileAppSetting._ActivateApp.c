/*
 * XREFs of ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z
 * Callers:
 *     ?Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_b683135db06e2feb63e808a96dc0b318_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_b683135db06e2feb63e808a96dc0b318_@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?CUserInfo_SetAllowWriteForAppId@@YAJPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::_ActivateApp(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        __int64 a3)
{
  const unsigned __int16 *v5; // rdx
  int Instance; // edi
  __int64 *v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, IUnknown **); // rdi
  HSTRING *v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rbx
  IUnknown *v15; // rdi
  ULONG (__cdecl *AddRef)(IUnknown *); // r15
  __int64 v17; // r14
  HSTRING v18; // rsi
  LPVOID *ppv; // [rsp+20h] [rbp-89h]
  int v21; // [rsp+40h] [rbp-69h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-61h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-59h] BYREF
  __int64 v24; // [rsp+58h] [rbp-51h] BYREF
  __int64 v25; // [rsp+60h] [rbp-49h] BYREF
  IUnknown *v26; // [rsp+68h] [rbp-41h] BYREF
  __int64 v27; // [rsp+70h] [rbp-39h] BYREF
  __int64 v28; // [rsp+78h] [rbp-31h] BYREF
  HSTRING v29[4]; // [rsp+80h] [rbp-29h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v32; // [rsp+120h] [rbp+77h] BYREF

  v32 = a3;
  WinSqmIncrementDWORD(0LL, 8849LL, 1LL);
  Instance = CUserInfo_SetAllowWriteForAppId(a1);
  if ( Instance >= 0 )
  {
    v27 = 0LL;
    v7 = (__int64 *)Windows::Internal::StringReference::StringReference(v29, (const unsigned __int16 (*)[23])v5);
    Instance = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                 *v7,
                 &v27);
    if ( Instance >= 0 )
    {
      v26 = 0LL;
      v8 = v27;
      v9 = *(__int64 (__fastcall **)(__int64, HSTRING, IUnknown **))(*(_QWORD *)v27 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v10 = Windows::Internal::StringReference::StringReference(v29, L"ms-accountpictureprovider://");
      Instance = v9(v8, *v10, &v26);
      if ( Instance >= 0 )
      {
        v25 = 0LL;
        v21 = 1;
        punkSite = v26;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     &v25,
                     &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                     &punkSite,
                     &v21);
        if ( Instance >= 0 )
        {
          v24 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          punkSite = (IUnknown *)&v25;
          Instance = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_b683135db06e2feb63e808a96dc0b318_>(
                       v12,
                       v11,
                       &v24,
                       (__int64)&punkSite);
          if ( Instance >= 0 )
          {
            punk = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            Instance = CoCreateInstance(
                         &CLSID_ApplicationActivationManager,
                         0LL,
                         3u,
                         &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                         (LPVOID *)&punk);
            if ( Instance >= 0 )
            {
              Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(&v28);
              v14 = v28;
              if ( v28 )
              {
                punkSite = 0LL;
                v21 = 2;
                Instance = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
                             (__int64 *)&punkSite,
                             &v21,
                             v13,
                             &v32,
                             (__int64)ppv);
                if ( Instance >= 0 )
                {
                  IUnknown_SetSite(punk, punkSite);
                  v21 = 0;
                  v15 = punk;
                  AddRef = punk->lpVtbl[1].AddRef;
                  v17 = v24;
                  if ( WindowsCreateStringReference(L"Windows.Protocol", 0x10u, &hstringHeader, &string) < 0 )
                  {
                    RaiseException(0xC000000D, 1u, 0, 0LL);
                  }
                  v18 = string;
                  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v29, a2);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, __int64, _DWORD, int *))AddRef)(
                               v15,
                               v29[0],
                               v14,
                               v18,
                               v17,
                               0,
                               &v21);
                  IUnknown_SetSite(punk, 0LL);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
              }
              else
              {
                Instance = -2147024882;
              }
              if ( v14 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v25);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  return (unsigned int)Instance;
}

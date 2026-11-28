/*
 * XREFs of ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801B59E4
 * Callers:
 *     ?Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801B4540 (-Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800577F4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x18008447C (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180084A80 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x180188908 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x1801AD6D8 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_1801AD6D8.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x1801B0078 (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1801B0318 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_b683135db06e2feb63e808a96dc0b318_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_b683135db06e2feb63e808a96dc0b318_@@@Z @ 0x1801B0914 (--$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@A.c)
 *     ?CUserInfo_SetAllowWriteForAppId@@YAJPEBG@Z @ 0x1801B2604 (-CUserInfo_SetAllowWriteForAppId@@YAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::_ActivateApp(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        __int64 a3)
{
  const unsigned __int16 *v5; // rdx
  int Instance; // edi
  __int64 *v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, IUnknown **); // rdi
  HSTRING *v10; // rax
  int v11; // edx
  APTTYPE v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rbx
  IUnknown *v15; // rdi
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // r15
  void *v17; // r14
  HSTRING v18; // rsi
  int v20; // [rsp+40h] [rbp-69h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-61h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-59h] BYREF
  void *v23; // [rsp+58h] [rbp-51h] BYREF
  __int64 v24; // [rsp+60h] [rbp-49h] BYREF
  IUnknown *v25; // [rsp+68h] [rbp-41h] BYREF
  __int64 v26; // [rsp+70h] [rbp-39h] BYREF
  __int64 v27; // [rsp+78h] [rbp-31h] BYREF
  HSTRING v28[4]; // [rsp+80h] [rbp-29h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v31; // [rsp+120h] [rbp+77h] BYREF

  v31 = a3;
  WinSqmIncrementDWORD(0LL, 8849LL, 1LL);
  Instance = CUserInfo_SetAllowWriteForAppId(a1);
  if ( Instance >= 0 )
  {
    v26 = 0LL;
    v7 = (__int64 *)Windows::Internal::StringReference::StringReference(v28, (const unsigned __int16 (*)[23])v5);
    Instance = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                 *v7,
                 &v26);
    if ( Instance >= 0 )
    {
      v25 = 0LL;
      v8 = v26;
      v9 = *(__int64 (__fastcall **)(__int64, HSTRING, IUnknown **))(*(_QWORD *)v26 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v10 = Windows::Internal::StringReference::StringReference(v28, L"ms-accountpictureprovider://");
      Instance = v9(v8, *v10, &v25);
      if ( Instance >= 0 )
      {
        v24 = 0LL;
        v20 = 1;
        punkSite = v25;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     &v24,
                     (__int64)&GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                     &punkSite,
                     (unsigned int *)&v20);
        if ( Instance >= 0 )
        {
          v23 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          punkSite = (IUnknown *)&v24;
          Instance = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_b683135db06e2feb63e808a96dc0b318_>(
                       v12,
                       v11,
                       &v23,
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
              Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(&v27);
              v14 = v27;
              if ( v27 )
              {
                punkSite = 0LL;
                v20 = 2;
                Instance = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
                             (__int64 *)&punkSite,
                             &v20,
                             v13,
                             &v31);
                if ( Instance >= 0 )
                {
                  IUnknown_SetSite(punk, punkSite);
                  v15 = punk;
                  AddRef = punk->__vftable[1].AddRef;
                  v17 = v23;
                  if ( WindowsCreateStringReference(L"Windows.Protocol", 0x10u, &hstringHeader, &string) < 0 )
                    RaiseException(0xC000000D, 1u, 0, 0LL);
                  v18 = string;
                  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v28, a2);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, void *, _DWORD, int *))AddRef)(
                               v15,
                               v28[0],
                               v14,
                               v18,
                               v17,
                               0,
                               &v20);
                  IUnknown_SetSite(punk, 0LL);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
              }
              else
              {
                Instance = -2147024882;
              }
              if ( v14 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  return (unsigned int)Instance;
}

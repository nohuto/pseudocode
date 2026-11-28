/*
 * XREFs of ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x180187F00
 * Callers:
 *     ?Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801868C0 (-Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x18017EBB4 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18018186C (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@@012@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180181B40 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$MakeAndInitializeOnSharedSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@ComTaskPool@Internal@Windows@@SAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x180181CF0 (--$MakeAndInitializeOnSharedSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activat.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::_ActivateApp(
        LPCWSTR lpValueName,
        const WCHAR *a2,
        __int64 a3)
{
  LSTATUS v5; // eax
  int ActivationFactory; // edi
  LSTATUS v7; // eax
  HSTRING v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING, HKEY *); // rdi
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rbx
  IUnknown *v16; // rdi
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // r15
  struct IUnknown *v18; // r14
  HSTRING v19; // rsi
  IUnknown *v20; // rcx
  IUnknown *v21; // rcx
  struct IUnknown *v22; // rcx
  __int64 v23; // rcx
  HKEY v24; // rcx
  __int64 v25; // rcx
  BYTE Data[4]; // [rsp+50h] [rbp-69h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-61h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-59h] BYREF
  __int64 v30; // [rsp+68h] [rbp-51h] BYREF
  struct IUnknown *v31; // [rsp+70h] [rbp-49h] BYREF
  IUnknown *punkSite; // [rsp+78h] [rbp-41h] BYREF
  __int64 v33; // [rsp+80h] [rbp-39h] BYREF
  __int64 v34; // [rsp+88h] [rbp-31h] BYREF
  HSTRING string; // [rsp+90h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-21h] BYREF
  _QWORD v37[4]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v38; // [rsp+130h] [rbp+77h] BYREF

  v38 = a3;
  WinSqmIncrementDWORD(0LL, 8849LL, 1LL);
  v5 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture\\AppIds",
         0,
         0LL,
         1u,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  ActivationFactory = v5;
  if ( v5 > 0 )
    ActivationFactory = (unsigned __int16)v5 | 0x80070000;
  if ( ActivationFactory >= 0 )
  {
    *(_DWORD *)Data = 1;
    v7 = RegSetValueExW(hKey, lpValueName, 0, 4u, Data, 4u);
    ActivationFactory = v7;
    if ( v7 > 0 )
      ActivationFactory = (unsigned __int16)v7 | 0x80070000;
    RegCloseKey(hKey);
    if ( ActivationFactory >= 0 )
    {
      v30 = 0LL;
      if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      v8 = string;
      v9 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ActivationFactory = RoGetActivationFactory(v8, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v30);
      if ( ActivationFactory >= 0 )
      {
        hKey = 0LL;
        v10 = v30;
        v11 = *(__int64 (__fastcall **)(__int64, HSTRING, HKEY *))(*(_QWORD *)v30 + 48LL);
        if ( WindowsCreateStringReference(L"ms-accountpictureprovider://", 0x1Cu, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        ActivationFactory = v11(v10, string, &hKey);
        if ( ActivationFactory >= 0 )
        {
          v33 = 0LL;
          *(_DWORD *)Data = 1;
          v31 = (struct IUnknown *)hKey;
          ActivationFactory = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                &v33,
                                v12,
                                &v31,
                                (int *)Data);
          if ( ActivationFactory >= 0 )
          {
            v31 = 0LL;
            ActivationFactory = Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,CMarshalInterfaceOnce<Windows::Foundation::IUriRuntimeClass> &>(
                                  &v31,
                                  (__int64)&v33);
            if ( ActivationFactory >= 0 )
            {
              punk = 0LL;
              v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&punk);
              ActivationFactory = CoCreateInstance(
                                    &CLSID_ApplicationActivationManager,
                                    0LL,
                                    3u,
                                    &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                                    (LPVOID *)v13);
              if ( ActivationFactory >= 0 )
              {
                Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(&v34);
                v15 = v34;
                if ( v34 )
                {
                  punkSite = 0LL;
                  *(_DWORD *)Data = 2;
                  ActivationFactory = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
                                        (CSourceViewSizePreference **)&punkSite,
                                        (int *)Data,
                                        v14,
                                        &v38);
                  if ( ActivationFactory >= 0 )
                  {
                    IUnknown_SetSite(punk, punkSite);
                    v16 = punk;
                    AddRef = punk->__vftable[1].AddRef;
                    v18 = v31;
                    if ( WindowsCreateStringReference(L"Windows.Protocol", 0x10u, &hstringHeader, &string) < 0 )
                      RaiseException(0xC000000D, 1u, 0, 0LL);
                    v19 = string;
                    Windows::Internal::StringReference::_ConstructorHelper(
                      (Windows::Internal::StringReference *)v37,
                      a2);
                    ActivationFactory = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, HSTRING, struct IUnknown *, _DWORD, BYTE *))AddRef)(
                                          v16,
                                          v37[0],
                                          v15,
                                          v19,
                                          v18,
                                          0,
                                          Data);
                    IUnknown_SetSite(punk, 0LL);
                  }
                  v20 = punkSite;
                  if ( punkSite )
                  {
                    punkSite = 0LL;
                    ((void (__fastcall *)(IUnknown *))v20->Release)(v20);
                  }
                }
                else
                {
                  ActivationFactory = -2147024882;
                }
                if ( v15 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
              v21 = punk;
              if ( punk )
              {
                punk = 0LL;
                ((void (__fastcall *)(IUnknown *))v21->Release)(v21);
              }
            }
            v22 = v31;
            if ( v31 )
            {
              v31 = 0LL;
              ((void (__fastcall *)(struct IUnknown *))v22->Release)(v22);
            }
          }
          v23 = v33;
          if ( v33 )
          {
            v33 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        v24 = hKey;
        if ( hKey )
        {
          hKey = 0LL;
          (*(void (__fastcall **)(HKEY))(*(_QWORD *)v24 + 16LL))(v24);
        }
      }
      v25 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
    }
  }
  return (unsigned int)ActivationFactory;
}

/*
 * XREFs of ExecuteItemCommandAsync
 * Callers:
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z
 * Callees:
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetICIKeyModifiers@@YAXPEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::_lambda_25feb5b8ee00e31cdaac67928aa52910_
 *     GetLastActiveQueryFormulationView
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExecuteItemCommandAsync(
        IUnknown *punk,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char a5)
{
  unsigned int v9; // eax
  __int64 v10; // r8
  int *v11; // r9
  unsigned int LastActiveQueryFormulationView; // ebx
  int v13; // esi
  struct IUnknown *v14; // rbx
  void *v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int v21; // [rsp+40h] [rbp-81h] BYREF
  __int128 v22; // [rsp+48h] [rbp-79h] BYREF
  int v23; // [rsp+58h] [rbp-69h]
  __int64 v24[9]; // [rsp+60h] [rbp-61h] BYREF
  struct IUnknown *v25; // [rsp+A8h] [rbp-19h] BYREF
  HWND phwnd; // [rsp+B0h] [rbp-11h] BYREF
  void *ppv; // [rsp+B8h] [rbp-9h] BYREF
  IUnknown *punka; // [rsp+C0h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+C8h] [rbp+7h] BYREF
  struct IUnknown v30; // [rsp+D0h] [rbp+Fh] BYREF

  v21 = 68157440;
  SetICIKeyModifiers(&v21);
  v9 = v21;
  if ( a5 )
  {
    v9 = v21 | 0x400;
    v21 |= 0x400u;
  }
  if ( !a3 )
  {
    v21 = v9 | 1;
  }
  GetWindowFromSite(punk, &phwnd);
  v22 = 0LL;
  v23 = 4;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         &GUID_db993c09_9f95_4973_8782_25491e171afe,
         &GUID_db993c09_9f95_4973_8782_25491e171afe,
         &ppvOut) >= 0 )
  {
    v23 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 128LL))(ppvOut);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
      1u,
      v10,
      v11);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( IUnknown_GetSite((IUnknown *)ppvOut, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      LastActiveQueryFormulationView = 0;
      punka = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punka);
      if ( IUnknown_QueryService(
             (IUnknown *)ppv,
             &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             (void **)&punka) >= 0 )
      {
        LastActiveQueryFormulationView = GetLastActiveQueryFormulationView(punka);
      }
      _GetHWNDForSearchView((IUnknown *)ppv, LastActiveQueryFormulationView, (LARGE_INTEGER *)&v22);
      _GetHWNDForSearchView((IUnknown *)ppv, 1u, (LARGE_INTEGER *)&v22 + 1);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punka);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  v30.lpVtbl = 0LL;
  LODWORD(ppv) = 2;
  v25 = punk;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v30);
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          &v30,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v25,
          (int *)&ppv);
  if ( v13 >= 0 )
  {
    punka = 0LL;
    LODWORD(ppv) = 2;
    v25 = a2;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&punka);
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            (struct IUnknown *)&punka,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &v25,
            (int *)&ppv);
    if ( v13 >= 0 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&v25);
      v14 = v25;
      if ( v25 )
      {
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v25[1],
                a3,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v13 >= 0 )
        {
          CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&ppv);
          v15 = ppv;
          if ( ppv )
          {
            v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)ppv + 8,
                    a4,
                    0xFFFFFFFFFFFFFFFFuLL);
            if ( v13 >= 0 )
            {
              v16 = lambda_25feb5b8ee00e31cdaac67928aa52910_::_lambda_25feb5b8ee00e31cdaac67928aa52910_(
                      (__int64)v24,
                      &v30,
                      &punka,
                      &phwnd,
                      &v25,
                      &ppv,
                      &v21,
                      (__int64)&v22);
              v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___(
                      v18,
                      v17,
                      v19,
                      v16);
              lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_(v24);
            }
          }
          else
          {
            v13 = -2147024882;
          }
          if ( v15 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
      }
      else
      {
        v13 = -2147024882;
      }
      if ( v14 )
      {
        ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
      }
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&punka);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v13;
}

/*
 * XREFs of ExecuteItemCommandAsync @ 0x180523654
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x180452530 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x180520E40 (-Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180049A84 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800E94F4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18023163C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18051F0F0 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___ @ 0x18051F7CC (Windows--Internal--ComTaskPool--QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___.c)
 *     _lambda_d152124dac106211dc9ff3d7543c117b_::_lambda_d152124dac106211dc9ff3d7543c117b_ @ 0x18051FC4C (_lambda_d152124dac106211dc9ff3d7543c117b_--_lambda_d152124dac106211dc9ff3d7543c117b_.c)
 *     _lambda_d152124dac106211dc9ff3d7543c117b_::__lambda_d152124dac106211dc9ff3d7543c117b_ @ 0x1805201D0 (_lambda_d152124dac106211dc9ff3d7543c117b_--__lambda_d152124dac106211dc9ff3d7543c117b_.c)
 *     ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z @ 0x180523144 (-_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z.c)
 *     GetLastActiveQueryFormulationView @ 0x1805F97FC (GetLastActiveQueryFormulationView.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExecuteItemCommandAsync(
        IUnknown *punk,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char a5)
{
  unsigned int v9; // eax
  unsigned int LastActiveQueryFormulationView; // ebx
  int v11; // esi
  __int64 v12; // rbx
  void *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v19; // [rsp+40h] [rbp-81h] BYREF
  __int128 v20; // [rsp+48h] [rbp-79h] BYREF
  int v21; // [rsp+58h] [rbp-69h]
  __int64 v22[9]; // [rsp+60h] [rbp-61h] BYREF
  IUnknown *v23; // [rsp+A8h] [rbp-19h] BYREF
  HWND phwnd; // [rsp+B0h] [rbp-11h] BYREF
  void *ppv; // [rsp+B8h] [rbp-9h] BYREF
  IUnknown *punka; // [rsp+C0h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+Fh] BYREF

  v19 = 68157440;
  SetICIKeyModifiers(&v19);
  v9 = v19;
  if ( a5 )
  {
    v9 = v19 | 0x400;
    v19 |= 0x400u;
  }
  if ( !a3 )
    v19 = v9 | 1;
  GetWindowFromSite(punk, &phwnd);
  v20 = 0LL;
  v21 = 4;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         &GUID_db993c09_9f95_4973_8782_25491e171afe,
         &GUID_db993c09_9f95_4973_8782_25491e171afe,
         &ppvOut) >= 0 )
  {
    v21 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 128LL))(ppvOut);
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
        LastActiveQueryFormulationView = GetLastActiveQueryFormulationView(punka);
      _GetHWNDForSearchView((IUnknown *)ppv, LastActiveQueryFormulationView, (LARGE_INTEGER *)&v20);
      _GetHWNDForSearchView((IUnknown *)ppv, 1u, (LARGE_INTEGER *)&v20 + 1);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punka);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  v28 = 0LL;
  LODWORD(ppv) = 2;
  v23 = punk;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v28);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          &v28,
          (__int64)&GUID_00000000_0000_0000_c000_000000000046,
          &v23,
          (unsigned int *)&ppv);
  if ( v11 >= 0 )
  {
    punka = 0LL;
    LODWORD(ppv) = 2;
    v23 = (IUnknown *)a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&punka);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            (__int64 *)&punka,
            (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &v23,
            (unsigned int *)&ppv);
    if ( v11 >= 0 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&v23);
      v12 = (__int64)v23;
      if ( v23 )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v23[1],
                a3,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v11 >= 0 )
        {
          CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&ppv);
          v13 = ppv;
          if ( ppv )
          {
            v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)ppv + 8,
                    a4,
                    0xFFFFFFFFFFFFFFFFuLL);
            if ( v11 >= 0 )
            {
              v14 = lambda_d152124dac106211dc9ff3d7543c117b_::_lambda_d152124dac106211dc9ff3d7543c117b_(
                      (__int64)v22,
                      &v28,
                      &punka,
                      &phwnd,
                      &v23,
                      &ppv,
                      &v19,
                      (__int64)&v20);
              v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___(
                      v16,
                      v15,
                      v17,
                      v14);
              lambda_d152124dac106211dc9ff3d7543c117b_::__lambda_d152124dac106211dc9ff3d7543c117b_(v22);
            }
          }
          else
          {
            v11 = -2147024882;
          }
          if ( v13 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      else
      {
        v11 = -2147024882;
      }
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&punka);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v11;
}

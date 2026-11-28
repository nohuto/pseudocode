/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x180317958
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180319260 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800FF964 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x180317A20 (Windows--Internal--ComTaskPool--QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x180317D28 (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x180318FCC (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___(
        __int64 *a1,
        __int64 a2,
        unsigned int a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v7[3]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v11; // [rsp+80h] [rbp+30h] BYREF
  __int64 v12; // [rsp+88h] [rbp+38h] BYREF

  v11 = a3;
  v12 = 0LL;
  if ( !a2
    || (v11 = 2,
        v10 = a2,
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v12),
        v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               &v12,
               (__int64)&GUID_7b0a9342_3905_438d_aaef_78ae265f8dd2,
               &v10,
               &v11),
        v4 >= 0) )
  {
    lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(v7, a1);
    v9[0] = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
    v9[1] = 0LL;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___(v5, v7);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v9);
    Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(v8);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1);
  return (unsigned int)v4;
}

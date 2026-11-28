/*
 * XREFs of ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180454C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     BeginInvoke__lambda_26d12d7c24b193715e7aced9afbeda64___ @ 0x18044D0A0 (BeginInvoke__lambda_26d12d7c24b193715e7aced9afbeda64___.c)
 *     _lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_ @ 0x180450298 (_lambda_26d12d7c24b193715e7aced9afbeda64_--__lambda_26d12d7c24b193715e7aced9afbeda64_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CObservableItemSink::OnItemChanged(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF

  v12 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v11 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  v10 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
  v13 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  v14 = a2;
  v15 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v16 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v8 = BeginInvoke__lambda_26d12d7c24b193715e7aced9afbeda64_(*(_QWORD *)(a1 + 56), (__int64)&v13);
  lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_(&v13);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v8;
}

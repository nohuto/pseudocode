/*
 * XREFs of ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_
 *     BeginInvoke__lambda_26d12d7c24b193715e7aced9afbeda64___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CObservableItemSink::OnItemChanged(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  struct IShellItem v10; // [rsp+20h] [rbp-40h] BYREF
  struct IShellItem v11; // [rsp+28h] [rbp-38h] BYREF
  struct IShellItem v12; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem v13; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+40h] [rbp-20h]
  struct IShellItem v15; // [rsp+48h] [rbp-18h] BYREF
  struct IShellItem v16; // [rsp+50h] [rbp-10h] BYREF

  v12.lpVtbl = (struct IShellItemVtbl *)a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v11.lpVtbl = (struct IShellItemVtbl *)a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  v10.lpVtbl = (struct IShellItemVtbl *)a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
  v13.lpVtbl = (struct IShellItemVtbl *)a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  v14 = a2;
  v15.lpVtbl = (struct IShellItemVtbl *)a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v16.lpVtbl = (struct IShellItemVtbl *)a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v8 = BeginInvoke__lambda_26d12d7c24b193715e7aced9afbeda64_(*(_QWORD *)(a1 + 56), (__int64)&v13);
  lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return v8;
}

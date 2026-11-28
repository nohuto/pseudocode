/*
 * XREFs of ?OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x180454D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     BeginInvoke__lambda_7ef650f26fe411c1dbd48024cadbb3db___ @ 0x18044D2F4 (BeginInvoke__lambda_7ef650f26fe411c1dbd48024cadbb3db___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItemSink::OnItemChanging(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+38h] [rbp-18h]
  __int64 v12[2]; // [rsp+40h] [rbp-10h] BYREF

  v9 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
  v8 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v10 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
  v11 = a2;
  v12[0] = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v12);
  v6 = BeginInvoke__lambda_7ef650f26fe411c1dbd48024cadbb3db_(*(_QWORD *)(a1 + 56), (__int64)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return v6;
}

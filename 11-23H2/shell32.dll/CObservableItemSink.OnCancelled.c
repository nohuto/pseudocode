/*
 * XREFs of ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItemSink::OnCancelled(CObservableItemSink *this, struct IItem *a2)
{
  struct IShellItem v5; // [rsp+20h] [rbp-10h] BYREF
  struct IShellItem v6; // [rsp+28h] [rbp-8h] BYREF
  struct IShellItem v7; // [rsp+40h] [rbp+10h] BYREF
  struct IShellItem v8; // [rsp+48h] [rbp+18h] BYREF

  v8.lpVtbl = (struct IShellItemVtbl *)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v7.lpVtbl = (struct IShellItemVtbl *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
  v5.lpVtbl = (struct IShellItemVtbl *)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
  v6.lpVtbl = (struct IShellItemVtbl *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
  LODWORD(a2) = BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82_(*((_QWORD *)this + 7), &v5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return (unsigned int)a2;
}

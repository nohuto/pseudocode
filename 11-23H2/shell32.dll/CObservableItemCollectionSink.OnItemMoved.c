/*
 * XREFs of ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_qd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollectionSink::OnItemMoved(
        CObservableItemCollectionSink *this,
        struct IItem *a2,
        struct IItem *a3)
{
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem v9; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItem v10; // [rsp+48h] [rbp-18h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)a3, (__int64)this, *((unsigned __int8 *)this + 109));
  }
  if ( *((_BYTE *)this + 109) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v6,
        &Shell32_ObservableCollection_OnItemMoved,
        (__int64)a3,
        1u,
        &v8);
    }
    v8.Ptr = 0x400000000LL;
    v8.Size = 0;
    v8.Reserved = 0;
    v9.lpVtbl = (struct IShellItemVtbl *)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
    v10.lpVtbl = (struct IShellItemVtbl *)a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
    CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)&v8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  return 0LL;
}

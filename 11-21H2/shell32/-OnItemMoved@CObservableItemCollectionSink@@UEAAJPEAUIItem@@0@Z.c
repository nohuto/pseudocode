/*
 * XREFs of ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180454F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x180457440 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 *     WPP_SF_qd @ 0x18045B554 (WPP_SF_qd.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollectionSink::OnItemMoved(
        CObservableItemCollectionSink *this,
        struct IItem *a2,
        struct IItem *a3)
{
  void *v6; // rcx
  _DWORD v8[4]; // [rsp+30h] [rbp-30h] BYREF
  struct IItem *v9; // [rsp+40h] [rbp-20h] BYREF
  struct IItem *v10; // [rsp+48h] [rbp-18h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, a3, this, *((unsigned __int8 *)this + 109));
  if ( *((_BYTE *)this + 109) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v6,
        &Shell32_ObservableCollection_OnItemMoved,
        (__int64)a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
    v8[0] = 0;
    v8[1] = 4;
    v8[2] = 0;
    v8[3] = 0;
    v9 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
    v10 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
    CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v9);
  }
  return 0LL;
}

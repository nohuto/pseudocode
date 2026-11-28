/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x18030D7D4
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x1803108D0 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800FF964 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x18030DAEC (Windows--Internal--ComTaskPool--QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x18030DF60 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
        __int64 *a1,
        __int64 a2,
        unsigned int a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9[3]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+30h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF

  v13 = a3;
  v14 = 0LL;
  if ( !a2
    || (v13 = 2,
        v12 = a2,
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14),
        v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               &v14,
               (__int64)&GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545,
               &v12,
               &v13),
        v4 >= 0) )
  {
    lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(v9, a1);
    v11[0] = v14;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v11);
    v11[1] = 0LL;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___(v5, v9);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v11);
    v6 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
  v7 = a1[3];
  if ( v7 )
  {
    a1[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1);
  return (unsigned int)v4;
}
